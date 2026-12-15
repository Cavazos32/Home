#!/usr/bin/env python3
"""Mock mínimo de Moonraker (HTTP + WebSocket) para probar el panel Impresora 3D."""
from __future__ import annotations

import argparse
import asyncio
import json
import time
from typing import Any

from aiohttp import web

OBJECTS = {
    "print_stats",
    "virtual_sdcard",
    "pause_resume",
    "display_status",
    "gcode_move",
    "exclude_object",
}


def deep_merge(dst: dict[str, Any], src: dict[str, Any]) -> dict[str, Any]:
    for key, value in src.items():
        if isinstance(value, dict) and isinstance(dst.get(key), dict):
            deep_merge(dst[key], value)
        else:
            dst[key] = value
    return dst


def initial_status() -> dict[str, Any]:
    return {
        "print_stats": {
            "filename": "demo_piezas.gcode",
            "state": "printing",
            "print_duration": 1800.0,
            "total_duration": 1900.0,
            "message": "",
        },
        "virtual_sdcard": {
            "progress": 0.42,
            "file_path": "/demo_piezas.gcode",
            "is_active": True,
        },
        "pause_resume": {"is_paused": False},
        "display_status": {"message": "", "progress": 0.42},
        "gcode_move": {"speed_factor": 1.0, "speed": 60.0},
        "exclude_object": {
            "objects": [
                {
                    "name": "pieza_a",
                    "center": [80.0, 90.0],
                    "polygon": [[40, 50], [120, 50], [120, 130], [40, 130]],
                },
                {
                    "name": "pieza_b",
                    "center": [220.0, 200.0],
                    "polygon": [[180, 160], [260, 160], [260, 240], [180, 240]],
                },
                {"name": "pieza_c", "center": [160.0, 40.0]},
            ],
            "excluded_objects": [],
            "current_object": "pieza_a",
        },
    }


class MockState:
    def __init__(self) -> None:
        self.status = initial_status()
        self.files: dict[str, dict[str, Any]] = {}
        self.clients: set[web.WebSocketResponse] = set()
        self._id = 0

    def next_id(self) -> int:
        self._id += 1
        return self._id

    async def broadcast(self, payload: dict[str, Any]) -> None:
        dead = []
        text = json.dumps(payload)
        for ws in self.clients:
            try:
                await ws.send_str(text)
            except Exception:
                dead.append(ws)
        for ws in dead:
            self.clients.discard(ws)

    async def notify_partial(self, partial: dict[str, Any]) -> None:
        deep_merge(self.status, partial)
        await self.broadcast(
            {
                "jsonrpc": "2.0",
                "method": "notify_status_update",
                "params": [partial, time.time()],
            }
        )


STATE = MockState()


def seed_files() -> None:
    now = time.time()
    STATE.files = {
        "demo_piezas.gcode": {
            "path": "demo_piezas.gcode",
            "size": 123456,
            "modified": now - 3600,
            "estimated_time": 7200,
            "filament_weight_total": 42.5,
            "layer_height": 0.2,
            "thumbnails": [
                {"width": 32, "height": 32, "relative_path": ".thumbs/demo_piezas-32x32.png"},
                {"width": 300, "height": 300, "relative_path": ".thumbs/demo_piezas-300x300.png"},
            ],
            "content": b"; demo gcode\n",
        },
        "carpeta/pieza con acento.gcode": {
            "path": "carpeta/pieza con acento.gcode",
            "size": 2048,
            "modified": now - 120,
            "estimated_time": 900,
            "filament_weight_total": 8.0,
            "layer_height": 0.28,
            "thumbnails": [],
            "content": b"; nested\n",
        },
    }


seed_files()


def cors_headers() -> dict[str, str]:
    return {
        "Access-Control-Allow-Origin": "*",
        "Access-Control-Allow-Methods": "GET, POST, DELETE, OPTIONS",
        "Access-Control-Allow-Headers": "Content-Type, Authorization",
    }


async def options_handler(_: web.Request) -> web.Response:
    return web.Response(status=204, headers=cors_headers())


async def printer_info(_: web.Request) -> web.Response:
    body = {"result": {"state": "ready", "hostname": "mock-moonraker"}}
    return web.json_response(body, headers=cors_headers())


async def objects_query(request: web.Request) -> web.Response:
    wanted = [k for k in request.rel_url.query.keys() if k in OBJECTS]
    if not wanted:
        wanted = list(OBJECTS)
    status = {k: STATE.status.get(k, {}) for k in wanted}
    return web.json_response({"result": {"status": status, "eventtime": time.time()}}, headers=cors_headers())


async def files_list(request: web.Request) -> web.Response:
    root = request.rel_url.query.get("root", "gcodes")
    if root != "gcodes":
        return web.json_response({"error": {"message": f"root no soportado: {root}"}}, status=400, headers=cors_headers())
    rows = [
        {"path": meta["path"], "size": meta["size"], "modified": meta["modified"]}
        for meta in STATE.files.values()
    ]
    return web.json_response({"result": rows}, headers=cors_headers())


