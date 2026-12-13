"""Regenera index.h desde index.html (UTF-8), minificando para caber en flash OTA."""
from __future__ import annotations

import re
from pathlib import Path

root = Path(__file__).resolve().parent


def minify_css(css: str) -> str:
    css = re.sub(r"/\*.*?\*/", "", css, flags=re.S)
    css = re.sub(r"\s+", " ", css)
    css = re.sub(r"\s*([{};:,>~+])\s*", r"\1", css)
    css = css.replace(";}", "}")
    return css.strip()


def minify_js(js: str) -> str:
    """Quita comentarios y líneas vacías; conserva espacios entre tokens."""
    out: list[str] = []
    i = 0
    n = len(js)
    while i < n:
        ch = js[i]
        if ch in "'\"`":
            quote = ch
            j = i + 1
            while j < n:
                if js[j] == "\\":
                    j += 2
                    continue
                if js[j] == quote:
                    j += 1
                    break
                j += 1
            out.append(js[i:j])
            i = j
            continue
        if ch == "/" and i + 1 < n and js[i + 1] == "/":
            i = js.find("\n", i)
            if i < 0:
                break
            continue
        if ch == "/" and i + 1 < n and js[i + 1] == "*":
            end = js.find("*/", i + 2)
            i = n if end < 0 else end + 2
            continue
        if ch == "/" and out:
            prev = "".join(out[-8:]).rstrip()
            if prev and prev[-1] in "=([,:!&|?{};":
                j = i + 1
                while j < n:
                    if js[j] == "\\":
                        j += 2
                        continue
                    if js[j] == "/":
                        j += 1
                        while j < n and js[j].isalpha():
                            j += 1
                        break
                    if js[j] == "\n":
                        break
                    j += 1
                out.append(js[i:j])
                i = j
                continue
        out.append(ch)
        i += 1
    lines = [ln.rstrip() for ln in "".join(out).splitlines()]
    lines = [re.sub(r"[ \t]+", " ", ln).strip() for ln in lines if ln.strip()]
    return "\n".join(lines)


def minify_html(html: str) -> str:
    parts: list[str] = []
    pos = 0
    for m in re.finditer(r"(?is)<(script|style)(\b[^>]*)>(.*?)</\1>", html):
        chunk = re.sub(r"<!--.*?-->", "", html[pos:m.start()], flags=re.S)
        chunk = re.sub(r">\s+<", "><", chunk)
        chunk = re.sub(r"\n\s*", "\n", chunk)
        parts.append(chunk)
        tag = m.group(1).lower()
        attrs = m.group(2)
        body = minify_css(m.group(3)) if tag == "style" else minify_js(m.group(3))
        parts.append(f"<{tag}{attrs}>{body}</{tag}>")
        pos = m.end()
    tail = re.sub(r"<!--.*?-->", "", html[pos:], flags=re.S)
    tail = re.sub(r">\s+<", "><", tail)
    tail = re.sub(r"\n\s*", "\n", tail)
    parts.append(tail)
    return "".join(parts).strip() + "\n"


html_src = (root / "index.html").read_text(encoding="utf-8")
html = minify_html(html_src)
header = (
    "#pragma once\n\n"
    "// Contenido embebido de index.html (servido en / e /index.html)\n"
    "#include <pgmspace.h>\n\n"
    'const char INDEX_HTML[] PROGMEM = R"rawliteral(\n'
)
footer = "\n)rawliteral\";\n"
(root / "index.h").write_text(header + html + footer, encoding="utf-8", newline="\n")
print(
    f"index.h actualizado ({len(html_src.encode())} → {len(html.encode())} bytes HTML)"
)
