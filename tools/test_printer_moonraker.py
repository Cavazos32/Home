#!/usr/bin/env python3
"""Pruebas de lectura/escritura contra Moonraker mock (o uno real en modo lectura)."""
from __future__ import annotations

import argparse
import asyncio
import json
import sys
import urllib.error
import urllib.parse
import urllib.request

try:
    import websockets
except ImportError:
    websockets = None


def http_json(method: str, url: str, body: dict | None = None) -> dict:
    data = None if body is None else json.dumps(body).encode("utf-8")
    req = urllib.request.Request(
        url,
        data=data,
        method=method,
        headers={"Content-Type": "application/json", "Origin": "http://192.168.0.24"},
    )
    with urllib.request.urlopen(req, timeout=5) as resp:
        cors = resp.headers.get("Access-Control-Allow-Origin")
        payload = json.loads(resp.read().decode("utf-8"))
        payload["_cors"] = cors
        return payload


async def ws_subscribe(ws_url: str) -> dict:
    if websockets is None:
        raise RuntimeError("websockets no instalado")
    async with websockets.connect(ws_url) as ws:
        await ws.send(
            json.dumps(
                {
                    "jsonrpc": "2.0",
                    "method": "printer.objects.subscribe",
                    "params": {
                        "objects": {
                            "print_stats": None,
                            "virtual_sdcard": None,
                            "pause_resume": None,
                            "display_status": None,
                            "gcode_move": None,
                            "exclude_object": None,
                        }
                    },
                    "id": 1,
                }
            )
        )
        while True:
            msg = json.loads(await asyncio.wait_for(ws.recv(), timeout=5))
            if msg.get("id") == 1 and "result" in msg:
                return msg["result"]["status"]


def assert_true(cond: bool, msg: str) -> None:
    if not cond:
        raise AssertionError(msg)


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument("--base", default="http://127.0.0.1:7125")
    ap.add_argument("--read-only", action="store_true")
    args = ap.parse_args()
    base = args.base.rstrip("/")

    print("GET objects/query…")
    query = http_json(
        "GET",
        base
        + "/printer/objects/query?print_stats&virtual_sdcard&pause_resume&display_status&gcode_move&exclude_object",
    )
    status = query["result"]["status"]
    assert_true("print_stats" in status, "falta print_stats")
    assert_true("virtual_sdcard" in status, "falta virtual_sdcard")
    assert_true(query.get("_cors") in ("*", "http://192.168.0.24"), f"CORS inesperado: {query.get('_cors')!r}")
    print("  OK query + CORS =", query.get("_cors"))

    if websockets is not None:
        print("WS subscribe…")
        ws_url = base.replace("http://", "ws://").replace("https://", "wss://") + "/websocket"
        sub = asyncio.run(ws_subscribe(ws_url))
        assert_true("print_stats" in sub, "subscribe sin print_stats")
        print("  OK websocket subscribe")
    else:
        print("WS omitido (pip install websockets)")

    if args.read_only:
        print("Modo solo lectura: acciones omitidas.")
        return 0

    print("POST pause…")
    http_json("POST", base + "/printer/print/pause", {})
    paused = http_json("GET", base + "/printer/objects/query?print_stats&pause_resume&display_status")
    st = paused["result"]["status"]
    assert_true(st["pause_resume"]["is_paused"] or st["print_stats"]["state"] == "paused", "no quedó pausada")
    print("  OK pause")

    print("POST resume…")
    http_json("POST", base + "/printer/print/resume", {})
    print("  OK resume")

    print("POST M220…")
    http_json("POST", base + "/printer/gcode/script", {"script": "M220 S85"})
    move = http_json("GET", base + "/printer/objects/query?gcode_move")
    assert_true(abs(move["result"]["status"]["gcode_move"]["speed_factor"] - 0.85) < 1e-6, "speed_factor no es 0.85")
    print("  OK M220")

    print("POST EXCLUDE_OBJECT…")
    http_json("POST", base + "/printer/gcode/script", {"script": "EXCLUDE_OBJECT NAME=pieza_b"})
    ex = http_json("GET", base + "/printer/objects/query?exclude_object")
    excluded = ex["result"]["status"]["exclude_object"]["excluded_objects"]
    assert_true("pieza_b" in excluded, "pieza_b no excluida")
    print("  OK exclude")

    print("POST cancel…")
    http_json("POST", base + "/printer/print/cancel", {})
    cancelled = http_json("GET", base + "/printer/objects/query?print_stats")
    assert_true(cancelled["result"]["status"]["print_stats"]["state"] in ("cancelled", "canceled"), "no canceló")
    print("  OK cancel")

    print("GET files/list…")
    listing = http_json("GET", base + "/server/files/list?root=gcodes")
    assert_true(isinstance(listing["result"], list) and listing["result"], "lista vacía")
    print("  OK list", len(listing["result"]), "archivos")

    nested = "carpeta/pieza con acento.gcode"
    enc = "/".join(urllib.parse.quote(part) for part in nested.split("/"))
    print("GET metadata…")
    meta = http_json("GET", base + "/server/files/metadata?filename=" + enc)
    assert_true(meta["result"].get("estimated_time") is not None, "sin estimated_time")
    print("  OK metadata")

    print("POST upload…")
    boundary = "----HomeTestBoundary"
    body = (
        f"--{boundary}\r\n"
        'Content-Disposition: form-data; name="file"; filename="nuevo test.gcode"\r\n'
        "Content-Type: application/octet-stream\r\n\r\n"
        "; hello\nG28\n"
        f"\r\n--{boundary}--\r\n"
    ).encode("utf-8")
    req = urllib.request.Request(
        base + "/server/files/upload",
        data=body,
        method="POST",
        headers={
            "Content-Type": f"multipart/form-data; boundary={boundary}",
            "Origin": "http://192.168.0.24",
        },
    )
    with urllib.request.urlopen(req, timeout=5) as resp:
        uploaded = json.loads(resp.read().decode("utf-8"))
    assert_true(uploaded.get("result"), "upload sin result")
    print("  OK upload")

    print("POST print/start + M220…")
    http_json("POST", base + "/printer/print/start?filename=" + urllib.parse.quote("nuevo test.gcode"), {})
    http_json("POST", base + "/printer/gcode/script?script=" + urllib.parse.quote("M220 S70"), {})
    move = http_json("GET", base + "/printer/objects/query?gcode_move&print_stats")
    assert_true(move["result"]["status"]["print_stats"]["state"] == "printing", "no inició impresión")
    assert_true(abs(move["result"]["status"]["gcode_move"]["speed_factor"] - 0.7) < 1e-6, "speed_factor no es 0.7")
    print("  OK start+M220")

    print("DELETE file…")
    http_json("POST", base + "/printer/print/cancel", {})
    del_path = "/".join(urllib.parse.quote(part) for part in "nuevo test.gcode".split("/"))
    req = urllib.request.Request(
        base + "/server/files/gcodes/" + del_path,
        method="DELETE",
        headers={"Origin": "http://192.168.0.24"},
    )
    with urllib.request.urlopen(req, timeout=5) as resp:
        deleted = json.loads(resp.read().decode("utf-8"))
    assert_true(deleted.get("result") == "ok", "delete falló")
    print("  OK delete")

    print("Todas las pruebas del mock pasaron.")
    return 0


if __name__ == "__main__":
    try:
        raise SystemExit(main())
    except Exception as exc:  # noqa: BLE001
        print("FAIL:", exc, file=sys.stderr)
        raise SystemExit(1)