async def files_metadata(request: web.Request) -> web.Response:
    filename = request.rel_url.query.get("filename") or ""
    meta = STATE.files.get(filename)
    if not meta:
        return web.json_response({"error": {"message": f"Archivo no encontrado: {filename}"}}, status=404, headers=cors_headers())
    return web.json_response(
        {
            "result": {
                "filename": meta["path"],
                "size": meta["size"],
                "modified": meta["modified"],
                "estimated_time": meta.get("estimated_time"),
                "filament_weight_total": meta.get("filament_weight_total"),
                "layer_height": meta.get("layer_height"),
                "thumbnails": meta.get("thumbnails") or [],
            }
        },
        headers=cors_headers(),
    )


async def files_upload(request: web.Request) -> web.Response:
    reader = await request.multipart()
    field = await reader.next()
    if field is None or field.name != "file":
        return web.json_response({"error": {"message": "falta campo file"}}, status=400, headers=cors_headers())
    filename = field.filename or "upload.gcode"
    data = await field.read()
    path = filename.replace("\\", "/")
    STATE.files[path] = {
        "path": path,
        "size": len(data),
        "modified": time.time(),
        "estimated_time": 600,
        "filament_weight_total": 1.5,
        "layer_height": 0.2,
        "thumbnails": [],
        "content": data,
    }
    return web.json_response({"result": {"item": {"path": path, "size": len(data)}}}, headers=cors_headers())


async def files_delete(request: web.Request) -> web.Response:
    path = request.match_info.get("path") or ""
    if path not in STATE.files:
        return web.json_response({"error": {"message": f"Archivo no encontrado: {path}"}}, status=404, headers=cors_headers())
    del STATE.files[path]
    return web.json_response({"result": "ok"}, headers=cors_headers())


async def files_get(request: web.Request) -> web.Response:
    path = request.match_info.get("path") or ""
    meta = STATE.files.get(path)
    if meta and "content" in meta:
        return web.Response(body=meta["content"], headers=cors_headers(), content_type="application/octet-stream")
    # Miniaturas ficticias (1x1 PNG)
    png = (
        b"\x89PNG\r\n\x1a\n\x00\x00\x00\rIHDR\x00\x00\x00\x01\x00\x00\x00\x01\x08\x02\x00\x00\x00\x90wS\xde"
        b"\x00\x00\x00\x0cIDATx\x9cc\xf8\x0f\x00\x00\x01\x01\x00\x05\x18\xd8N\x00\x00\x00\x00IEND\xaeB`\x82"
    )
    return web.Response(body=png, headers=cors_headers(), content_type="image/png")


async def print_start(request: web.Request) -> web.Response:
    filename = request.rel_url.query.get("filename") or ""
    if not filename:
        return web.json_response({"error": {"message": "filename requerido"}}, status=400, headers=cors_headers())
    if filename not in STATE.files:
        return web.json_response({"error": {"message": f"Archivo no encontrado: {filename}"}}, status=404, headers=cors_headers())
    state = str(STATE.status["print_stats"].get("state") or "").lower()
    if state in ("printing", "paused"):
        return web.json_response(
            {"error": {"message": f"Impresora ocupada ({state})"}},
            status=409,
            headers=cors_headers(),
        )
    await STATE.notify_partial(
        {
            "print_stats": {"state": "printing", "filename": filename, "print_duration": 0.0, "total_duration": 0.0},
            "pause_resume": {"is_paused": False},
            "virtual_sdcard": {"progress": 0.0, "file_path": "/" + filename, "is_active": True},
            "display_status": {"message": "", "progress": 0.0},
        }
    )
    return web.json_response({"result": "ok"}, headers=cors_headers())


async def print_pause(_: web.Request) -> web.Response:
    await STATE.notify_partial(
        {
            "print_stats": {"state": "paused"},
            "pause_resume": {"is_paused": True},
            "display_status": {"message": "CAMBIO_FILAMENTO"},
        }
    )
    return web.json_response({"result": "ok"}, headers=cors_headers())


async def print_resume(_: web.Request) -> web.Response:
    await STATE.notify_partial(
        {
            "print_stats": {"state": "printing"},
            "pause_resume": {"is_paused": False},
            "display_status": {"message": ""},
        }
    )
    return web.json_response({"result": "ok"}, headers=cors_headers())


async def print_cancel(_: web.Request) -> web.Response:
    await STATE.notify_partial(
        {
            "print_stats": {"state": "cancelled", "filename": STATE.status["print_stats"]["filename"]},
            "pause_resume": {"is_paused": False},
            "virtual_sdcard": {"is_active": False},
            "display_status": {"message": ""},
        }
    )
    return web.json_response({"result": "ok"}, headers=cors_headers())


async def gcode_script(request: web.Request) -> web.Response:
    script = str(request.rel_url.query.get("script") or "").strip()
    if not script:
        try:
            data = await request.json()
        except Exception:
            data = {}
        script = str((data or {}).get("script") or "").strip()
    if script.upper().startswith("M220"):
        parts = script.replace("=", " ").split()
        pct = None
        for part in parts:
            if part.upper().startswith("S"):
                try:
                    pct = float(part[1:])
                except ValueError:
                    pct = None
        if pct is None:
            return web.json_response({"error": {"message": "M220 sin S"}}, status=400, headers=cors_headers())
        await STATE.notify_partial({"gcode_move": {"speed_factor": pct / 100.0}})
        return web.json_response({"result": "ok"}, headers=cors_headers())
    if script.upper().startswith("EXCLUDE_OBJECT"):
        # EXCLUDE_OBJECT NAME=pieza_a
        name = None
        for token in script.split():
            if token.upper().startswith("NAME="):
                name = token.split("=", 1)[1]
        names = {obj["name"] for obj in STATE.status["exclude_object"]["objects"]}
        if not name or name not in names:
            return web.json_response(
                {"error": {"message": f"Objeto desconocido: {name!r}"}},
                status=400,
                headers=cors_headers(),
            )
        excluded = list(STATE.status["exclude_object"].get("excluded_objects") or [])
        if name not in excluded:
            excluded.append(name)
        await STATE.notify_partial({"exclude_object": {"excluded_objects": excluded}})
        return web.json_response({"result": "ok"}, headers=cors_headers())
    return web.json_response({"error": {"message": f"Script no soportado: {script}"}}, status=400, headers=cors_headers())


async def websocket_handler(request: web.Request) -> web.WebSocketResponse:
    ws = web.WebSocketResponse(heartbeat=20)
    await ws.prepare(request)
    STATE.clients.add(ws)
    try:
        async for msg in ws:
            if msg.type != web.WSMsgType.TEXT:
                continue
            try:
                payload = json.loads(msg.data)
            except json.JSONDecodeError:
                continue
            method = payload.get("method")
            req_id = payload.get("id")
            if method == "printer.objects.subscribe":
                params = payload.get("params") or {}
                objects = params.get("objects") or {}
                status = {k: STATE.status.get(k, {}) for k in objects.keys() if k in OBJECTS}
                await ws.send_str(
                    json.dumps(
                        {
                            "jsonrpc": "2.0",
                            "id": req_id,
                            "result": {"status": status, "eventtime": time.time()},
                        }
                    )
                )
            elif method == "server.connection.identify":
                await ws.send_str(json.dumps({"jsonrpc": "2.0", "id": req_id, "result": {"connection_id": STATE.next_id()}}))
            else:
                await ws.send_str(
                    json.dumps(
                        {
                            "jsonrpc": "2.0",
                            "id": req_id,
                            "error": {"code": -32601, "message": f"Method not found: {method}"},
                        }
                    )
                )
    finally:
        STATE.clients.discard(ws)
    return ws


async def progress_ticker(app: web.Application) -> None:
    try:
        while True:
            await asyncio.sleep(2)
            stats = STATE.status["print_stats"]
            if stats.get("state") != "printing":
                continue
            progress = float(STATE.status["virtual_sdcard"].get("progress") or 0)
            progress = min(0.99, progress + 0.005)
            duration = float(stats.get("print_duration") or 0) + 2
            await STATE.notify_partial(
                {
                    "virtual_sdcard": {"progress": progress},
                    "print_stats": {"print_duration": duration},
                    "display_status": {"progress": progress},
                }
            )
    except asyncio.CancelledError:
        return


async def on_startup(app: web.Application) -> None:
    app["ticker"] = asyncio.create_task(progress_ticker(app))


async def on_cleanup(app: web.Application) -> None:
    task = app.get("ticker")
    if task:
        task.cancel()
        try:
            await task
        except asyncio.CancelledError:
            pass


def main() -> None:
    ap = argparse.ArgumentParser()
    ap.add_argument("--host", default="127.0.0.1")
    ap.add_argument("--port", type=int, default=7125)
    args = ap.parse_args()

    app = web.Application(client_max_size=32 * 1024 * 1024)
    app.router.add_route("OPTIONS", "/{path:.*}", options_handler)
    app.router.add_get("/printer/info", printer_info)
    app.router.add_get("/printer/objects/query", objects_query)
    app.router.add_post("/printer/print/pause", print_pause)
    app.router.add_post("/printer/print/resume", print_resume)
    app.router.add_post("/printer/print/cancel", print_cancel)
    app.router.add_post("/printer/print/start", print_start)
    app.router.add_post("/printer/gcode/script", gcode_script)
    app.router.add_get("/server/files/list", files_list)
    app.router.add_get("/server/files/metadata", files_metadata)
    app.router.add_post("/server/files/upload", files_upload)
    app.router.add_delete("/server/files/gcodes/{path:.+}", files_delete)
    app.router.add_get("/server/files/gcodes/{path:.+}", files_get)
    app.router.add_get("/websocket", websocket_handler)
    app.on_startup.append(on_startup)
    app.on_cleanup.append(on_cleanup)
    web.run_app(app, host=args.host, port=args.port, print=lambda *_: None)


if __name__ == "__main__":
    main()
