#pragma once

// Contenido embebido de index.html (servido en / e /index.html)
#include <pgmspace.h>

const char INDEX_HTML[] PROGMEM = R"rawliteral(
<!DOCTYPE html><html lang="es" data-theme="dark"><head><meta charset="UTF-8"><meta name="viewport" content="width=device-width, initial-scale=1, viewport-fit=cover"><meta name="color-scheme" content="light dark"><meta name="theme-color" id="meta-theme-color" content="#1f1613"><title>Home</title>
<script>(function () {
var pref = 'auto';
try {
var saved = localStorage.getItem('homeThemePref');
if (saved === 'auto' || saved === 'light' || saved === 'dark') pref = saved;
else if (localStorage.getItem('homeTheme') === 'light') pref = 'light';
} catch (e) {}
var dark = pref === 'dark' || (pref === 'auto' &&
!(window.matchMedia && window.matchMedia('(prefers-color-scheme: light)').matches));
document.documentElement.dataset.themePref = pref;
document.documentElement.dataset.theme = dark ? 'dark' : 'light';
document.getElementById('meta-theme-color').content = dark ? '#1f1613' : '#f5ede6';
})();</script>
<style>:root{--walnut-deep:#2e1f1b;--walnut-mid:#5e4b43;--walnut-soft:#7a655c;--text:#f3ebe3;--muted:rgba(243,235,227,0.58);--bg:#1f1613;--bg-spot:rgba(94,75,67,0.22);--card:linear-gradient(135deg,var(--walnut-deep) 0%,var(--walnut-mid) 100%);--card-solid:#3d2e28;--card-border:rgba(255,255,255,0.1);--surface-shadow:0 14px 32px rgba(0,0,0,0.38);--surface-inset:inset 0 1px 0 rgba(255,255,255,0.1);--cuna-on:linear-gradient(135deg,#6b5348 0%,#9a7b6a 100%);--setup-on:linear-gradient(135deg,#5e4b43 0%,#8a7468 100%);--group-on:linear-gradient(135deg,#7a5a42 0%,#b0896a 100%);--on-text:#f8f0e8;--nav:rgba(31,22,19,0.94);--field:rgba(0,0,0,0.22);--line:rgba(255,255,255,0.1);--accent:#c4a484;--switch-off:#4a3b35;--pill-radius:999px;--pad:1rem;--gap:0.5rem;--tabbar-h:64px;color-scheme:dark}html[data-theme="light"]{--walnut-deep:#e8ddd4;--walnut-mid:#d4c4b8;--walnut-soft:#c9b8ab;--text:#3d2f28;--muted:rgba(61,47,40,0.58);--bg:#f5ede6;--bg-spot:rgba(212,196,184,0.45);--card:linear-gradient(135deg,#faf4ee 0%,#e8ddd4 100%);--card-solid:#f0e6dc;--card-border:rgba(61,47,40,0.1);--surface-shadow:0 12px 28px rgba(94,75,67,0.14);--surface-inset:inset 0 1px 0 rgba(255,255,255,0.85);--cuna-on:linear-gradient(135deg,#eadfce 0%,#dcc9b8 100%);--setup-on:linear-gradient(135deg,#e3d6c9 0%,#d2c0b0 100%);--group-on:linear-gradient(135deg,#ecdcc8 0%,#d9c4a8 100%);--on-text:#3d2f28;--nav:rgba(245,237,230,0.94);--field:rgba(255,255,255,0.72);--line:rgba(61,47,40,0.12);--accent:#9a7358;--switch-off:#cbbfb4;color-scheme:light}*,*::before,*::after{box-sizing:border-box;-webkit-tap-highlight-color:transparent}html{min-height:100%;height:100%;background:var(--bg);-webkit-text-size-adjust:100%;text-size-adjust:100%;overflow-x:hidden;overflow-y:auto;-webkit-overflow-scrolling:touch;overscroll-behavior-y:auto}body{margin:0;min-height:100%;min-height:100vh;min-height:100dvh;font-family:-apple-system,"Segoe UI",system-ui,sans-serif;color:var(--text);background:radial-gradient(circle at 50% -10%,var(--bg-spot),transparent 55%),var(--bg);overflow-x:hidden;overflow-y:visible;touch-action:pan-y}.app{width:min(440px,100%);margin:0 auto;padding:max(0.85rem,calc(env(safe-area-inset-top)+0.35rem)) max(1rem,env(safe-area-inset-right)) calc(var(--tabbar-h)+1.25rem+env(safe-area-inset-bottom)) max(1rem,env(safe-area-inset-left));overflow:visible}.top{display:flex;align-items:flex-start;justify-content:space-between;gap:0.75rem;margin-bottom:0.35rem}h1{margin:0;font-size:1.65rem;font-weight:400;letter-spacing:0.18em;text-transform:uppercase}.status{margin:0;color:var(--muted);font-size:0.82rem;line-height:1.35}.status:empty{display:none}.day-banner{position:relative;overflow:hidden;display:flex;align-items:stretch;justify-content:space-between;gap:0.75rem;min-height:88px;margin:0.75rem 0 0.25rem;padding:0.95rem 1.1rem;border:1px solid var(--card-border);border-radius:24px;background:var(--card);box-shadow:var(--surface-shadow),var(--surface-inset);transition:background 0.45s ease,color 0.35s ease,border-color 0.35s ease}.day-banner::before{content:"";position:absolute;inset:0;background:radial-gradient(circle at 85% 15%,rgba(255,255,255,0.28),transparent 55%);pointer-events:none}.day-banner.weather-neutral::before{display:none}.weather-banner-main{position:relative;z-index:1;display:flex;align-items:center;gap:0.75rem;min-width:0}.weather-emoji{font-size:2.35rem;line-height:1;flex:0 0 auto;filter:drop-shadow(0 2px 6px rgba(0,0,0,0.12))}.weather-emoji.is-hidden{visibility:hidden;width:0;margin:0;overflow:hidden}.weather-banner-copy{min-width:0}#datetime{margin:0;font-size:0.78rem;font-weight:600;line-height:1.35;letter-spacing:0.1em;text-transform:uppercase}.weather-label{margin:0.28rem 0 0;font-size:0.92rem;font-weight:500;letter-spacing:0.02em;line-height:1.25;opacity:0.92}.weather-label:empty{display:none}.weather-banner-temp{position:relative;z-index:1;display:flex;align-items:flex-start;flex:0 0 auto;font-size:2rem;font-weight:300;font-variant-numeric:tabular-nums;letter-spacing:-0.04em;line-height:1}.weather-banner-temp.is-hidden{display:none}.day-banner.weather-sunny{background:linear-gradient(145deg,#47b5ff 0%,#6ec1ff 38%,#ffb347 100%);border-color:rgba(255,255,255,0.28);color:#fff}.day-banner.weather-partly{background:linear-gradient(145deg,#5eb3f6 0%,#9cc8ef 52%,#ffd27a 100%);border-color:rgba(255,255,255,0.25);color:#fff}.day-banner.weather-cloudy{background:linear-gradient(145deg,#7b8ea3 0%,#a8b5c4 55%,#c9d1da 100%);border-color:rgba(255,255,255,0.22);color:#fff}.day-banner.weather-rain{background:linear-gradient(145deg,#4a6073 0%,#5f7a92 45%,#7a95ad 100%);border-color:rgba(255,255,255,0.18);color:#fff}.day-banner.weather-storm{background:linear-gradient(145deg,#2f3447 0%,#4a3f5c 42%,#1f2435 100%);border-color:rgba(255,255,255,0.14);color:#fff}.day-banner.weather-night{background:linear-gradient(145deg,#141c33 0%,#2a3560 48%,#0f1424 100%);border-color:rgba(255,255,255,0.12);color:#eef2ff}.day-banner.weather-snow{background:linear-gradient(145deg,#dce9f8 0%,#eef4fb 55%,#f8fbff 100%);border-color:rgba(120,140,170,0.22);color:#334155}html[data-theme="light"] .day-banner.weather-sunny{background:linear-gradient(145deg,#7cc8ff 0%,#a8dcff 40%,#ffd89b 100%);color:#1e3a5f}html[data-theme="light"] .day-banner.weather-partly{background:linear-gradient(145deg,#8ec5fc 0%,#c3daf5 55%,#ffe8a3 100%);color:#1e3a5f}html[data-theme="light"] .day-banner.weather-cloudy{background:linear-gradient(145deg,#b8c4d0 0%,#d5dde6 100%);color:#2f3f4f}html[data-theme="light"] .day-banner.weather-rain{background:linear-gradient(145deg,#7a8fa3 0%,#9eb3c4 100%);color:#fff}html[data-theme="light"] .day-banner.weather-storm{background:linear-gradient(145deg,#4b5568 0%,#6b5b7a 100%);color:#fff}html[data-theme="light"] .day-banner.weather-night{background:linear-gradient(145deg,#2a3558 0%,#46548a 100%);color:#eef2ff}html[data-theme="light"] .day-banner.weather-snow{background:linear-gradient(145deg,#edf4fc 0%,#f7fbff 100%);color:#334155}.day-banner:not(.weather-neutral) #datetime{color:inherit;opacity:0.88}.icon-btn,.tab,.switch,.back,.choice,.chip,.text-btn,.primary{font:inherit;color:inherit;cursor:pointer;touch-action:manipulation}.icon-btn{width:44px;height:44px;border:1px solid var(--card-border);border-radius:var(--pill-radius);background:var(--card);box-shadow:var(--surface-shadow),var(--surface-inset);display:grid;place-items:center;flex:0 0 auto}.icon-btn svg,.tab svg,.tile-icon svg{width:22px;height:22px;display:block}.icon-btn.is-on{background:var(--accent);color:var(--on-text)}.banner{margin:0.8rem 0 0;padding:0.7rem 0.85rem;border-radius:14px;background:var(--accent);color:var(--on-text);font-size:0.86rem}.banner[hidden]{display:none}.section-label{margin:1.25rem var(--pad) 0.5rem;font-size:0.68rem;font-weight:600;letter-spacing:0.22em;text-transform:uppercase;color:var(--muted)}.tile{background:var(--card);border:1px solid var(--card-border);border-radius:var(--pill-radius);margin-bottom:0.75rem;overflow:hidden;box-shadow:var(--surface-shadow),var(--surface-inset)}.tile.cuna.is-on{background:var(--cuna-on);color:var(--on-text);border-color:rgba(255,255,255,0.14)}.tile.setup.is-on{background:var(--setup-on);color:var(--on-text);border-color:rgba(255,255,255,0.14)}.tile.group.is-on{background:var(--group-on);color:var(--on-text);border-color:rgba(255,255,255,0.14)}.tile-row{display:flex;align-items:center;gap:0.5rem;padding-right:var(--pad)}.tile-main{flex:1;min-width:0;min-height:78px;display:flex;align-items:center;gap:0.8rem;padding:0.8rem 0 0.8rem var(--pad);border:0;background:transparent;color:inherit;text-align:left}.tile-icon{width:42px;height:42px;border-radius:var(--pill-radius);display:grid;place-items:center;background:rgba(255,255,255,0.1);border:1px solid rgba(255,255,255,0.08);flex:0 0 auto}.tile.is-on .tile-icon{background:rgba(255,255,255,0.28)}.tile-copy{min-width:0}.tile-name,.tile-sub{display:block}.tile-name{font-size:1rem;font-weight:500;letter-spacing:0.06em}.tile-sub{margin-top:0.15rem;font-size:0.8rem;opacity:0.75;overflow-wrap:anywhere}.switch{width:52px;height:32px;padding:0;border:0;border-radius:999px;background:var(--switch-off);position:relative;flex:0 0 auto}.switch:disabled{opacity:0.6}.switch::after{content:"";position:absolute;width:26px;height:26px;border-radius:50%;background:#fff;top:3px;left:3px;transition:transform 0.18s ease;box-shadow:0 1px 3px rgba(0,0,0,0.35)}.switch[aria-checked="true"]{background:rgba(255,255,255,0.92)}.switch[aria-checked="true"]::after{transform:translateX(20px)}.tile.is-expanded{border-radius:28px}.tile-extra{padding:0 var(--pad) var(--pad);border-top:1px solid var(--line);margin-top:0.15rem}.tile-extra[hidden]{display:none}.tile-extra .hint{margin:0.85rem 0 0.15rem;padding:0.65rem 0.75rem;border-radius:16px;background:color-mix(in srgb,var(--walnut-soft) 14%,transparent);font-size:0.82rem;text-align:center;opacity:0.85}.brightness{margin-top:0.75rem;padding:0.75rem 0.85rem 0.55rem;border-radius:18px;background:color-mix(in srgb,var(--walnut-deep) 35%,transparent);border:1px solid var(--line);box-shadow:var(--surface-inset)}.brightness[hidden]{display:none}.brightness-head{display:flex;align-items:baseline;justify-content:space-between;gap:0.5rem;margin-bottom:0.55rem}.brightness-head .field-label{margin:0;padding:0;font-size:0.68rem;letter-spacing:0.16em}.brightness-val{font-size:1.05rem;font-weight:600;font-variant-numeric:tabular-nums;letter-spacing:0.04em}input[type="range"].level-slider{display:block;width:100%;height:28px;margin:0;padding:0;border:0;background:transparent;-webkit-appearance:none;appearance:none;accent-color:var(--accent)}input[type="range"].level-slider::-webkit-slider-runnable-track{height:6px;border-radius:999px;background:color-mix(in srgb,var(--walnut-soft) 45%,transparent)}input[type="range"].level-slider::-webkit-slider-thumb{-webkit-appearance:none;width:22px;height:22px;margin-top:-8px;border-radius:50%;border:2px solid rgba(255,255,255,0.85);background:var(--accent);box-shadow:0 2px 8px rgba(0,0,0,0.28)}input[type="range"].level-slider::-moz-range-track{height:6px;border-radius:999px;background:color-mix(in srgb,var(--walnut-soft) 45%,transparent)}input[type="range"].level-slider::-moz-range-thumb{width:22px;height:22px;border-radius:50%;border:2px solid rgba(255,255,255,0.85);background:var(--accent);box-shadow:0 2px 8px rgba(0,0,0,0.28)}.group-actions-row{padding-bottom:1rem}.group-sheet{position:fixed;inset:0;z-index:40;background:var(--bg);overflow-y:auto;padding:0 var(--pad) 6rem}.group-sheet .panel+.panel{margin-top:0.85rem}.group-step-list{display:flex;flex-direction:column;gap:0.65rem;padding:0 var(--pad) var(--pad)}.step-row{border:1px solid var(--line);border-radius:18px;padding:0.85rem 0.85rem 0.15rem;background:var(--field)}.step-row-head{display:flex;justify-content:space-between;align-items:center;gap:0.5rem;margin-bottom:0.35rem;font-size:0.9rem;font-weight:650}.step-row-actions{display:flex;flex-wrap:wrap;gap:var(--gap);padding:0}.step-row-actions .chip{flex:0 0 auto;min-width:2.75rem;padding:0.45rem 0.55rem;font-size:0.88rem}.step-row .field-label{margin:0.75rem 0 0.35rem}.step-row .field-label:first-of-type{margin-top:0.55rem}.step-row .chips{padding:0}.step-row .field{width:100%;max-width:none;margin:0 0 0.85rem}.hint{margin:0;font-size:0.82rem;opacity:0.8}input[type="range"]:not(.level-slider){display:block;width:100%;height:32px;margin:0;accent-color:currentColor}.menu-row,.back{width:100%;min-height:58px;display:flex;align-items:center;justify-content:space-between;gap:0.75rem;margin:0;padding:0.85rem var(--pad);border:0;border-bottom:1px solid var(--line);background:transparent;color:inherit;text-align:left;font-size:1rem}.panel.list .menu-row:last-child{border-bottom:0}.panel{background:var(--card);border:1px solid var(--card-border);border-radius:28px;overflow:hidden;margin-bottom:0.85rem;padding-bottom:var(--pad);box-shadow:var(--surface-shadow),var(--surface-inset)}.panel.list{padding-bottom:0}.panel h2,.subhead{margin:0;padding:var(--pad) var(--pad) 0;font-size:1.15rem;line-height:1.3}.help{margin:0.3rem var(--pad) 0;color:var(--muted);font-size:0.82rem;line-height:1.4;overflow-wrap:anywhere}.field-label{display:block;margin:0.9rem var(--pad) 0.4rem;color:var(--muted);font-size:0.75rem;font-weight:650;letter-spacing:0.04em;line-height:1.3;text-transform:uppercase}.field{display:block;width:calc(100% - 2 * var(--pad));max-width:calc(100% - 2 * var(--pad));min-width:0;min-height:44px;margin:0 var(--pad);padding:0.65rem 0.8rem;border-radius:12px;border:1px solid var(--line);background:var(--field);color:var(--text);font:inherit;font-size:1rem;line-height:1.25;-webkit-appearance:none;appearance:none}input[type="time"].field{min-width:0;text-align:left}input[type="time"].field::-webkit-date-and-time-value{text-align:left;margin:0}.choices,.chips,.row{display:flex;flex-wrap:wrap;gap:var(--gap);padding:0 var(--pad)}.row{padding-top:var(--pad)}.help+.choices,.help+.chips{margin-top:0.85rem}.field-label+.help{margin-top:0}.help+.menu-row{margin-top:0.85rem;border-top:1px solid var(--line)}.choice,.chip,.text-btn,.primary{min-height:44px;border-radius:var(--pill-radius);border:1px solid var(--line);background:color-mix(in srgb,var(--walnut-soft) 18%,transparent);font-size:0.92rem;letter-spacing:0.04em;box-shadow:var(--surface-inset)}.choice,.chip{flex:1 1 5rem;min-width:0;padding:0.55rem 0.4rem}.choice[aria-pressed="true"],.chip[aria-pressed="true"],.primary{background:linear-gradient(135deg,var(--walnut-deep),var(--walnut-mid));color:var(--on-text);border-color:rgba(255,255,255,0.12);font-weight:600;box-shadow:var(--surface-shadow),var(--surface-inset)}.text-btn,.primary{flex:1;padding:0.7rem 0.8rem}.text-btn.danger{color:#ffb4a8}button.is-saving{opacity:0.65}button.is-saved{background:#5f9f72;color:#fff}button.is-dirty::after{content:" ·";color:var(--accent)}.save-feedback{position:fixed;z-index:80;top:max(0.8rem,calc(env(safe-area-inset-top)+0.4rem));left:50%;width:max-content;max-width:calc(100% - 2rem);transform:translateX(-50%);margin:0;padding:0.7rem 0.9rem;border-radius:14px;background:#5f9f72;color:#fff;box-shadow:0 8px 30px rgba(0,0,0,0.24);font-size:0.86rem;font-weight:700}.save-feedback.is-error{background:#a4473d}.save-feedback[hidden]{display:none}.routine{display:flex;align-items:center;gap:0.75rem;padding:0.9rem var(--pad);border-top:1px solid var(--line)}.routine:first-child{border-top:0}.routine>div{min-width:0}.routine-time{font-size:1.25rem;font-weight:700;letter-spacing:-0.03em}.routine-detail{color:var(--muted);font-size:0.82rem;margin-top:0.15rem;overflow-wrap:anywhere}.routine button{flex:0 0 auto;margin-left:auto;min-width:44px;min-height:44px;border:0;border-radius:12px;background:transparent;color:var(--muted);font:inherit;font-size:1.3rem}.empty{margin:0;padding:var(--pad);color:var(--muted)}.dirty-bar{display:flex;align-items:center;justify-content:space-between;gap:0.75rem;margin-bottom:0.8rem;padding:0.7rem 0.8rem;border-radius:16px;background:var(--accent);color:var(--on-text)}.dirty-bar[hidden]{display:none}.dirty-bar button{min-height:40px;border:0;border-radius:12px;background:var(--on-text);color:var(--accent);font:inherit;font-weight:700;padding:0.4rem 0.75rem}.tabbar{position:fixed;left:0;right:0;bottom:0;z-index:5;min-height:calc(var(--tabbar-h)+env(safe-area-inset-bottom));padding:0.35rem max(1rem,env(safe-area-inset-right)) calc(0.35rem+env(safe-area-inset-bottom)) max(1rem,env(safe-area-inset-left));background:var(--nav);-webkit-backdrop-filter:blur(16px);backdrop-filter:blur(16px);border-top:1px solid var(--line)}.tabbar-inner{width:min(440px,100%);margin:0 auto;display:grid;grid-template-columns:repeat(4,1fr)}.tab{min-height:52px;border:0;background:transparent;color:var(--muted);display:flex;flex-direction:column;align-items:center;justify-content:center;gap:0.15rem;font-size:0.68rem;font-weight:650}.tab[aria-current="page"]{color:var(--text)}button:focus-visible,.field:focus-visible,input:focus-visible{outline:2px solid var(--accent);outline-offset:2px}.view[hidden],.settings-page[hidden]{display:none}.camera-frame{position:relative;margin-top:0.75rem;width:100%;min-height:9.5rem;border-radius:18px;overflow:hidden;background:color-mix(in srgb,var(--walnut-deep) 45%,transparent);border:1px solid var(--line);touch-action:pan-y;-webkit-user-select:none;user-select:none}.camera-loading{display:grid;place-items:center;min-height:9.5rem;padding:1.1rem var(--pad);color:var(--muted);font-size:0.92rem;text-align:center}.camera-loading[hidden]{display:none}.camera-frame img{display:block;width:100%;max-width:100%;height:auto;vertical-align:middle;object-fit:contain;background:#000;touch-action:pan-y;pointer-events:none;-webkit-user-drag:none;user-select:none}#tile-camera .tile-main{cursor:default}.camera-frame img[hidden]{display:none}.camera-error{display:flex;flex-direction:column;align-items:center;justify-content:center;gap:0.75rem;min-height:9.5rem;padding:1.1rem var(--pad);text-align:center}.camera-error[hidden]{display:none}.camera-error p{margin:0;color:var(--muted);font-size:0.92rem}.camera-error .text-btn{flex:0 0 auto;min-width:8.5rem;padding:0.55rem 1rem}.printer-status{display:grid;gap:0.7rem;padding:0 var(--pad);margin-top:0.85rem}.printer-file{margin:0;font-size:0.95rem;font-weight:600;letter-spacing:0.02em;overflow-wrap:anywhere}.printer-state{margin:0;color:var(--muted);font-size:0.86rem}.printer-progress{display:grid;gap:0.45rem}.printer-progress-bar{height:10px;border-radius:999px;background:color-mix(in srgb,var(--walnut-soft) 35%,transparent);overflow:hidden}.printer-progress-bar>span{display:block;height:100%;width:0%;border-radius:inherit;background:linear-gradient(90deg,var(--walnut-mid),var(--accent));transition:width 0.35s ease}.printer-meta{display:grid;grid-template-columns:1fr 1fr;gap:0.55rem 0.75rem}.printer-meta div{min-width:0;padding:0.55rem 0.65rem;border-radius:14px;background:var(--field);border:1px solid var(--line)}.printer-meta .label{display:block;color:var(--muted);font-size:0.68rem;letter-spacing:0.12em;text-transform:uppercase;margin-bottom:0.2rem}.printer-meta .value{display:block;font-size:0.98rem;font-weight:650;font-variant-numeric:tabular-nums;overflow-wrap:anywhere}.printer-alert{margin:0;padding:0.7rem 0.8rem;border-radius:14px;background:color-mix(in srgb,#c47a52 35%,transparent);border:1px solid color-mix(in srgb,#c47a52 45%,var(--line));font-size:0.86rem;font-weight:650}.printer-alert[hidden]{display:none}.printer-offline{margin:0.85rem var(--pad) 0;padding:0.75rem 0.85rem;border-radius:14px;background:color-mix(in srgb,#a4473d 28%,transparent);border:1px solid color-mix(in srgb,#a4473d 40%,var(--line));color:var(--text);font-size:0.88rem;font-weight:650}.printer-offline[hidden]{display:none}.printer-controls{display:grid;gap:0.65rem;padding:0 var(--pad);margin-top:0.85rem}.printer-controls .row{padding:0}.speed-row{display:grid;grid-template-columns:1fr auto;gap:0.55rem;align-items:end}.speed-row .field{width:100%;max-width:none;margin:0}.speed-row .primary{flex:0 0 auto;min-width:5.5rem}.parts-map-wrap{padding:0 var(--pad) var(--pad);margin-top:0.75rem}.parts-canvas-shell{width:100%;max-width:100%;aspect-ratio:1 / 1;border-radius:18px;border:1px solid var(--line);background:linear-gradient(to right,color-mix(in srgb,var(--line) 70%,transparent) 1px,transparent 1px) 0 0 / 12.5% 12.5%,linear-gradient(to bottom,color-mix(in srgb,var(--line) 70%,transparent) 1px,transparent 1px) 0 0 / 12.5% 12.5%,color-mix(in srgb,var(--walnut-deep) 40%,transparent);overflow:hidden;touch-action:manipulation}#parts-canvas{display:block;width:100%;height:100%}.parts-list{display:grid;gap:0.45rem;margin-top:0.75rem}.parts-item{display:flex;align-items:center;justify-content:space-between;gap:0.5rem;width:100%;min-height:44px;padding:0.55rem 0.75rem;border-radius:14px;border:1px solid var(--line);background:var(--field);color:inherit;font:inherit;text-align:left}.parts-item[aria-pressed="true"]{border-color:var(--accent);box-shadow:inset 0 0 0 1px color-mix(in srgb,var(--accent) 55%,transparent)}.parts-item.is-current .parts-name{color:var(--accent)}.parts-item.is-excluded{opacity:0.55}.parts-badge{flex:0 0 auto;font-size:0.72rem;color:var(--muted);letter-spacing:0.04em;text-transform:uppercase}.confirm-sheet{position:fixed;inset:0;z-index:60;display:grid;place-items:end center;padding:1rem;background:rgba(0,0,0,0.45)}.confirm-sheet[hidden]{display:none}.confirm-card{width:min(420px,100%);margin-bottom:max(0.5rem,env(safe-area-inset-bottom));padding:var(--pad);border-radius:22px;background:var(--card-solid);border:1px solid var(--card-border);box-shadow:var(--surface-shadow)}.confirm-card h2{margin:0;font-size:1.1rem}.confirm-card p{margin:0.55rem 0 0;color:var(--muted);font-size:0.9rem;overflow-wrap:anywhere}.confirm-actions{display:flex;gap:0.55rem;margin-top:1rem}.confirm-actions .text-btn,.confirm-actions .primary{flex:1}.gcode-panel{padding:0 var(--pad);margin-top:0.85rem;display:grid;gap:0.75rem}.gcode-drop{position:relative;display:grid;place-items:center;gap:0.35rem;min-height:7.5rem;padding:1rem 0.9rem;border-radius:18px;border:1.5px dashed color-mix(in srgb,var(--accent) 55%,var(--line));background:color-mix(in srgb,var(--walnut-deep) 28%,transparent);text-align:center;cursor:pointer;touch-action:pan-y;transition:border-color 0.2s ease,background 0.2s ease}.gcode-drop.is-dragover{border-color:var(--accent);background:color-mix(in srgb,var(--accent) 18%,transparent)}.gcode-drop strong{font-size:0.95rem;font-weight:650;letter-spacing:0.02em}.gcode-drop span{color:var(--muted);font-size:0.82rem;line-height:1.35}.gcode-drop input[type="file"]{position:absolute;inset:0;opacity:0;width:100%;height:100%;cursor:pointer}.gcode-upload-list,.gcode-list{display:grid;gap:0.55rem}.gcode-upload-item,.gcode-item{display:grid;grid-template-columns:auto 1fr;gap:0.65rem;align-items:start;padding:0.7rem 0.75rem;border-radius:16px;border:1px solid var(--line);background:var(--field)}.gcode-item{grid-template-columns:auto auto 1fr;align-items:center}.gcode-item input[type="checkbox"]{width:1.15rem;height:1.15rem;margin:0;accent-color:var(--accent);flex:0 0 auto}.gcode-thumb,.gcode-thumb-ph{width:56px;height:56px;border-radius:12px;border:1px solid var(--line);background:color-mix(in srgb,var(--walnut-deep) 50%,transparent);object-fit:cover;flex:0 0 auto}.gcode-thumb-ph{display:grid;place-items:center;color:var(--muted);font-size:0.68rem;letter-spacing:0.08em;text-transform:uppercase}.gcode-copy{min-width:0}.gcode-name{margin:0;font-size:0.92rem;font-weight:650;letter-spacing:0.01em;overflow-wrap:anywhere}.gcode-meta{margin:0.25rem 0 0;color:var(--muted);font-size:0.78rem;line-height:1.35;overflow-wrap:anywhere}.gcode-progress{margin-top:0.45rem;height:8px;border-radius:999px;background:color-mix(in srgb,var(--walnut-soft) 35%,transparent);overflow:hidden}.gcode-progress>span{display:block;height:100%;width:0%;border-radius:inherit;background:linear-gradient(90deg,var(--walnut-mid),var(--accent));transition:width 0.2s ease}.gcode-upload-status{margin:0.35rem 0 0;font-size:0.78rem;color:var(--muted)}.gcode-upload-status.is-error{color:#ffb4a8}.gcode-upload-status.is-ok{color:#9fd4ad}.gcode-actions{display:grid;grid-template-columns:1fr 1fr;gap:0.55rem}.gcode-actions .primary,.gcode-actions .text-btn{min-width:0}.gcode-empty{margin:0;color:var(--muted);font-size:0.88rem;text-align:center;padding:0.85rem 0.5rem}</style>
</head><body><div class="app"><header class="top"><h1>Home</h1><button class="icon-btn" id="alt-toggle" type="button" aria-pressed="false" aria-label="Activar modo alternado"><svg viewBox="0 0 24 24" aria-hidden="true"><path d="M7 7h11l-2.5-2.5M17 17H6l2.5 2.5" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round" stroke-linejoin="round"/></svg></button></header><div class="day-banner weather-neutral" id="day-banner" aria-label="Fecha y clima"><div class="weather-banner-main"><span class="weather-emoji is-hidden" id="weather-emoji" aria-hidden="true"></span><div class="weather-banner-copy"><p id="datetime">Conectando…</p><p class="weather-label" id="weather-label"></p></div></div><div class="weather-banner-temp is-hidden" id="weather-temp-wrap" aria-hidden="true"><span id="weather-temp"></span></div></div><p id="status" class="status" role="status"></p><p id="save-feedback" class="save-feedback" role="status" hidden></p><p id="alt-banner" class="banner" hidden>Modo alternado activo: Cunero y Setup se encienden por turnos.</p><section class="view" id="view-home"><h2 class="section-label">Zonas</h2><article class="tile cuna" id="tile-cuna"><div class="tile-row"><button class="tile-main" id="open-cuna" type="button" aria-expanded="false" aria-controls="extra-cuna"><span class="tile-icon" aria-hidden="true"><svg viewBox="0 0 24 24"><path d="M5 10V7.5A1.5 1.5 0 0 1 6.5 6H8M19 10V7.5A1.5 1.5 0 0 0 17.5 6H16M4 10h16M7 10v7M17 10v7M4 17h16" fill="none" stroke="currentColor" stroke-width="1.7" stroke-linecap="round"/></svg></span><span class="tile-copy"><span class="tile-name">Cunero</span><span class="tile-sub" id="cuna-sub">Apagado</span></span></button><button class="switch" id="switch-cuna" type="button" role="switch" aria-checked="false" aria-label="Cunero"></button></div><div class="tile-extra" id="extra-cuna" hidden><p class="hint" id="hint-cuna">Enciende la zona para ajustar el brillo.</p><div class="brightness" id="brightness-cuna" hidden><div class="brightness-head"><label class="field-label" for="level-cuna">Brillo</label><span class="brightness-val" id="level-cuna-val" aria-hidden="true">50%</span></div><input class="level-slider" id="level-cuna" type="range" min="1" max="100" value="50" aria-valuemin="1" aria-valuemax="100" aria-label="Brillo Cunero"></div></div></article><article class="tile setup" id="tile-setup"><div class="tile-row"><button class="tile-main" id="open-setup" type="button" aria-expanded="false" aria-controls="extra-setup"><span class="tile-icon" aria-hidden="true"><svg viewBox="0 0 24 24"><path d="M4 14h16M6 14V8h12v6M8 18v-4M16 18v-4" fill="none" stroke="currentColor" stroke-width="1.7" stroke-linecap="round" stroke-linejoin="round"/></svg></span><span class="tile-copy"><span class="tile-name">Setup</span><span class="tile-sub" id="setup-sub">Apagado</span></span></button><button class="switch" id="switch-setup" type="button" role="switch" aria-checked="false" aria-label="Setup"></button></div><div class="tile-extra" id="extra-setup" hidden><p class="hint" id="hint-setup">Enciende la zona para ajustar el brillo.</p><div class="brightness" id="brightness-setup" hidden><div class="brightness-head"><label class="field-label" for="level-setup">Brillo</label><span class="brightness-val" id="level-setup-val" aria-hidden="true">50%</span></div><input class="level-slider" id="level-setup" type="range" min="1" max="100" value="50" aria-valuemin="1" aria-valuemax="100" aria-label="Brillo Setup"></div></div></article><h2 class="section-label">Grupos</h2><div id="group-list"></div><div class="row group-actions-row"><button class="text-btn" type="button" id="add-group">Crear grupo</button></div></section><section class="view" id="view-printer" hidden><h2 class="section-label">Impresora 3D</h2><p class="printer-offline" id="printer-offline" hidden>Impresora sin conexión</p><div class="panel" id="printer-status-panel"><h2 class="subhead">Estado</h2><div class="printer-status"><p class="printer-file" id="printer-file">Sin archivo</p><p class="printer-state" id="printer-state">Sin conexión</p><p class="printer-alert" id="printer-filament" hidden>Esperando cambio de filamento</p><div class="printer-progress" aria-label="Progreso de impresión"><div class="printer-progress-bar" aria-hidden="true"><span id="printer-progress-fill"></span></div><div class="printer-meta"><div><span class="label">Progreso</span><span class="value" id="printer-progress">—</span></div><div><span class="label">Restante</span><span class="value" id="printer-eta">—</span></div><div><span class="label">Transcurrido</span><span class="value" id="printer-elapsed">—</span></div><div><span class="label">Velocidad</span><span class="value" id="printer-speed">—</span></div></div></div></div></div><h2 class="section-label">Cámara</h2><article class="tile is-expanded" id="tile-camera"><div class="tile-row"><div class="tile-main" id="open-camera" role="group" aria-expanded="true" aria-controls="extra-camera"><span class="tile-icon" aria-hidden="true"><svg viewBox="0 0 24 24"><path d="M4 8.5A1.5 1.5 0 0 1 5.5 7h2.1l1.2-1.6A1.5 1.5 0 0 1 10 5h4a1.5 1.5 0 0 1 1.2.4L16.4 7H18.5A1.5 1.5 0 0 1 20 8.5v8A1.5 1.5 0 0 1 18.5 18h-13A1.5 1.5 0 0 1 4 16.5v-8z" fill="none" stroke="currentColor" stroke-width="1.7"/><circle cx="12" cy="12.2" r="3.2" fill="none" stroke="currentColor" stroke-width="1.7"/></svg></span><span class="tile-copy"><span class="tile-name">Cámara de impresora</span><span class="tile-sub" id="camera-sub">En vivo</span></span></div></div><div class="tile-extra" id="extra-camera"><div class="camera-frame" id="camera-frame"><img id="camera-stream" alt="Cámara de impresora" hidden><div class="camera-loading" id="camera-loading" hidden>Conectando cámara…</div><div class="camera-error" id="camera-error" hidden><p>Cámara no disponible</p><button class="text-btn" id="camera-retry" type="button">Reintentar</button></div></div></div></article><div class="panel" id="printer-gcodes-panel"><h2 class="subhead">Archivos G-code</h2><div class="gcode-panel"><label class="gcode-drop" id="gcode-drop" for="gcode-file-input"><strong>Subir .gcode</strong><span>Toca para elegir o suelta aquí (varios a la vez)</span><input id="gcode-file-input" type="file" accept=".gcode,text/x.gcode,application/octet-stream" multiple></label><div class="gcode-upload-list" id="gcode-upload-list" hidden></div><div class="gcode-actions"><button class="primary" id="gcode-print" type="button" disabled>Imprimir</button><button class="text-btn danger" id="gcode-delete" type="button" disabled>Borrar</button></div><div class="row" style="padding:0"><button class="text-btn" id="gcode-refresh" type="button">Actualizar lista</button></div><p class="help" id="gcode-msg"></p><div class="gcode-list" id="gcode-list"><p class="gcode-empty" id="gcode-empty">Sin archivos todavía</p></div></div></div><div class="panel" id="printer-controls-panel"><h2 class="subhead">Controles</h2><div class="printer-controls"><div class="row"><button class="primary" id="printer-pause-resume" type="button" disabled>Pausar</button><button class="text-btn danger" id="printer-cancel" type="button" disabled>Cancelar</button></div><label class="field-label" for="printer-speed-input">Velocidad (%)</label><div class="speed-row"><input class="field" id="printer-speed-input" type="number" min="1" max="200" step="1" value="100" inputmode="numeric" disabled><button class="primary" id="printer-speed-apply" type="button" disabled>Aplicar</button></div><p class="help" id="printer-action-msg"></p></div></div><article class="tile" id="tile-parts"><div class="tile-row"><button class="tile-main" id="open-parts" type="button" aria-expanded="false" aria-controls="extra-parts"><span class="tile-icon" aria-hidden="true"><svg viewBox="0 0 24 24"><path d="M4 6h7v7H4zM13 6h7v4h-7zM13 12h7v6h-7zM4 15h7v3H4z" fill="none" stroke="currentColor" stroke-width="1.7" stroke-linejoin="round"/></svg></span><span class="tile-copy"><span class="tile-name">Piezas en la cama</span><span class="tile-sub" id="parts-sub">Cerrado</span></span></button></div><div class="tile-extra" id="extra-parts" hidden><div class="parts-map-wrap"><div class="parts-canvas-shell"><canvas id="parts-canvas" width="650" height="650" aria-label="Mapa de piezas 325 por 325 mm"></canvas></div><div class="parts-list" id="parts-list"></div><div class="row" style="padding:0.75rem 0 0"><button class="text-btn danger" id="parts-exclude" type="button" disabled>Excluir pieza</button></div><p class="help" id="parts-msg"></p></div></div></article></section><section class="group-sheet" id="group-sheet" hidden aria-labelledby="group-sheet-title"><form id="group-form" novalidate><div class="panel"><button class="back" type="button" id="close-group-sheet">‹ Inicio</button><h2 class="subhead" id="group-sheet-title">Grupo</h2><p class="help">Orden e intensidad de cada zona. El atajo HTTP usa el identificador en minúsculas.</p><label class="field-label" for="grp-label">Nombre</label><input class="field" id="grp-label" type="text" maxlength="31" autocomplete="off"><label class="field-label" for="grp-id">Identificador (atajos / API)</label><input class="field" id="grp-id" type="text" pattern="[a-z][a-z0-9_]{0,14}" maxlength="15" autocomplete="off"><label class="field-label" for="grp-next">Solapamiento entre pasos</label><p class="help">Cuando el fade del paso actual llega a este porcentaje, empieza el siguiente.</p><div class="chips" id="grp-next-chips" role="radiogroup" aria-label="Solapamiento"><button class="chip" type="button" data-grp-next="50" aria-pressed="false">50%</button><button class="chip" type="button" data-grp-next="70" aria-pressed="true">70%</button><button class="chip" type="button" data-grp-next="85" aria-pressed="false">85%</button><button class="chip" type="button" data-grp-next="custom" aria-pressed="false">Otro</button></div><input class="field" id="grp-next" type="number" min="5" max="100" step="1" value="70" hidden></div><div class="panel"><h2 class="subhead">Secuencia</h2><p class="help">Los pasos se ejecutan en orden. Usa las flechas para reordenar.</p><div id="grp-steps" class="group-step-list"></div><div class="row"><button class="text-btn" type="button" id="grp-add-step">Agregar paso</button></div></div><div class="panel"><div class="row"><button class="primary" type="submit" id="save-group">Guardar grupo</button></div><div class="row"><button class="text-btn danger" type="button" id="delete-group" hidden>Eliminar grupo</button></div></div></form></section><section class="view" id="view-routines" hidden><h2 class="section-label">Rutinas</h2><div class="dirty-bar" id="routine-dirty" hidden><span>Cambios sin guardar</span><button type="button" id="save-routines">Guardar</button></div><div class="panel"><h2>Nueva rutina</h2><p class="help">Elige cuándo y qué debe ocurrir. Encender usa el nivel configurado en Ajustes. Los grupos Habitación y Baby, en Inicio, hacen su propia secuencia.</p><label class="field-label" for="sch-time">Hora</label><input class="field" id="sch-time" type="time" value="22:00" required><p class="field-label">Dónde</p><div class="chips" id="zone-chips" role="radiogroup" aria-label="Dónde"><button class="chip" type="button" data-value="cuna" aria-pressed="true">Cunero</button><button class="chip" type="button" data-value="setup" aria-pressed="false">Setup</button><button class="chip" type="button" data-value="both" aria-pressed="false">Ambas</button></div><p class="field-label">Qué hacer</p><div class="chips" id="action-chips" role="radiogroup" aria-label="Qué hacer"><button class="chip" type="button" data-value="off" aria-pressed="true">Apagar</button><button class="chip" type="button" data-value="on" aria-pressed="false">Encender</button><button class="chip" type="button" data-value="level" aria-pressed="false">Nivel</button></div><div id="level-box"><label class="field-label" for="sch-level">Nivel</label><input class="field" id="sch-level" type="number" min="0" max="100" value="30"></div><div class="row"><button class="primary" id="add-routine" type="button">Agregar</button></div></div><div class="panel list" id="routine-list"></div></section><section class="view" id="view-settings" hidden><div class="settings-page" id="settings-root"><h2 class="section-label">Ajustes</h2><div class="panel"><h2>Apariencia</h2><p class="help">Automático sigue la apariencia del iPhone.</p><div class="choices" role="group" aria-label="Apariencia"><button class="choice" type="button" data-theme-choice="auto" aria-pressed="true">Automático</button><button class="choice" type="button" data-theme-choice="light" aria-pressed="false">Claro</button><button class="choice" type="button" data-theme-choice="dark" aria-pressed="false">Oscuro</button></div></div><div class="panel list"><button class="menu-row" type="button" data-page="settings-light">Encendido <span aria-hidden="true">›</span></button><button class="menu-row" type="button" data-page="settings-alternate">Modo alternado <span aria-hidden="true">›</span></button><button class="menu-row" type="button" data-page="settings-camera">Cámara <span aria-hidden="true">›</span></button><button class="menu-row" type="button" data-page="settings-printer">Impresora 3D <span aria-hidden="true">›</span></button><button class="menu-row" type="button" data-page="settings-firmware">Firmware <span aria-hidden="true">›</span></button><button class="menu-row" id="open-link" type="button" data-page="settings-link" hidden>Conexión <span aria-hidden="true">›</span></button></div></div><div class="settings-page" id="settings-light" hidden><div class="panel"><button class="back" type="button">‹ Ajustes</button><h2 class="subhead">Encendido</h2><p class="help">Estos valores cambian la suavidad de todas las zonas y del grupo.</p><label class="field-label" for="cfg-fade-on">Encendido suave (ms)</label><input class="field" id="cfg-fade-on" type="number" min="200" max="15000" step="50" value="1100"><label class="field-label" for="cfg-fade-off">Apagado suave (ms)</label><input class="field" id="cfg-fade-off" type="number" min="200" max="15000" step="50" value="1400"><label class="field-label" for="cfg-gamma">Curva de brillo</label><input class="field" id="cfg-gamma" type="number" min="1" max="4" step="0.1" value="2.2"><label class="field-label" for="cfg-default-on">Nivel al encender (%)</label><input class="field" id="cfg-default-on" type="number" min="1" max="100" value="50"><div class="row"><button class="primary" id="save-settings" type="button">Guardar</button></div></div></div><div class="settings-page" id="settings-alternate" hidden><div class="panel"><button class="back" type="button">‹ Ajustes</button><h2 class="subhead">Modo alternado</h2><p class="help">También puedes activarlo con el icono de la pantalla principal.</p><div class="menu-row"><span>Activado</span><button class="switch" id="alt-switch" type="button" role="switch" aria-checked="false" aria-label="Modo alternado"></button></div><label class="field-label" for="alt-level">Intensidad (%)</label><input class="field" id="alt-level" type="number" min="0" max="100" value="80"><label class="field-label" for="alt-period">Tiempo de cada turno (ms)</label><input class="field" id="alt-period" type="number" min="0" max="5000" step="100" value="700"><div class="row"><button class="primary" id="save-alternate" type="button">Guardar</button></div></div></div><div class="settings-page" id="settings-camera" hidden><div class="panel"><button class="back" type="button">‹ Ajustes</button><h2 class="subhead">Cámara de impresora</h2><p class="help">Stream MJPEG de la laptop. Se guarda en este dispositivo; puedes cambiar la IP sin recompilar.</p><label class="field-label" for="camera-url">URL del stream</label><input class="field" id="camera-url" type="url" inputmode="url" autocomplete="off" placeholder="http://192.168.0.8:8080/stream.mjpg" required><div class="row"><button class="primary" id="save-camera" type="button">Guardar</button></div></div></div><div class="settings-page" id="settings-printer" hidden><div class="panel"><button class="back" type="button">‹ Ajustes</button><h2 class="subhead">Impresora 3D</h2><p class="help">Dirección HTTP de Moonraker. El WebSocket usa el mismo host en /websocket. Se guarda en este dispositivo.</p><label class="field-label" for="printer-url">URL de Moonraker</label><input class="field" id="printer-url" type="url" inputmode="url" autocomplete="off" placeholder="http://192.168.0.6:7125" required><div class="row"><button class="primary" id="save-printer" type="button">Guardar</button></div></div></div><div class="settings-page" id="settings-firmware" hidden><div class="panel"><button class="back" type="button">‹ Ajustes</button><h2 class="subhead">Firmware</h2><p class="field-label">Versión instalada</p><p class="help" id="ota-version">–</p><p class="field-label">Estado</p><p class="help" id="ota-msg">–</p><div class="row"><button class="primary" id="ota-btn" type="button">Buscar actualización</button></div></div></div><div class="settings-page" id="settings-link" hidden><div class="panel"><button class="back" type="button">‹ Ajustes</button><h2 class="subhead">Conexión</h2><label class="field-label" for="esp-base">Dirección del controlador</label><input class="field" id="esp-base" type="url" placeholder="http://192.168.0.24" required><div class="row"><button class="primary" id="save-link" type="button">Conectar</button></div></div></div></section></div><div class="confirm-sheet" id="confirm-sheet" hidden><div class="confirm-card" role="dialog" aria-modal="true" aria-labelledby="confirm-title"><h2 id="confirm-title">Confirmar</h2><p id="confirm-body"></p><div class="confirm-actions"><button class="text-btn" type="button" id="confirm-cancel">Cancelar</button><button class="primary" type="button" id="confirm-ok">Confirmar</button></div></div></div><nav class="tabbar" aria-label="Secciones"><div class="tabbar-inner"><button class="tab" type="button" data-view="home" aria-current="page"><svg viewBox="0 0 24 24" aria-hidden="true"><path d="M4 11.5 12 5l8 6.5V20a1 1 0 0 1-1 1h-5v-6H10v6H5a1 1 0 0 1-1-1v-8.5z" fill="currentColor"/></svg>Inicio</button><button class="tab" type="button" data-view="printer" aria-current="false"><svg viewBox="0 0 24 24" aria-hidden="true"><path d="M6 8V5h12v3M6 17h3v3h6v-3h3v-6H6v6z" fill="none" stroke="currentColor" stroke-width="1.7" stroke-linejoin="round"/><path d="M8 13h2M14 13h2" fill="none" stroke="currentColor" stroke-width="1.7" stroke-linecap="round"/></svg>Impresora</button><button class="tab" type="button" data-view="routines" aria-current="false"><svg viewBox="0 0 24 24" aria-hidden="true"><circle cx="12" cy="12" r="8" fill="none" stroke="currentColor" stroke-width="1.8"/><path d="M12 8v5l3 2" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round"/></svg>Rutinas</button><button class="tab" type="button" data-view="settings" aria-current="false"><svg viewBox="0 0 24 24" aria-hidden="true"><circle cx="12" cy="12" r="3" fill="none" stroke="currentColor" stroke-width="1.8"/><path d="M12 3.5v2.2M12 18.3v2.2M3.5 12h2.2M18.3 12h2.2M6 6l1.6 1.6M16.4 16.4 18 18M18 6l-1.6 1.6M7.6 16.4 6 18" fill="none" stroke="currentColor" stroke-width="1.8" stroke-linecap="round"/></svg>Ajustes</button></div></nav>
<script>const POLL_MS = 350;
const PENDING_MAX_MS = 5000;
const EXPECT_MAX_MS = 8000;
const MAX_GROUPS = 5;
const MAX_GROUP_STEPS = 4;
const ZONE_LABEL = { cuna: 'Cunero', setup: 'Setup', both: 'Ambas' };
const ACTION_LABEL = { off: 'Apagar', on: 'Encender', level: 'Poner al' };
let schedules = [];
let schedulesDirty = false;
let alternateOn = false;
let expanded = null;
let groupOrder = ['habitacion', 'baby'];
const groups = {
habitacion: {
label: 'Habitación',
state: 'idle',
step: 'idle',
nextStepAt: 0.7,
steps: [{ zone: 'cuna', level: 35, delayMs: 0 }, { zone: 'setup', level: 100, delayMs: 0 }]
},
baby: {
label: 'Baby',
state: 'idle',
step: 'idle',
nextStepAt: 0.7,
steps: [{ zone: 'setup', level: 40, delayMs: 0 }, { zone: 'cuna', level: 25, delayMs: 0 }]
}
};
let editingGroupId = null;
let editingGroupIsNew = false;
let groupsQuietUntil = 0;
let routinesSupported = true;
let routinePending = null;
let routineGen = 0;
const phase = { cuna: 'off', setup: 'off' };
const levelShown = { cuna: 0, setup: 0 };
const expectLevel = { cuna: null, setup: null };
const pending = { cuna: null, setup: null };
const pendingSince = { cuna: 0, setup: 0 };
const expectSince = { cuna: 0, setup: 0 };
const dragging = new Set();
const dirtyFields = new Set();
const editingFields = new Set();
let settingsQuietUntil = 0;
let settingsSaveToken = 0;
let schedulesQuietUntil = 0;
let alternateQuietUntil = 0;
let pollRunning = false;
let pollQueued = false;
const sendTimers = {};
const routineChoice = { zone: 'cuna', action: 'off' };
function setStatus(message) {
document.getElementById('status').textContent = message || '';
}
let feedbackTimer = null;
function showSaveFeedback(message, error) {
const el = document.getElementById('save-feedback');
clearTimeout(feedbackTimer);
el.textContent = message;
el.classList.toggle('is-error', !!error);
el.hidden = false;
feedbackTimer = setTimeout(() => { el.hidden = true; }, 2400);
}
function setSaveButtonState(id, state) {
const button = document.getElementById(id);
if (!button) return;
if (!button.dataset.idleLabel) button.dataset.idleLabel = button.textContent;
button.classList.toggle('is-saving', state === 'saving');
button.classList.toggle('is-saved', state === 'saved');
button.classList.toggle('is-dirty', state === 'dirty');
button.disabled = state === 'saving';
if (state === 'saving') button.textContent = 'Guardando…';
else if (state === 'saved') button.textContent = '✓ Guardado';
else if (state === 'dirty') button.textContent = 'Guardar cambios';
else button.textContent = button.dataset.idleLabel;
}
function markSaveDirty(buttonId) {
setSaveButtonState(buttonId, 'dirty');
}
const THEME_PREF_KEY = 'homeThemePref';
const THEME_PREFS = ['auto', 'light', 'dark'];
const THEME_BG = { dark: '#1f1613', light: '#f5ede6' };
const lightQuery = window.matchMedia ? window.matchMedia('(prefers-color-scheme: light)') : null;
let themePref = THEME_PREFS.includes(document.documentElement.dataset.themePref)
? document.documentElement.dataset.themePref : 'auto';
function effectiveTheme(pref) {
if (pref === 'light' || pref === 'dark') return pref;
return lightQuery && lightQuery.matches ? 'light' : 'dark';
}
function applyTheme() {
const theme = effectiveTheme(themePref);
const root = document.documentElement;
root.dataset.theme = theme;
root.dataset.themePref = themePref;
document.getElementById('meta-theme-color').content = THEME_BG[theme];
document.querySelectorAll('[data-theme-choice]').forEach((button) => {
button.setAttribute('aria-pressed', String(button.dataset.themeChoice === themePref));
});
}
function setThemePref(pref) {
themePref = THEME_PREFS.includes(pref) ? pref : 'auto';
try {
localStorage.setItem(THEME_PREF_KEY, themePref);
localStorage.removeItem('homeTheme');
} catch (e) {}
applyTheme();
}
function followSystemTheme() {
if (themePref === 'auto') applyTheme();
}
function showView(name) {
document.querySelectorAll('.view').forEach((view) => {
view.hidden = view.id !== 'view-' + name;
});
document.querySelectorAll('.tab').forEach((tab) => {
tab.setAttribute('aria-current', tab.dataset.view === name ? 'page' : 'false');
});
if (name === 'printer') {
setCameraOpen(true);
startPrinterLive();
refreshGcodeList();
} else {
if (cameraOpen) setCameraOpen(false);
stopPrinterLive();
}
if (name === 'settings') showSettingsPage('settings-root');
}
function showSettingsPage(id) {
document.querySelectorAll('.settings-page').forEach((page) => {
page.hidden = page.id !== id;
});
if (id === 'settings-camera') loadCameraUrlField();
if (id === 'settings-printer') loadPrinterUrlField();
if (id === 'settings-firmware') refreshOta();
}
function trackFieldEdits() {
document.querySelectorAll('.field').forEach((el) => {
if (!el.id) return;
el.addEventListener('focus', () => editingFields.add(el.id));
el.addEventListener('input', () => dirtyFields.add(el.id));
el.addEventListener('change', () => dirtyFields.add(el.id));
el.addEventListener('blur', () => {
setTimeout(() => {
if (document.activeElement !== el) editingFields.delete(el.id);
}, 300);
});
});
}
function setFieldValue(id, value, force) {
if (!force && (editingFields.has(id) || dirtyFields.has(id))) return;
const el = document.getElementById(id);
if (el && String(el.value) !== String(value)) el.value = value;
}
function validateFields(ids) {
for (const id of ids) {
const el = document.getElementById(id);
if (el && !el.reportValidity()) return false;
}
return true;
}
function isFileMode() { return location.protocol === 'file:'; }
function apiBase() {
if (!isFileMode()) return '';
const el = document.getElementById('esp-base');
return ((el && el.value) || localStorage.getItem('espApiBase') || '').replace(/\/$/, '');
}
async function api(path, body) {
const base = apiBase();
if (isFileMode() && !base) throw new Error('Falta la dirección del controlador');
const r = await fetch(base + path, {
method: body ? 'POST' : 'GET',
headers: body ? { 'Content-Type': 'application/json' } : {},
body: body ? JSON.stringify(body) : undefined
});
const text = await r.text();
let data = {};
try { data = text ? JSON.parse(text) : {}; }
catch (e) { throw new Error('Respuesta no válida'); }
if (!r.ok) throw new Error(data.error || ('HTTP ' + r.status));
return data;
}
function zoneIsLit(z) {
if (!z) return false;
if (z.lit != null) return !!z.lit;
const target = +z.targetLevel;
if (z.transitioning && target > 0) return true;
if (z.on) return true;
const level = z.levelFine != null ? +z.levelFine : +z.level;
return level > 0.5;
}
function phaseFromServer(z) {
if (!z) return 'off';
if (z.phase) return z.phase;
if (z.transitioning) return (+z.targetLevel <= 0 ? 'turning_off' : 'turning_on');
return zoneIsLit(z) ? 'on' : 'off';
}
function zoneText(zone) {
const pct = Math.round(levelShown[zone]);
if (phase[zone] === 'turning_on') return 'Encendiendo · ' + pct + '%';
if (phase[zone] === 'turning_off') return 'Apagando · ' + pct + '%';
if (phase[zone] === 'off') return 'Apagado';
return pct + '%';
}
function setZoneBrightnessUi(zone, pct) {
const rounded = Math.max(1, Math.min(100, Math.round(pct) || 1));
const slider = document.getElementById('level-' + zone);
const val = document.getElementById('level-' + zone + '-val');
if (val) val.textContent = rounded + '%';
if (slider) {
slider.value = String(rounded);
slider.setAttribute('aria-valuenow', String(rounded));
}
}
function paint() {
['cuna', 'setup'].forEach((zone) => {
const on = phase[zone] !== 'off';
const tile = document.getElementById('tile-' + zone);
tile.classList.toggle('is-on', on);
const open = expanded === zone;
tile.classList.toggle('is-expanded', open);
document.getElementById(zone + '-sub').textContent = zoneText(zone);
document.getElementById('switch-' + zone).setAttribute('aria-checked', String(on));
document.getElementById('extra-' + zone).hidden = !open;
document.getElementById('open-' + zone).setAttribute('aria-expanded', String(open));
const hint = document.getElementById('hint-' + zone);
const brightness = document.getElementById('brightness-' + zone);
if (hint) hint.hidden = on;
if (brightness) brightness.hidden = !on;
if (on && !dragging.has(zone)) setZoneBrightnessUi(zone, levelShown[zone]);
});
renderGroupTiles();
document.getElementById('alt-toggle').setAttribute('aria-pressed', String(alternateOn));
document.getElementById('alt-toggle').classList.toggle('is-on', alternateOn);
document.getElementById('alt-toggle').setAttribute('aria-label', alternateOn ? 'Detener modo alternado' : 'Activar modo alternado');
document.getElementById('alt-switch').setAttribute('aria-checked', String(alternateOn));
document.getElementById('alt-banner').hidden = !alternateOn;
}
function acceptZone(zone, server) {
const now = Date.now();
if (pending[zone] && pendingSince[zone] && now - pendingSince[zone] > PENDING_MAX_MS) {
pending[zone] = null;
}
if (expectLevel[zone] != null && expectSince[zone] && now - expectSince[zone] > EXPECT_MAX_MS) {
expectLevel[zone] = null;
}
const nextPhase = phaseFromServer(server);
const serverLevel = server.levelFine != null ? +server.levelFine : +server.level;
const serverLit = zoneIsLit(server);
if (pending[zone] === 'on' && nextPhase === 'off' && now - pendingSince[zone] < PENDING_MAX_MS) return;
if (pending[zone] === 'off' && serverLit && nextPhase !== 'turning_off' &&
now - pendingSince[zone] < PENDING_MAX_MS) return;
if (pending[zone] === 'on' && nextPhase !== 'off') pending[zone] = null;
if (pending[zone] === 'off' && nextPhase === 'off') pending[zone] = null;
if (!pending[zone] && phase[zone] === 'off' && serverLit) {
phase[zone] = nextPhase === 'turning_off' ? 'turning_off' : 'on';
levelShown[zone] = serverLevel;
expectLevel[zone] = null;
return;
}
phase[zone] = nextPhase;
if (dragging.has(zone)) return;
if (expectLevel[zone] != null) {
if (Math.abs(serverLevel - expectLevel[zone]) <= 2 || nextPhase === 'off') expectLevel[zone] = null;
else {
levelShown[zone] = expectLevel[zone];
return;
}
}
levelShown[zone] = nextPhase === 'off' ? 0 : serverLevel;
}
function groupPlanText(g) {
return g.steps.map((step) => ZONE_LABEL[step.zone] + ' ' + step.level + '%').join(' → ');
}
function routineText(id) {
const r = groups[id];
if (!r) return '';
const plan = groupPlanText(r);
if (routinePending && routinePending.id === id) {
return routinePending.expect === 'on' ? 'Iniciando…' : 'Apagando…';
}
if (r.state === 'running') {
return ZONE_LABEL[r.step] ? 'Encendiendo ' + ZONE_LABEL[r.step] + '…' : 'En curso…';
}
if (r.state === 'completed') return 'Activo · ' + plan.replace(/ → /g, ' · ');
return plan;
}
function parseGroupSteps(arr) {
if (!Array.isArray(arr)) return [];
return arr
.filter((step) => ZONE_LABEL[step.zone] && Number.isFinite(+step.level))
.slice(0, MAX_GROUP_STEPS)
.map((step) => ({
zone: step.zone,
level: Math.round(+step.level),
delayMs: Math.max(0, Math.min(600000, Math.round(+(step.delayMs || 0))))
}));
}
function applyRoutinesFromServer(s) {
if (Array.isArray(s.routines)) {
routinesSupported = true;
const fullConfig = s.routines.some((item) => Array.isArray(item.steps) && item.steps.length > 0);
const mergeConfig = fullConfig && Date.now() >= groupsQuietUntil;
if (mergeConfig) {
const order = [];
s.routines.forEach((item) => {
if (!item.id) return;
order.push(item.id);
const prev = groups[item.id] || { state: 'idle', step: 'idle', steps: [] };
const parsed = parseGroupSteps(item.steps);
groups[item.id] = {
label: item.label || prev.label || item.id,
state: item.state === 'running' || item.state === 'completed' ? item.state : 'idle',
step: item.state === 'running' ? (item.step || 'idle') : 'idle',
nextStepAt: Number.isFinite(+item.nextStepAt) ? +item.nextStepAt : (prev.nextStepAt || 0.7),
steps: parsed.length ? parsed : (prev.steps || [])
};
});
if (order.length) groupOrder = order;
} else {
s.routines.forEach((item) => {
if (!item.id) return;
if (!groups[item.id]) {
groups[item.id] = {
label: item.label || item.id,
state: 'idle',
step: 'idle',
nextStepAt: 0.7,
steps: [{ zone: 'cuna', level: 50, delayMs: 0 }]
};
groupOrder.push(item.id);
}
const r = groups[item.id];
if (item.label) r.label = item.label;
r.state = item.state === 'running' || item.state === 'completed' ? item.state : 'idle';
r.step = r.state === 'running' ? (item.step || 'idle') : 'idle';
});
}
return;
}
const g = s.group;
if (!g) return;
routinesSupported = false;
const hab = groups.habitacion;
hab.state = g.running ? 'running' : 'idle';
hab.step = g.running ? (g.step || 'idle') : 'idle';
if (Number.isFinite(+g.cunaLevel) && Number.isFinite(+g.setupLevel)) {
hab.steps = [
{ zone: 'cuna', level: Math.round(+g.cunaLevel), delayMs: 0 },
{ zone: 'setup', level: Math.round(+g.setupLevel), delayMs: 0 }
];
}
groups.baby.state = 'idle';
groups.baby.step = 'idle';
}
function renderGroupTiles() {
const root = document.getElementById('group-list');
if (!root) return;
root.innerHTML = groupOrder.map((id) => {
const g = groups[id];
if (!g) return '';
const on = g.state !== 'idle';
const hidden = id !== 'habitacion' && !routinesSupported ? ' hidden' : '';
const label = g.label || id;
return '<article class="tile group' + (on ? ' is-on' : '') + '" id="tile-' + id + '"' + hidden + '>' +
'<div class="tile-row">' +
'<button class="tile-main" type="button" data-open-group="' + id + '" aria-label="Configurar ' + label + '">' +
'<span class="tile-icon" aria-hidden="true"><svg viewBox="0 0 24 24"><path d="M12 4l8 4-8 4-8-4 8-4zM4 12l8 4 8-4M4 16l8 4 8-4" fill="none" stroke="currentColor" stroke-width="1.7" stroke-linejoin="round"/></svg></span>' +
'<span class="tile-copy"><span class="tile-name">' + label + '</span>' +
'<span class="tile-sub" id="' + id + '-sub">' + routineText(id) + '</span></span></button>' +
'<button class="switch" id="switch-' + id + '" type="button" role="switch" aria-checked="' + on + '" aria-label="Grupo ' + label + '"' +
(routinePending ? ' disabled' : '') + '></button></div></article>';
}).join('');
}
function slugifyGroupId(text) {
return String(text || '')
.toLowerCase()
.normalize('NFD').replace(/[\u0300-\u036f]/g, '')
.replace(/[^a-z0-9]+/g, '_')
.replace(/^_+|_+$/g, '')
.slice(0, 15) || 'grupo';
}
function syncGroupNextChips(pct) {
const rounded = Math.round(pct);
const presets = [50, 70, 85];
const match = presets.find((p) => p === rounded);
document.getElementById('grp-next').value = String(rounded);
const custom = document.getElementById('grp-next');
custom.hidden = !!match;
document.querySelectorAll('#grp-next-chips .chip').forEach((chip) => {
const val = chip.dataset.grpNext;
if (val === 'custom') {
chip.setAttribute('aria-pressed', String(!match));
} else {
chip.setAttribute('aria-pressed', String(+val === rounded));
}
});
}
function groupIdTaken(id, ignoreId) {
if (!id || id === ignoreId) return false;
return !!groups[id] || groupOrder.includes(id);
}
function openGroupEditor(id, isNewDraft) {
editingGroupId = id;
const g = isNewDraft ? null : groups[id];
editingGroupIsNew = !!isNewDraft || !g;
document.getElementById('group-sheet-title').textContent = g ? g.label : 'Grupo';
document.getElementById('grp-label').value = g ? g.label : '';
document.getElementById('grp-id').value = id;
document.getElementById('grp-id').readOnly = id === 'habitacion' || id === 'baby';
syncGroupNextChips((g ? g.nextStepAt : 0.7) * 100);
document.getElementById('delete-group').hidden = !g || id === 'habitacion' || id === 'baby';
renderGroupStepEditor(g ? g.steps : [{ zone: 'cuna', level: 50, delayMs: 0 }]);
setSaveButtonState('save-group', editingGroupIsNew ? 'dirty' : 'idle');
document.getElementById('group-sheet').hidden = false;
}
function closeGroupEditor() {
editingGroupId = null;
editingGroupIsNew = false;
document.getElementById('group-sheet').hidden = true;
}
function renderGroupStepEditor(steps) {
const root = document.getElementById('grp-steps');
root.innerHTML = steps.map((step, i) => {
const zone = step.zone === 'setup' ? 'setup' : 'cuna';
const level = Math.max(0, Math.min(100, Math.round(+step.level) || 0));
return '<article class="step-row" data-step="' + i + '">' +
'<div class="step-row-head"><span>Paso ' + (i + 1) + '</span>' +
'<div class="step-row-actions chips" role="toolbar" aria-label="Orden del paso">' +
'<button class="chip" type="button" data-step-up="' + i + '" aria-label="Subir paso">↑</button>' +
'<button class="chip" type="button" data-step-down="' + i + '" aria-label="Bajar paso">↓</button>' +
'<button class="chip" type="button" data-step-del="' + i + '" aria-label="Quitar paso">×</button></div></div>' +
'<p class="field-label">Zona</p>' +
'<div class="chips" role="radiogroup" aria-label="Zona del paso ' + (i + 1) + '">' +
'<button class="chip" type="button" data-step-zone="' + i + '" data-value="cuna" aria-pressed="' + (zone === 'cuna') + '">Cunero</button>' +
'<button class="chip" type="button" data-step-zone="' + i + '" data-value="setup" aria-pressed="' + (zone === 'setup') + '">Setup</button></div>' +
'<label class="field-label" for="step-level-' + i + '">Intensidad</label>' +
'<input class="field" id="step-level-' + i + '" type="number" min="0" max="100" value="' + level + '" inputmode="numeric">' +
'</article>';
}).join('');
}
function readGroupStepsFromEditor() {
const rows = document.querySelectorAll('#grp-steps .step-row');
const steps = [];
rows.forEach((row, i) => {
const zoneBtn = row.querySelector('[data-step-zone][aria-pressed="true"]');
const zone = zoneBtn && zoneBtn.dataset.value === 'setup' ? 'setup' : 'cuna';
const levelEl = document.getElementById('step-level-' + i);
const level = levelEl ? +levelEl.value : NaN;
if (!Number.isFinite(level)) return;
steps.push({
zone,
level: Math.round(level),
delayMs: 0
});
});
return steps;
}
function groupPayload(order, source) {
return order.map((id) => {
const g = source[id];
if (!g) throw new Error('Falta configurar el grupo «' + id + '»');
return {
id,
label: g.label,
nextStepAt: g.nextStepAt,
steps: g.steps.map((s) => ({ zone: s.zone, level: s.level, delayMs: s.delayMs || 0 }))
};
});
}
async function saveGroupEditor() {
if (!editingGroupId) return;
const labelEl = document.getElementById('grp-label');
const idEl = document.getElementById('grp-id');
const label = labelEl.value.trim();
let id = idEl.value.trim().toLowerCase();
idEl.value = id;
const nextPct = +document.getElementById('grp-next').value;
const steps = readGroupStepsFromEditor();
if (!label) {
labelEl.focus();
setStatus('Escribe un nombre para el grupo');
showSaveFeedback('Escribe un nombre para el grupo', true);
return;
}
if (!id) {
idEl.value = slugifyGroupId(label);
id = idEl.value;
}
if (!/^[a-z][a-z0-9_]{0,14}$/.test(id)) {
idEl.focus();
setStatus('Identificador inválido (minúsculas, números, _)');
showSaveFeedback('Identificador inválido', true);
return;
}
if (!steps.length || steps.length > MAX_GROUP_STEPS || steps.some((s) => s.level < 0 || s.level > 100)) {
setStatus('Revisa los pasos e intensidades');
showSaveFeedback('Revisa los pasos e intensidades', true);
return;
}
if (!Number.isFinite(nextPct) || nextPct < 5 || nextPct > 100) {
setStatus('Avance entre pasos inválido');
showSaveFeedback('Avance entre pasos inválido', true);
return;
}
const oldId = editingGroupId;
if (groupIdTaken(id, oldId)) {
idEl.focus();
setStatus('Ese identificador ya existe');
showSaveFeedback('Ese identificador ya existe', true);
return;
}
const wasNew = editingGroupIsNew;
const previous = groups[oldId];
const candidate = {
label,
state: previous ? previous.state : 'idle',
step: previous ? previous.step : 'idle',
nextStepAt: nextPct / 100,
steps
};
const nextGroups = Object.assign({}, groups);
if (!wasNew && oldId !== id) delete nextGroups[oldId];
nextGroups[id] = candidate;
const nextOrder = wasNew
? (groupOrder.includes(id) ? groupOrder.slice() : groupOrder.concat(id))
: groupOrder.map((x) => (x === oldId ? id : x));
groupsQuietUntil = Date.now() + 10000;
setSaveButtonState('save-group', 'saving');
let payload;
try {
payload = groupPayload(nextOrder, nextGroups);
} catch (e) {
groupsQuietUntil = 0;
setSaveButtonState('save-group', 'dirty');
setStatus(e.message);
showSaveFeedback(e.message, true);
return;
}
try {
await api('/api/routines', { routines: payload });
if (!wasNew && oldId !== id) delete groups[oldId];
groups[id] = candidate;
groupOrder = nextOrder;
groupsQuietUntil = Date.now() + 3000;
groupConfigLoaded = true;
editingGroupId = id;
editingGroupIsNew = false;
setSaveButtonState('save-group', 'saved');
setStatus('Grupo guardado');
showSaveFeedback('✓ Grupo guardado');
paint();
setTimeout(closeGroupEditor, 450);
poll();
} catch (e) {
groupsQuietUntil = 0;
setSaveButtonState('save-group', 'dirty');
setStatus(e.message);
showSaveFeedback(e.message, true);
}
}
async function addNewGroup() {
if (!groupConfigLoaded) {
await refreshGroupConfig(true);
if (!groupConfigLoaded) {
setStatus('No se pudieron cargar los grupos');
showSaveFeedback('No se pudieron cargar los grupos', true);
return;
}
}
if (groupOrder.length >= MAX_GROUPS) {
setStatus('Máximo ' + MAX_GROUPS + ' grupos');
return;
}
const label = 'Grupo ' + (groupOrder.length + 1);
let id = slugifyGroupId(label);
let n = 2;
while (groupIdTaken(id)) {
id = slugifyGroupId(label + ' ' + n);
n++;
}
openGroupEditor(id, true);
document.getElementById('grp-label').value = '';
document.getElementById('grp-id').value = id;
document.getElementById('grp-id').readOnly = false;
document.getElementById('group-sheet-title').textContent = 'Nuevo grupo';
setSaveButtonState('save-group', 'dirty');
document.getElementById('grp-label').focus();
}
async function deleteEditingGroup() {
if (!editingGroupId || editingGroupId === 'habitacion' || editingGroupId === 'baby') return;
const id = editingGroupId;
const nextOrder = groupOrder.filter((x) => x !== id);
const nextGroups = Object.assign({}, groups);
delete nextGroups[id];
groupsQuietUntil = Date.now() + 10000;
try {
await api('/api/routines', { routines: groupPayload(nextOrder, nextGroups) });
delete groups[id];
groupOrder = nextOrder;
closeGroupEditor();
setStatus('Grupo eliminado');
showSaveFeedback('Grupo eliminado');
paint();
poll();
} catch (e) {
groupsQuietUntil = 0;
setStatus(e.message);
showSaveFeedback(e.message, true);
}
}
function markRoutinesCancelled() {
routineGen++;
groupOrder.forEach((id) => {
if (!groups[id]) return;
groups[id].state = 'idle';
groups[id].step = 'idle';
});
}
function sendLevel(zone, value) {
clearTimeout(sendTimers[zone]);
sendTimers[zone] = setTimeout(async () => {
if (expectLevel[zone] !== value || phase[zone] === 'off') return;
try {
await api('/api/command', { zone, action: 'level', value });
} catch (e) {
expectLevel[zone] = null;
setStatus(e.message);
}
}, 40);
}
async function toggleZone(zone) {
const turnOn = phase[zone] === 'off';
pending[zone] = turnOn ? 'on' : 'off';
pendingSince[zone] = Date.now();
phase[zone] = turnOn ? 'turning_on' : 'turning_off';
if (!turnOn) levelShown[zone] = 0;
markRoutinesCancelled();
paint();
try {
await api('/api/command', { zone, action: turnOn ? 'on' : 'off' });
routineGen++;
poll();
} catch (e) {
pending[zone] = null;
routineGen++;
setStatus(e.message);
poll();
}
}
async function toggleRoutine(id) {
if (routinePending || !groups[id]) return;
const previous = JSON.parse(JSON.stringify(groups));
const turnOn = groups[id].state === 'idle';
routinePending = { id, expect: turnOn ? 'on' : 'off' };
groupOrder.forEach((other) => {
if (!groups[other]) return;
groups[other].state = 'idle';
groups[other].step = 'idle';
});
if (turnOn) {
groups[id].state = 'running';
groups[id].step = groups[id].steps[0].zone;
}
routineGen++;
paint();
const enabled = routinesSupported ? 'toggle' : turnOn;
try {
const res = await api('/api/command', { action: 'group', group: id, enabled });
routineGen++;
routinePending = null;
applyRoutinesFromServer(res);
} catch (e) {
routineGen++;
routinePending = null;
groupOrder.forEach((other) => {
if (previous[other]) Object.assign(groups[other], previous[other]);
});
setStatus(e.message);
}
paint();
poll();
}
async function toggleAlternate() {
if (!validateFields(['alt-level', 'alt-period'])) {
showView('settings');
showSettingsPage('settings-alternate');
return;
}
const next = !alternateOn;
alternateOn = next;
if (next) markRoutinesCancelled();
paint();
try {
const res = await api('/api/alternate', {
period: +document.getElementById('alt-period').value,
level: +document.getElementById('alt-level').value,
enabled: next
});
['alt-period', 'alt-level'].forEach((id) => dirtyFields.delete(id));
applyAlternateFromServer(res.alternate, true);
alternateQuietUntil = Date.now() + 8000;
routineGen++;
poll();
} catch (e) {
alternateOn = !next;
routineGen++;
paint();
setStatus(e.message);
poll();
}
}
function bindChips(id, key) {
const root = document.getElementById(id);
root.querySelectorAll('.chip').forEach((chip) => {
chip.addEventListener('click', () => {
root.querySelectorAll('.chip').forEach((item) => item.setAttribute('aria-pressed', 'false'));
chip.setAttribute('aria-pressed', 'true');
routineChoice[key] = chip.dataset.value;
if (key === 'action') document.getElementById('level-box').hidden = chip.dataset.value !== 'level';
});
});
}
function formatClock(hour, minute) {
const pm = hour >= 12;
let h = hour % 12;
if (h === 0) h = 12;
return h + ':' + String(minute).padStart(2, '0') + (pm ? ' p.m.' : ' a.m.');
}
function renderSchedules() {
document.getElementById('routine-dirty').hidden = !schedulesDirty;
const el = document.getElementById('routine-list');
if (!schedules.length) {
el.innerHTML = '<p class="empty">Todavía no hay rutinas.</p>';
return;
}
el.innerHTML = schedules.map((item, i) => {
const where = ZONE_LABEL[item.zone] || item.zone;
const what = item.action === 'level'
? 'Poner ' + where + ' al ' + item.level + '%'
: ACTION_LABEL[item.action] + ' ' + where;
return '<article class="routine"><div><div class="routine-time">' + formatClock(+item.hour, +item.minute) +
'</div><div class="routine-detail">' + what + (item.enabled ? '' : ' · pausada') +
'</div></div><button type="button" aria-label="Eliminar rutina ' + (i + 1) + '" data-remove="' + i + '">×</button></article>';
}).join('');
}
function addSchedule() {
if (!validateFields(['sch-time', 'sch-level'])) return;
if (schedules.length >= 10) {
setStatus('Puedes guardar hasta 10 rutinas');
return;
}
const parts = document.getElementById('sch-time').value.split(':');
const hour = +parts[0];
const minute = +parts[1];
if (!Number.isInteger(hour) || !Number.isInteger(minute)) return;
schedulesDirty = true;
schedules.push({
enabled: true,
hour: hour,
minute: minute,
zone: routineChoice.zone,
action: routineChoice.action,
level: +document.getElementById('sch-level').value
});
renderSchedules();
}
async function saveSchedules() {
schedulesQuietUntil = Date.now() + 8000;
setSaveButtonState('save-routines', 'saving');
try {
const res = await api('/api/schedule', { schedules });
if (res.schedules) schedules = res.schedules;
schedulesDirty = false;
schedulesQuietUntil = Date.now() + 8000;
renderSchedules();
setSaveButtonState('save-routines', 'saved');
setStatus('Rutinas guardadas');
showSaveFeedback('✓ Rutinas guardadas');
} catch (e) {
schedulesQuietUntil = 0;
setSaveButtonState('save-routines', 'dirty');
setStatus(e.message);
showSaveFeedback(e.message, true);
}
}
function readSettingsForm() {
return {
fadeOnMs: +document.getElementById('cfg-fade-on').value,
fadeOffMs: +document.getElementById('cfg-fade-off').value,
fadeGamma: +document.getElementById('cfg-gamma').value,
defaultOnLevel: +document.getElementById('cfg-default-on').value
};
}
function applySettingsFromServer(st, force, token) {
if (!st) return;
if (!force && (Date.now() < settingsQuietUntil || (token != null && token !== settingsSaveToken))) return;
[['cfg-fade-on', st.fadeOnMs], ['cfg-fade-off', st.fadeOffMs], ['cfg-gamma', st.fadeGamma], ['cfg-default-on', st.defaultOnLevel]]
.forEach(([id, value]) => {
if (Number.isFinite(+value)) setFieldValue(id, value, force);
});
}
async function saveSettings() {
if (!validateFields(['cfg-fade-on', 'cfg-fade-off', 'cfg-gamma', 'cfg-default-on'])) return;
const payload = readSettingsForm();
if (Object.values(payload).some((value) => !Number.isFinite(value))) {
setStatus('Revisa los valores');
return;
}
settingsSaveToken++;
settingsQuietUntil = Date.now() + 10000;
setSaveButtonState('save-settings', 'saving');
try {
const res = await api('/api/settings', { settings: payload });
['cfg-fade-on', 'cfg-fade-off', 'cfg-gamma', 'cfg-default-on'].forEach((id) => dirtyFields.delete(id));
applySettingsFromServer(res.settings, true);
settingsQuietUntil = Date.now() + 3000;
setSaveButtonState('save-settings', 'saved');
setStatus('Encendido guardado');
showSaveFeedback('✓ Encendido guardado');
poll();
} catch (e) {
settingsSaveToken--;
settingsQuietUntil = 0;
setSaveButtonState('save-settings', 'dirty');
setStatus(e.message);
showSaveFeedback(e.message, true);
}
}
function applyAlternateFromServer(alt, force) {
if (!alt) return;
if (!force && Date.now() < alternateQuietUntil) return;
setFieldValue('alt-period', alt.period, force);
setFieldValue('alt-level', alt.level, force);
alternateOn = !!alt.enabled;
paint();
}
async function saveAlternate() {
if (!validateFields(['alt-level', 'alt-period'])) return;
alternateQuietUntil = Date.now() + 8000;
setSaveButtonState('save-alternate', 'saving');
try {
const res = await api('/api/alternate', {
period: +document.getElementById('alt-period').value,
level: +document.getElementById('alt-level').value
});
['alt-period', 'alt-level'].forEach((id) => dirtyFields.delete(id));
applyAlternateFromServer(res.alternate, true);
alternateQuietUntil = Date.now() + 8000;
setSaveButtonState('save-alternate', 'saved');
setStatus('Modo alternado guardado');
showSaveFeedback('✓ Modo alternado guardado');
} catch (e) {
alternateQuietUntil = 0;
setSaveButtonState('save-alternate', 'dirty');
setStatus(e.message);
showSaveFeedback(e.message, true);
}
}
const CAMERA_URL_KEY = 'homeCameraStreamUrl';
const CAMERA_DEFAULT_URL = 'http://192.168.0.8:8080/stream.mjpg';
const CAMERA_CONNECT_TIMEOUT_MS = 8000;
let cameraOpen = false;
let cameraConnectToken = 0;
let cameraFailTimer = null;
function normalizeCameraUrl(value) {
return String(value || '').trim().replace(/\/$/, '');
}
function getCameraUrl() {
try {
const saved = normalizeCameraUrl(localStorage.getItem(CAMERA_URL_KEY) || '');
if (saved) return saved;
} catch (e) {}
return CAMERA_DEFAULT_URL;
}
function loadCameraUrlField() {
setFieldValue('camera-url', getCameraUrl(), true);
dirtyFields.delete('camera-url');
setSaveButtonState('save-camera', 'idle');
}
function paintCamera() {
const tile = document.getElementById('tile-camera');
const extra = document.getElementById('extra-camera');
const openBtn = document.getElementById('open-camera');
const sub = document.getElementById('camera-sub');
if (!tile || !extra || !openBtn || !sub) return;
tile.classList.add('is-expanded');
extra.hidden = false;
openBtn.setAttribute('aria-expanded', 'true');
if (!cameraOpen) {
sub.textContent = 'En espera';
return;
}
const err = document.getElementById('camera-error');
const loading = document.getElementById('camera-loading');
if (err && !err.hidden) sub.textContent = 'No disponible';
else if (loading && !loading.hidden) sub.textContent = 'Conectando…';
else sub.textContent = 'En vivo';
}
function showCameraError() {
const img = document.getElementById('camera-stream');
const err = document.getElementById('camera-error');
const loading = document.getElementById('camera-loading');
if (!img || !err) return;
clearTimeout(cameraFailTimer);
cameraFailTimer = null;
img.onload = null;
img.onerror = null;
img.removeAttribute('src');
img.src = '';
img.hidden = true;
if (loading) loading.hidden = true;
err.hidden = false;
paintCamera();
}
function showCameraStream() {
const img = document.getElementById('camera-stream');
const err = document.getElementById('camera-error');
const loading = document.getElementById('camera-loading');
if (!img || !err) return;
clearTimeout(cameraFailTimer);
cameraFailTimer = null;
err.hidden = true;
if (loading) loading.hidden = true;
img.hidden = false;
paintCamera();
}
function disconnectCamera() {
const img = document.getElementById('camera-stream');
const err = document.getElementById('camera-error');
const loading = document.getElementById('camera-loading');
cameraConnectToken++;
clearTimeout(cameraFailTimer);
cameraFailTimer = null;
if (img) {
img.onload = null;
img.onerror = null;
img.removeAttribute('src');
img.src = '';
img.hidden = true;
}
if (err) err.hidden = true;
if (loading) loading.hidden = true;
}
function connectCamera() {
const img = document.getElementById('camera-stream');
const err = document.getElementById('camera-error');
const loading = document.getElementById('camera-loading');
if (!img || !err) return;
const token = ++cameraConnectToken;
clearTimeout(cameraFailTimer);
cameraFailTimer = null;
err.hidden = true;
img.hidden = true;
if (loading) loading.hidden = false;
img.onload = null;
img.onerror = null;
img.removeAttribute('src');
img.src = '';
const url = getCameraUrl();
img.onload = () => {
if (token !== cameraConnectToken || !cameraOpen) return;
showCameraStream();
};
img.onerror = () => {
if (token !== cameraConnectToken || !cameraOpen) return;
showCameraError();
};
cameraFailTimer = setTimeout(() => {
if (token !== cameraConnectToken || !cameraOpen) return;
if (img.hidden || err.hidden === false) showCameraError();
}, CAMERA_CONNECT_TIMEOUT_MS);
img.src = url;
paintCamera();
}
function setCameraOpen(open) {
cameraOpen = !!open;
if (cameraOpen) connectCamera();
else disconnectCamera();
paintCamera();
}
function saveCameraUrl() {
const input = document.getElementById('camera-url');
if (!input || !input.reportValidity()) return;
const url = normalizeCameraUrl(input.value);
if (!url) {
input.focus();
return;
}
try {
localStorage.setItem(CAMERA_URL_KEY, url);
} catch (e) {
setStatus('No se pudo guardar la URL');
showSaveFeedback('No se pudo guardar la URL', true);
return;
}
input.value = url;
dirtyFields.delete('camera-url');
setSaveButtonState('save-camera', 'saved');
setStatus('URL de cámara guardada');
showSaveFeedback('✓ Cámara guardada');
if (cameraOpen) connectCamera();
}
const PRINTER_URL_KEY = 'homeMoonrakerUrl';
const PRINTER_DEFAULT_URL = 'http://192.168.0.6:7125';
const PRINTER_OBJECTS = {
print_stats: null,
virtual_sdcard: null,
pause_resume: null,
display_status: null,
gcode_move: null,
exclude_object: null
};
const PRINTER_STATE_ES = {
standby: 'En espera',
ready: 'Lista',
printing: 'Imprimiendo',
paused: 'Pausada',
complete: 'Completada',
cancelled: 'Cancelada',
canceled: 'Cancelada',
error: 'Error'
};
const BED_MM = 325;
let printerLive = false;
let printerConnected = false;
let printerFresh = false;
let printerBusy = false;
let printerStatus = {};
let printerWs = null;
let printerWsId = 1;
let printerReconnectTimer = null;
let printerPendingExclude = null;
let partsOpen = false;
let selectedPartName = null;
let confirmAction = null;
function normalizePrinterUrl(value) {
return String(value || '').trim().replace(/\/$/, '');
}
function getPrinterUrl() {
try {
const saved = normalizePrinterUrl(localStorage.getItem(PRINTER_URL_KEY) || '');
if (saved) return saved;
} catch (e) {}
return PRINTER_DEFAULT_URL;
}
function printerWsUrl(httpBase) {
try {
const u = new URL(httpBase);
u.protocol = u.protocol === 'https:' ? 'wss:' : 'ws:';
u.pathname = '/websocket';
u.search = '';
u.hash = '';
return u.toString();
} catch (e) {
return '';
}
}
function loadPrinterUrlField() {
setFieldValue('printer-url', getPrinterUrl(), true);
dirtyFields.delete('printer-url');
setSaveButtonState('save-printer', 'idle');
}
function savePrinterUrl() {
const input = document.getElementById('printer-url');
if (!input || !input.reportValidity()) return;
const url = normalizePrinterUrl(input.value);
if (!url) {
input.focus();
return;
}
try {
localStorage.setItem(PRINTER_URL_KEY, url);
} catch (e) {
setStatus('No se pudo guardar la URL');
showSaveFeedback('No se pudo guardar la URL', true);
return;
}
input.value = url;
dirtyFields.delete('printer-url');
setSaveButtonState('save-printer', 'saved');
setStatus('URL de impresora guardada');
showSaveFeedback('✓ Impresora guardada');
if (printerLive) {
stopPrinterLive();
startPrinterLive();
refreshGcodeList();
}
}
function deepMerge(target, source) {
if (!source || typeof source !== 'object') return target;
Object.keys(source).forEach((key) => {
const value = source[key];
if (value && typeof value === 'object' && !Array.isArray(value)) {
if (!target[key] || typeof target[key] !== 'object' || Array.isArray(target[key])) target[key] = {};
deepMerge(target[key], value);
} else {
target[key] = value;
}
});
return target;
}
function formatDuration(seconds) {
const total = Math.max(0, Math.round(+seconds || 0));
const h = Math.floor(total / 3600);
const m = Math.floor((total % 3600) / 60);
const s = total % 60;
if (h > 0) return h + ' h ' + String(m).padStart(2, '0') + ' min';
if (m > 0) return m + ' min ' + String(s).padStart(2, '0') + ' s';
return s + ' s';
}
function printerStateLabel(state) {
const key = String(state || '').toLowerCase();
return PRINTER_STATE_ES[key] || (state ? String(state) : 'Desconocido');
}
function isPrinterPaused() {
const pause = printerStatus.pause_resume || {};
const state = String((printerStatus.print_stats || {}).state || '').toLowerCase();
return !!pause.is_paused || state === 'paused';
}
function isPrinterPrintingLike() {
const state = String((printerStatus.print_stats || {}).state || '').toLowerCase();
return state === 'printing' || isPrinterPaused();
}
function setPrinterActionMsg(message, isError) {
const el = document.getElementById('printer-action-msg');
if (!el) return;
el.textContent = message || '';
el.style.color = isError ? '#ffb4a8' : '';
}
function setPartsMsg(message, isError) {
const el = document.getElementById('parts-msg');
if (!el) return;
el.textContent = message || '';
el.style.color = isError ? '#ffb4a8' : '';
}
function openConfirm(title, body, onConfirm) {
confirmAction = onConfirm;
document.getElementById('confirm-title').textContent = title;
document.getElementById('confirm-body').textContent = body;
document.getElementById('confirm-sheet').hidden = false;
}
function closeConfirm() {
confirmAction = null;
document.getElementById('confirm-sheet').hidden = true;
}
function paintPrinter() {
const offline = document.getElementById('printer-offline');
const fileEl = document.getElementById('printer-file');
const stateEl = document.getElementById('printer-state');
const progressEl = document.getElementById('printer-progress');
const fillEl = document.getElementById('printer-progress-fill');
const etaEl = document.getElementById('printer-eta');
const elapsedEl = document.getElementById('printer-elapsed');
const speedEl = document.getElementById('printer-speed');
const filamentEl = document.getElementById('printer-filament');
const pauseBtn = document.getElementById('printer-pause-resume');
const cancelBtn = document.getElementById('printer-cancel');
const speedInput = document.getElementById('printer-speed-input');
const speedApply = document.getElementById('printer-speed-apply');
if (!offline || !fileEl) return;
offline.hidden = printerConnected;
const stats = printerStatus.print_stats || {};
const sd = printerStatus.virtual_sdcard || {};
const move = printerStatus.gcode_move || {};
const display = printerStatus.display_status || {};
const filename = stats.filename || 'Sin archivo';
const state = String(stats.state || '').toLowerCase();
const progress = Number.isFinite(+sd.progress) ? Math.max(0, Math.min(1, +sd.progress)) : null;
const speedFactor = Number.isFinite(+move.speed_factor) ? +move.speed_factor : null;
const elapsed = Number.isFinite(+stats.print_duration) ? +stats.print_duration : null;
const paused = isPrinterPaused();
fileEl.textContent = filename;
stateEl.textContent = printerConnected
? printerStateLabel(state || 'standby')
: 'Impresora sin conexión';
if (progress == null) {
progressEl.textContent = '—';
fillEl.style.width = '0%';
} else {
const pct = Math.round(progress * 1000) / 10;
progressEl.textContent = (Number.isInteger(pct) ? pct.toFixed(0) : pct.toFixed(1)) + '%';
fillEl.style.width = Math.max(0, Math.min(100, progress * 100)) + '%';
}
if (elapsed == null) elapsedEl.textContent = '—';
else elapsedEl.textContent = formatDuration(elapsed);
if (paused) etaEl.textContent = 'En pausa';
else if (progress == null || progress <= 0 || elapsed == null) etaEl.textContent = 'Calculando…';
else etaEl.textContent = formatDuration(elapsed * (1 - progress) / progress);
if (speedFactor == null) speedEl.textContent = '—';
else {
const speedPct = Math.round(speedFactor * 100);
speedEl.textContent = speedPct + '%';
if (document.activeElement !== speedInput) speedInput.value = String(speedPct);
}
const showFilament = printerConnected && paused && String(display.message || '') === 'CAMBIO_FILAMENTO';
filamentEl.hidden = !showFilament;
const canCommand = printerConnected && printerFresh && !printerBusy;
const activeJob = isPrinterPrintingLike();
pauseBtn.disabled = !canCommand || !activeJob;
cancelBtn.disabled = !canCommand || !activeJob;
speedInput.disabled = !canCommand;
speedApply.disabled = !canCommand;
pauseBtn.textContent = paused ? 'Reanudar' : 'Pausar';
if (printerPendingExclude) {
const excluded = ((printerStatus.exclude_object || {}).excluded_objects) || [];
if (excluded.indexOf(printerPendingExclude) >= 0) {
setPartsMsg('Pieza excluida: ' + printerPendingExclude);
printerPendingExclude = null;
} else {
setPartsMsg('Exclusión pendiente…');
}
}
paintParts();
}
function encodeMoonrakerPath(path) {
return String(path || '').split('/').map(encodeURIComponent).join('/');
}
function moonrakerCorsHint(err) {
const msg = (err && err.message) || '';
if (/CORS|Failed to fetch|NetworkError|Load failed|red o CORS/i.test(msg)) {
return msg + '. Si abres el panel desde otro origen, añade ese dominio en cors_domains de [authorization] en moonraker.conf.';
}
return msg;
}
async function moonrakerFetch(path, options) {
const base = getPrinterUrl();
const opts = options || {};
const headers = Object.assign({}, opts.headers || {});
let body;
if (opts.formData) {
body = opts.formData;
} else if (opts.body !== undefined && opts.body !== null) {
if (!headers['Content-Type']) headers['Content-Type'] = 'application/json';
body = typeof opts.body === 'string' ? opts.body : JSON.stringify(opts.body);
}
let response;
try {
response = await fetch(base + path, {
method: opts.method || 'GET',
headers,
body
});
} catch (e) {
const err = new Error(moonrakerCorsHint({ message: 'No se pudo contactar Moonraker (red o CORS)' }));
err.cause = e;
throw err;
}
const text = await response.text();
let data = {};
try { data = text ? JSON.parse(text) : {}; }
catch (e) { throw new Error('Respuesta no válida de Moonraker'); }
if (!response.ok) {
const msg = (data.error && (data.error.message || data.error)) || ('HTTP ' + response.status);
throw new Error(String(msg));
}
if (data.error) throw new Error(data.error.message || 'Error de Moonraker');
return data;
}
function moonrakerUploadFile(file, onProgress) {
return new Promise((resolve, reject) => {
const base = getPrinterUrl();
const xhr = new XMLHttpRequest();
xhr.open('POST', base + '/server/files/upload');
xhr.responseType = 'text';
xhr.upload.onprogress = (event) => {
if (!onProgress || !event.lengthComputable) return;
onProgress(event.loaded / event.total);
};
xhr.onload = () => {
let data = {};
try { data = xhr.responseText ? JSON.parse(xhr.responseText) : {}; }
catch (e) {
reject(new Error('Respuesta no válida de Moonraker'));
return;
}
if (xhr.status < 200 || xhr.status >= 300) {
const msg = (data.error && (data.error.message || data.error)) || ('HTTP ' + xhr.status);
reject(new Error(String(msg)));
return;
}
if (data.error) {
reject(new Error(data.error.message || 'Error de Moonraker'));
return;
}
resolve(data);
};
xhr.onerror = () => {
reject(new Error(moonrakerCorsHint({ message: 'No se pudo contactar Moonraker (red o CORS)' })));
};
const form = new FormData();
form.append('file', file, file.name);
xhr.send(form);
});
}
let gcodeFiles = [];
let gcodeSelected = new Set();
let gcodeMeta = {};
let gcodeBusy = false;
let gcodeListToken = 0;
function setGcodeMsg(message, isError) {
const el = document.getElementById('gcode-msg');
if (!el) return;
el.textContent = message || '';
el.style.color = isError ? '#ffb4a8' : '';
}
function formatBytes(bytes) {
const n = Number(bytes);
if (!Number.isFinite(n) || n < 0) return '—';
if (n < 1024) return n + ' B';
if (n < 1024 * 1024) return (n / 1024).toFixed(n < 10 * 1024 ? 1 : 0) + ' KB';
return (n / (1024 * 1024)).toFixed(n < 10 * 1024 * 1024 ? 1 : 0) + ' MB';
}
function formatEpochDate(epochSec) {
const n = Number(epochSec);
if (!Number.isFinite(n) || n <= 0) return '—';
try {
return new Date(n * 1000).toLocaleString('es-MX', {
dateStyle: 'short',
timeStyle: 'short'
});
} catch (e) {
return '—';
}
}
function formatEstimatedPrint(seconds) {
const n = Math.max(0, Math.round(Number(seconds) || 0));
if (!n) return null;
const h = Math.floor(n / 3600);
const m = Math.floor((n % 3600) / 60);
if (h <= 0) return m + ' min';
if (m <= 0) return h + ' h';
return h + ' h ' + m + ' min';
}
function gcodeBaseName(path) {
const parts = String(path || '').split('/');
return parts[parts.length - 1] || path;
}
function paintGcodeActions() {
const printBtn = document.getElementById('gcode-print');
const deleteBtn = document.getElementById('gcode-delete');
if (!printBtn || !deleteBtn) return;
const count = gcodeSelected.size;
printBtn.disabled = gcodeBusy || count !== 1;
deleteBtn.disabled = gcodeBusy || count < 1;
}
function pickLargestThumbnail(thumbs) {
if (!Array.isArray(thumbs) || !thumbs.length) return null;
let best = null;
let bestArea = -1;
thumbs.forEach((t) => {
if (!t || !t.relative_path) return;
const area = (Number(t.width) || 0) * (Number(t.height) || 0);
if (area >= bestArea) {
bestArea = area;
best = t;
}
});
return best;
}
function paintGcodeList() {
const list = document.getElementById('gcode-list');
if (!list) return;
list.innerHTML = '';
if (!gcodeFiles.length) {
const empty = document.createElement('p');
empty.className = 'gcode-empty';
empty.id = 'gcode-empty';
empty.textContent = 'Sin archivos todavía';
list.appendChild(empty);
paintGcodeActions();
return;
}
gcodeFiles.forEach((file) => {
const path = file.path;
const meta = gcodeMeta[path] || {};
const item = document.createElement('label');
item.className = 'gcode-item';
item.dataset.path = path;
const check = document.createElement('input');
check.type = 'checkbox';
check.checked = gcodeSelected.has(path);
check.addEventListener('change', () => {
if (check.checked) gcodeSelected.add(path);
else gcodeSelected.delete(path);
paintGcodeActions();
});
const thumbWrap = document.createElement('div');
const thumbInfo = pickLargestThumbnail(meta.thumbnails);
if (thumbInfo) {
const img = document.createElement('img');
img.className = 'gcode-thumb';
img.alt = '';
img.loading = 'lazy';
img.src = getPrinterUrl() + '/server/files/gcodes/' + encodeMoonrakerPath(thumbInfo.relative_path);
img.onerror = () => {
const ph = document.createElement('div');
ph.className = 'gcode-thumb-ph';
ph.textContent = 'GCODE';
img.replaceWith(ph);
};
thumbWrap.appendChild(img);
} else {
const ph = document.createElement('div');
ph.className = 'gcode-thumb-ph';
ph.textContent = 'GCODE';
thumbWrap.appendChild(ph);
}
const copy = document.createElement('div');
copy.className = 'gcode-copy';
const name = document.createElement('p');
name.className = 'gcode-name';
name.textContent = gcodeBaseName(path);
const metaLine = document.createElement('p');
metaLine.className = 'gcode-meta';
const bits = [formatBytes(file.size), formatEpochDate(file.modified)];
const eta = formatEstimatedPrint(meta.estimated_time);
if (eta) bits.push(eta);
if (meta.filament_weight_total != null && Number.isFinite(+meta.filament_weight_total)) {
bits.push((+meta.filament_weight_total).toFixed(1) + ' g');
}
if (meta.layer_height != null && Number.isFinite(+meta.layer_height)) {
bits.push((+meta.layer_height) + ' mm capa');
}
metaLine.textContent = bits.join(' · ');
copy.appendChild(name);
copy.appendChild(metaLine);
item.appendChild(check);
item.appendChild(thumbWrap);
item.appendChild(copy);
list.appendChild(item);
});
paintGcodeActions();
}
async function loadGcodeMetadata(path) {
try {
const data = await moonrakerFetch('/server/files/metadata?filename=' + encodeMoonrakerPath(path));
const result = data.result || {};
gcodeMeta[path] = {
thumbnails: result.thumbnails || [],
estimated_time: result.estimated_time,
filament_weight_total: result.filament_weight_total,
layer_height: result.layer_height
};
} catch (e) {
gcodeMeta[path] = gcodeMeta[path] || {};
}
}
async function refreshGcodeList() {
const token = ++gcodeListToken;
setGcodeMsg('Cargando archivos…');
try {
const data = await moonrakerFetch('/server/files/list?root=gcodes');
if (token !== gcodeListToken) return;
const rows = Array.isArray(data.result) ? data.result.slice() : [];
rows.sort((a, b) => (Number(b.modified) || 0) - (Number(a.modified) || 0));
gcodeFiles = rows.filter((row) => row && row.path);
const keep = new Set(gcodeFiles.map((f) => f.path));
gcodeSelected.forEach((path) => {
if (!keep.has(path)) gcodeSelected.delete(path);
});
paintGcodeList();
setGcodeMsg(gcodeFiles.length ? '' : 'Sin archivos todavía');
await Promise.all(gcodeFiles.map(async (file) => {
await loadGcodeMetadata(file.path);
if (token !== gcodeListToken) return;
paintGcodeList();
}));
} catch (e) {
if (token !== gcodeListToken) return;
setGcodeMsg(moonrakerCorsHint(e), true);
}
}
function renderUploadQueue(items) {
const box = document.getElementById('gcode-upload-list');
if (!box) return;
box.hidden = !items.length;
box.innerHTML = '';
items.forEach((item) => {
const row = document.createElement('div');
row.className = 'gcode-upload-item';
const copy = document.createElement('div');
copy.className = 'gcode-copy';
copy.style.gridColumn = '1 / -1';
const name = document.createElement('p');
name.className = 'gcode-name';
name.textContent = item.name;
const bar = document.createElement('div');
bar.className = 'gcode-progress';
const fill = document.createElement('span');
fill.style.width = Math.round((item.progress || 0) * 100) + '%';
bar.appendChild(fill);
const status = document.createElement('p');
status.className = 'gcode-upload-status' + (item.error ? ' is-error' : item.done ? ' is-ok' : '');
status.textContent = item.error || item.status || '';
copy.appendChild(name);
copy.appendChild(bar);
copy.appendChild(status);
row.appendChild(copy);
box.appendChild(row);
});
}
async function uploadGcodeFiles(fileList) {
const files = Array.from(fileList || []).filter((f) => f && f.name);
if (!files.length || gcodeBusy) return;
gcodeBusy = true;
paintGcodeActions();
const items = files.map((file) => ({
name: file.name,
progress: 0,
status: 'En cola…',
done: false,
error: ''
}));
renderUploadQueue(items);
setGcodeMsg('Subiendo…');
let failed = 0;
for (let i = 0; i < files.length; i++) {
const file = files[i];
items[i].status = 'Subiendo…';
renderUploadQueue(items);
try {
await moonrakerUploadFile(file, (pct) => {
items[i].progress = pct;
items[i].status = Math.round(pct * 100) + '%';
renderUploadQueue(items);
});
items[i].progress = 1;
items[i].done = true;
items[i].status = 'Listo';
renderUploadQueue(items);
} catch (e) {
failed += 1;
items[i].error = moonrakerCorsHint(e);
items[i].status = '';
renderUploadQueue(items);
}
}
gcodeBusy = false;
paintGcodeActions();
await refreshGcodeList();
if (failed) setGcodeMsg('Algunos archivos no se subieron (' + failed + ')', true);
else setGcodeMsg('Subida completa');
}
function selectedGcodePaths() {
return Array.from(gcodeSelected);
}
async function requestGcodePrint() {
const paths = selectedGcodePaths();
if (paths.length !== 1 || gcodeBusy) return;
const path = paths[0];
try {
const data = await moonrakerFetch('/printer/objects/query?print_stats');
const state = String((((data.result || {}).status || {}).print_stats || {}).state || '').toLowerCase();
if (state === 'printing' || state === 'paused') {
setGcodeMsg('La impresora está ' + (state === 'paused' ? 'en pausa' : 'imprimiendo') + '; no se puede iniciar otra.', true);
return;
}
} catch (e) {
setGcodeMsg(moonrakerCorsHint(e), true);
return;
}
openConfirm('Imprimir', '¿Iniciar «' + gcodeBaseName(path) + '» y dejar la velocidad en 70%?', () => {
closeConfirm();
gcodeBusy = true;
paintGcodeActions();
setGcodeMsg('Iniciando impresión…');
(async () => {
try {
await moonrakerFetch('/printer/print/start?filename=' + encodeMoonrakerPath(path), {
method: 'POST',
body: {}
});
await moonrakerFetch('/printer/gcode/script?script=' + encodeURIComponent('M220 S70'), {
method: 'POST',
body: {}
});
setGcodeMsg('Impresión iniciada · velocidad 70%');
} catch (e) {
setGcodeMsg(moonrakerCorsHint(e), true);
} finally {
gcodeBusy = false;
paintGcodeActions();
}
})();
});
}
function requestGcodeDelete() {
const paths = selectedGcodePaths();
if (!paths.length || gcodeBusy) return;
const label = paths.length === 1
? '«' + gcodeBaseName(paths[0]) + '»'
: paths.length + ' archivos';
openConfirm('Borrar archivos', '¿Borrar ' + label + ' de la impresora?', () => {
closeConfirm();
gcodeBusy = true;
paintGcodeActions();
setGcodeMsg('Borrando…');
(async () => {
const errors = [];
for (const path of paths) {
try {
await moonrakerFetch('/server/files/gcodes/' + encodeMoonrakerPath(path), { method: 'DELETE' });
gcodeSelected.delete(path);
} catch (e) {
errors.push(gcodeBaseName(path) + ': ' + moonrakerCorsHint(e));
}
}
gcodeBusy = false;
await refreshGcodeList();
if (errors.length) setGcodeMsg(errors.join(' · '), true);
else setGcodeMsg('Archivos borrados');
})();
});
}
function bindGcodeUi() {
const input = document.getElementById('gcode-file-input');
const drop = document.getElementById('gcode-drop');
if (input) {
input.addEventListener('change', () => {
const files = input.files;
uploadGcodeFiles(files);
input.value = '';
});
}
if (drop) {
['dragenter', 'dragover'].forEach((type) => {
drop.addEventListener(type, (event) => {
event.preventDefault();
drop.classList.add('is-dragover');
});
});
['dragleave', 'drop'].forEach((type) => {
drop.addEventListener(type, (event) => {
event.preventDefault();
if (type === 'dragleave' && drop.contains(event.relatedTarget)) return;
drop.classList.remove('is-dragover');
});
});
drop.addEventListener('drop', (event) => {
const files = event.dataTransfer && event.dataTransfer.files;
if (files && files.length) uploadGcodeFiles(files);
});
}
document.getElementById('gcode-refresh').addEventListener('click', () => refreshGcodeList());
document.getElementById('gcode-print').addEventListener('click', requestGcodePrint);
document.getElementById('gcode-delete').addEventListener('click', requestGcodeDelete);
}
async function loadPrinterSnapshot() {
const query = Object.keys(PRINTER_OBJECTS).join('&');
const data = await moonrakerFetch('/printer/objects/query?' + query);
const status = (data.result && data.result.status) || {};
printerStatus = {};
deepMerge(printerStatus, status);
printerConnected = true;
printerFresh = true;
paintPrinter();
}
function clearPrinterReconnect() {
clearTimeout(printerReconnectTimer);
printerReconnectTimer = null;
}
function schedulePrinterReconnect() {
if (!printerLive || printerReconnectTimer) return;
printerReconnectTimer = setTimeout(() => {
printerReconnectTimer = null;
if (printerLive) connectPrinterSocket();
}, 2500);
}
function markPrinterOffline(message) {
printerConnected = false;
printerFresh = false;
if (message) setPrinterActionMsg(message, true);
paintPrinter();
}
async function connectPrinterSocket() {
if (!printerLive) return;
clearPrinterReconnect();
if (printerWs) {
try { printerWs.onclose = null; printerWs.close(); } catch (e) {}
printerWs = null;
}
try {
await loadPrinterSnapshot();
} catch (e) {
markPrinterOffline(e.message || 'Impresora sin conexión');
schedulePrinterReconnect();
return;
}
const wsUrl = printerWsUrl(getPrinterUrl());
if (!wsUrl) {
markPrinterOffline('URL de Moonraker inválida');
return;
}
let ws;
try {
ws = new WebSocket(wsUrl);
} catch (e) {
markPrinterOffline('No se pudo abrir WebSocket');
schedulePrinterReconnect();
return;
}
printerWs = ws;
ws.onopen = () => {
if (printerWs !== ws) return;
printerConnected = true;
printerFresh = true;
const id = printerWsId++;
ws.send(JSON.stringify({
jsonrpc: '2.0',
method: 'printer.objects.subscribe',
params: { objects: PRINTER_OBJECTS },
id
}));
paintPrinter();
};
ws.onmessage = (event) => {
if (printerWs !== ws) return;
let msg;
try { msg = JSON.parse(event.data); }
catch (e) { return; }
if (msg.method === 'notify_status_update' && Array.isArray(msg.params) && msg.params[0]) {
deepMerge(printerStatus, msg.params[0]);
printerFresh = true;
printerConnected = true;
paintPrinter();
return;
}
if (msg.result && msg.result.status) {
deepMerge(printerStatus, msg.result.status);
printerFresh = true;
printerConnected = true;
paintPrinter();
}
if (msg.error) setPrinterActionMsg(msg.error.message || 'Error WebSocket', true);
};
ws.onerror = () => {};
ws.onclose = () => {
if (printerWs !== ws) return;
printerWs = null;
markPrinterOffline('Impresora sin conexión');
schedulePrinterReconnect();
};
}
function startPrinterLive() {
if (printerLive) return;
printerLive = true;
setPrinterActionMsg('');
connectPrinterSocket();
}
function stopPrinterLive() {
printerLive = false;
clearPrinterReconnect();
if (printerWs) {
try { printerWs.onclose = null; printerWs.close(); } catch (e) {}
printerWs = null;
}
printerConnected = false;
printerFresh = false;
paintPrinter();
}
async function runPrinterAction(action) {
if (printerBusy || !printerConnected || !printerFresh) return;
printerBusy = true;
paintPrinter();
setPrinterActionMsg('Enviando…');
try {
await action();
setPrinterActionMsg('');
} catch (e) {
setPrinterActionMsg(e.message || 'Error', true);
showSaveFeedback(e.message || 'Error', true);
} finally {
printerBusy = false;
paintPrinter();
}
}
function togglePrinterPauseResume() {
const paused = isPrinterPaused();
runPrinterAction(async () => {
await moonrakerFetch(paused ? '/printer/print/resume' : '/printer/print/pause', { method: 'POST', body: {} });
});
}
function requestPrinterCancel() {
if (!printerConnected || !printerFresh || printerBusy) return;
const name = (printerStatus.print_stats || {}).filename || 'esta impresión';
openConfirm('Cancelar impresión', '¿Cancelar por completo «' + name + '»?', () => {
closeConfirm();
runPrinterAction(async () => {
await moonrakerFetch('/printer/print/cancel', { method: 'POST', body: {} });
});
});
}
function applyPrinterSpeed() {
const input = document.getElementById('printer-speed-input');
if (!input || !input.reportValidity()) return;
const pct = Math.round(+input.value);
if (!Number.isFinite(pct) || pct < 1 || pct > 200) {
setPrinterActionMsg('Velocidad inválida', true);
return;
}
runPrinterAction(async () => {
await moonrakerFetch('/printer/gcode/script', {
method: 'POST',
body: { script: 'M220 S' + pct }
});
});
}
function isValidExcludeName(name) {
return /^[A-Za-z0-9_.\-]+$/.test(String(name || ''));
}
function getExcludeObjects() {
const list = ((printerStatus.exclude_object || {}).objects) || [];
return Array.isArray(list) ? list : [];
}
function paintParts() {
const tile = document.getElementById('tile-parts');
const extra = document.getElementById('extra-parts');
const openBtn = document.getElementById('open-parts');
const sub = document.getElementById('parts-sub');
const listEl = document.getElementById('parts-list');
const excludeBtn = document.getElementById('parts-exclude');
if (!tile || !extra || !openBtn || !sub || !listEl || !excludeBtn) return;
tile.classList.toggle('is-expanded', partsOpen);
extra.hidden = !partsOpen;
openBtn.setAttribute('aria-expanded', String(partsOpen));
sub.textContent = partsOpen ? 'Abierto' : 'Cerrado';
const objects = getExcludeObjects();
const excluded = ((printerStatus.exclude_object || {}).excluded_objects) || [];
const current = (printerStatus.exclude_object || {}).current_object || null;
if (selectedPartName && !objects.some((obj) => obj.name === selectedPartName)) selectedPartName = null;
listEl.innerHTML = objects.map((obj) => {
const name = obj.name;
const isExcluded = excluded.indexOf(name) >= 0;
const isCurrent = name === current;
const isSelected = name === selectedPartName;
const badge = isExcluded ? 'Excluida' : (isCurrent ? 'Actual' : (obj.polygon ? '' : 'Centro'));
return '<button class="parts-item' +
(isCurrent ? ' is-current' : '') +
(isExcluded ? ' is-excluded' : '') +
'" type="button" data-part="' + name + '" aria-pressed="' + isSelected + '">' +
'<span class="parts-name">' + name + '</span>' +
(badge ? '<span class="parts-badge">' + badge + '</span>' : '') +
'</button>';
}).join('') || '<p class="help">No hay piezas reportadas.</p>';
const selected = objects.find((obj) => obj.name === selectedPartName);
const selectedExcluded = selected && excluded.indexOf(selected.name) >= 0;
excludeBtn.disabled = !partsOpen || !selected || selectedExcluded || !printerConnected || !printerFresh || printerBusy || !!printerPendingExclude;
if (partsOpen) drawPartsMap();
}
function mmToCanvas(x, y, size) {
const scale = size / BED_MM;
return {
x: x * scale,
y: (BED_MM - y) * scale
};
}
function drawPartsMap() {
const canvas = document.getElementById('parts-canvas');
if (!canvas) return;
const ctx = canvas.getContext('2d');
if (!ctx) return;
const dpr = window.devicePixelRatio || 1;
const cssSize = canvas.clientWidth || 325;
const size = Math.max(1, Math.round(cssSize * dpr));
if (canvas.width !== size || canvas.height !== size) {
canvas.width = size;
canvas.height = size;
}
ctx.clearRect(0, 0, size, size);
ctx.fillStyle = 'rgba(0,0,0,0.18)';
ctx.fillRect(0, 0, size, size);
const objects = getExcludeObjects();
const excluded = ((printerStatus.exclude_object || {}).excluded_objects) || [];
const current = (printerStatus.exclude_object || {}).current_object || null;
objects.forEach((obj) => {
const name = obj.name;
const isExcluded = excluded.indexOf(name) >= 0;
const isCurrent = name === current;
const isSelected = name === selectedPartName;
let fill = 'rgba(196,164,132,0.28)';
let stroke = 'rgba(243,235,227,0.55)';
if (isExcluded) {
fill = 'rgba(120,120,120,0.25)';
stroke = 'rgba(160,160,160,0.45)';
} else if (isCurrent) {
fill = 'rgba(95,159,114,0.35)';
stroke = 'rgba(95,159,114,0.9)';
}
if (isSelected) stroke = 'rgba(255,210,150,0.95)';
ctx.beginPath();
if (Array.isArray(obj.polygon) && obj.polygon.length >= 3) {
obj.polygon.forEach((pt, i) => {
const p = mmToCanvas(+pt[0], +pt[1], size);
if (i === 0) ctx.moveTo(p.x, p.y);
else ctx.lineTo(p.x, p.y);
});
ctx.closePath();
ctx.fillStyle = fill;
ctx.fill();
ctx.lineWidth = Math.max(2, size * 0.006);
ctx.strokeStyle = stroke;
ctx.stroke();
} else if (Array.isArray(obj.center) && obj.center.length >= 2) {
const c = mmToCanvas(+obj.center[0], +obj.center[1], size);
const r = Math.max(6, size * 0.025);
ctx.arc(c.x, c.y, r, 0, Math.PI * 2);
ctx.fillStyle = fill;
ctx.fill();
ctx.lineWidth = Math.max(2, size * 0.006);
ctx.strokeStyle = stroke;
ctx.stroke();
}
});
}
function hitTestPart(clientX, clientY) {
const canvas = document.getElementById('parts-canvas');
if (!canvas) return null;
const rect = canvas.getBoundingClientRect();
if (!rect.width || !rect.height) return null;
const xMm = ((clientX - rect.left) / rect.width) * BED_MM;
const yMm = (1 - ((clientY - rect.top) / rect.height)) * BED_MM;
const objects = getExcludeObjects();
for (let i = objects.length - 1; i >= 0; i--) {
const obj = objects[i];
if (Array.isArray(obj.polygon) && obj.polygon.length >= 3) {
if (pointInPolygon(xMm, yMm, obj.polygon)) return obj.name;
} else if (Array.isArray(obj.center) && obj.center.length >= 2) {
const dx = xMm - +obj.center[0];
const dy = yMm - +obj.center[1];
if ((dx * dx + dy * dy) <= 18 * 18) return obj.name;
}
}
return null;
}
function pointInPolygon(x, y, polygon) {
let inside = false;
for (let i = 0, j = polygon.length - 1; i < polygon.length; j = i++) {
const xi = +polygon[i][0];
const yi = +polygon[i][1];
const xj = +polygon[j][0];
const yj = +polygon[j][1];
const intersect = ((yi > y) !== (yj > y)) && (x < ((xj - xi) * (y - yi)) / ((yj - yi) || 1e-9) + xi);
if (intersect) inside = !inside;
}
return inside;
}
function selectPart(name) {
selectedPartName = name || null;
paintParts();
}
function requestExcludeSelectedPart() {
const objects = getExcludeObjects();
const selected = objects.find((obj) => obj.name === selectedPartName);
if (!selected) return;
if (!isValidExcludeName(selected.name)) {
setPartsMsg('Nombre no válido para G-code', true);
return;
}
const excluded = ((printerStatus.exclude_object || {}).excluded_objects) || [];
if (excluded.indexOf(selected.name) >= 0) {
setPartsMsg('La pieza ya está excluida', true);
return;
}
openConfirm('Excluir pieza', '¿Excluir «' + selected.name + '» de la impresión?', () => {
closeConfirm();
runPrinterAction(async () => {
printerPendingExclude = selected.name;
setPartsMsg('Exclusión pendiente…');
paintParts();
await moonrakerFetch('/printer/gcode/script', {
method: 'POST',
body: { script: 'EXCLUDE_OBJECT NAME=' + selected.name }
});
});
});
}
const WEATHER_CACHE_KEY = 'homeWeatherV2';
const WEATHER_MOODS = ['neutral', 'sunny', 'partly', 'cloudy', 'rain', 'storm', 'night', 'snow'];
const WEATHER_FETCH_MS = 30 * 60 * 1000;
const WEATHER_CACHE_MAX_MS = 2 * 60 * 60 * 1000;
let weatherLat = null;
let weatherLon = null;
let weatherTimerStarted = false;
let lastDateKey = '';
const DIAS = ['Domingo', 'Lunes', 'Martes', 'Miércoles', 'Jueves', 'Viernes', 'Sábado'];
const MESES = ['enero', 'febrero', 'marzo', 'abril', 'mayo', 'junio', 'julio', 'agosto', 'septiembre', 'octubre', 'noviembre', 'diciembre'];
function clockToDate(clock) {
const match = String(clock || '').match(/^(\d{4})-(\d{2})-(\d{2}) (\d{2}):(\d{2}):(\d{2})$/);
if (!match) return new Date();
return new Date(+match[1], +match[2] - 1, +match[3], +match[4], +match[5], +match[6]);
}
function updateDateTimeFromClock(clock) {
const date = clockToDate(clock);
const key = [date.getFullYear(), date.getMonth(), date.getDate()].join('-');
if (key === lastDateKey) return;
lastDateKey = key;
document.getElementById('datetime').textContent =
DIAS[date.getDay()] + ', ' + date.getDate() + ' de ' + MESES[date.getMonth()];
}
function weatherPresentation(code, isDay) {
const c = +code || 0;
if (c >= 95) return { mood: 'storm', emoji: '⛈️', label: 'Tormenta eléctrica' };
if (c >= 71 && c <= 77) return { mood: 'snow', emoji: '❄️', label: 'Nieve' };
if (c >= 85 && c <= 86) return { mood: 'snow', emoji: '🌨️', label: 'Nevada' };
if ((c >= 61 && c <= 67) || (c >= 80 && c <= 82)) return { mood: 'rain', emoji: '🌧️', label: 'Lluvia' };
if (c >= 51 && c <= 57) return { mood: 'rain', emoji: '🌦️', label: 'Llovizna' };
if (c === 45 || c === 48) return { mood: 'cloudy', emoji: '🌫️', label: 'Niebla' };
if (c === 0) {
return isDay
? { mood: 'sunny', emoji: '☀️', label: 'Despejado' }
: { mood: 'night', emoji: '🌙', label: 'Noche despejada' };
}
if (c === 1) {
return isDay
? { mood: 'partly', emoji: '🌤️', label: 'Mayormente despejado' }
: { mood: 'night', emoji: '🌙', label: 'Noche clara' };
}
if (c === 2) return { mood: 'partly', emoji: '⛅', label: 'Parcialmente nublado' };
if (c === 3) return { mood: 'cloudy', emoji: '☁️', label: 'Nublado' };
if (!isDay) return { mood: 'night', emoji: '☁️', label: 'Noche nublada' };
return { mood: 'cloudy', emoji: '☁️', label: 'Nublado' };
}
function applyWeatherBannerMood(mood) {
const banner = document.getElementById('day-banner');
if (!banner) return;
WEATHER_MOODS.forEach((name) => banner.classList.toggle('weather-' + name, name === mood));
}
function renderWeather(data) {
const emojiEl = document.getElementById('weather-emoji');
const labelEl = document.getElementById('weather-label');
const tempWrap = document.getElementById('weather-temp-wrap');
if (!data || data.temp == null) {
applyWeatherBannerMood('neutral');
emojiEl.classList.add('is-hidden');
emojiEl.textContent = '';
labelEl.textContent = '';
tempWrap.classList.add('is-hidden');
tempWrap.setAttribute('aria-hidden', 'true');
return;
}
const isDay = data.isDay != null ? !!data.isDay : (new Date().getHours() >= 7 && new Date().getHours() < 19);
const view = weatherPresentation(data.code, isDay);
applyWeatherBannerMood(view.mood);
emojiEl.textContent = view.emoji;
emojiEl.classList.remove('is-hidden');
labelEl.textContent = view.label;
document.getElementById('weather-temp').textContent = Math.round(+data.temp) + '°';
tempWrap.classList.remove('is-hidden');
tempWrap.setAttribute('aria-hidden', 'false');
}
function readWeatherCache() {
try { return JSON.parse(localStorage.getItem(WEATHER_CACHE_KEY) || 'null'); }
catch (e) { return null; }
}
async function fetchWeatherFromNetwork() {
if (weatherLat == null || weatherLon == null) return;
try {
const response = await fetch('https://api.open-meteo.com/v1/forecast?latitude=' + weatherLat + '&longitude=' + weatherLon + '&current=temperature_2m,weather_code,is_day');
if (!response.ok) throw new Error('clima');
const json = await response.json();
const current = json.current || {};
const data = { temp: current.temperature_2m, code: current.weather_code, isDay: current.is_day === 1 };
localStorage.setItem(WEATHER_CACHE_KEY, JSON.stringify({ ts: Date.now(), data }));
renderWeather(data);
} catch (e) {
const cached = readWeatherCache();
if (cached && Date.now() - cached.ts < WEATHER_CACHE_MAX_MS) renderWeather(cached.data);
}
}
function syncWeatherCoords(s) {
if (!Number.isFinite(+s.weatherLat) || !Number.isFinite(+s.weatherLon)) return;
const changed = weatherLat !== +s.weatherLat || weatherLon !== +s.weatherLon;
weatherLat = +s.weatherLat;
weatherLon = +s.weatherLon;
if (!changed && weatherTimerStarted) return;
weatherTimerStarted = true;
const cached = readWeatherCache();
if (cached && Date.now() - cached.ts < WEATHER_CACHE_MAX_MS) renderWeather(cached.data);
fetchWeatherFromNetwork();
setInterval(fetchWeatherFromNetwork, WEATHER_FETCH_MS);
}
function applyStateFromPoll(s, token, gen) {
if (!s.cuna || !s.setup) throw new Error('Estado inválido');
updateDateTimeFromClock(s.clock);
syncWeatherCoords(s);
['cuna', 'setup'].forEach((zone) => acceptZone(zone, s[zone]));
if (!routinePending && gen === routineGen) applyRoutinesFromServer(s);
applyAlternateFromServer(s.alternate, false);
applySettingsFromServer(s.settings, false, token);
if (!schedulesDirty && Date.now() >= schedulesQuietUntil) {
schedules = s.schedules || [];
renderSchedules();
}
paint();
}
let liveError = '';
let groupConfigLoaded = false;
async function refreshGroupConfig(force) {
if (groupConfigLoaded && !force) return;
try {
applyRoutinesFromServer(await api('/api/routines'));
groupConfigLoaded = true;
paint();
} catch (e) {
if (!groupConfigLoaded && !liveError) setStatus(e.message);
}
}
async function poll() {
if (pollRunning) {
pollQueued = true;
return;
}
pollRunning = true;
const token = settingsSaveToken;
const gen = routineGen;
try {
applyStateFromPoll(await api('/api/state'), token, gen);
if (!groupConfigLoaded) refreshGroupConfig();
if (liveError) {
liveError = '';
setStatus('');
}
} catch (e) {
if (e.name !== 'AbortError') {
liveError = e.message;
setStatus(e.message);
}
} finally {
pollRunning = false;
if (pollQueued) {
pollQueued = false;
poll();
}
}
}
function applyOtaStatus(o) {
if (!o) return;
document.getElementById('ota-version').textContent = 'v' + o.version + (o.latest ? ' · publicada v' + o.latest : '');
document.getElementById('ota-msg').textContent = (o.message || o.state || '–') + (o.state === 'downloading' ? ' ' + o.progress + '%' : '');
document.getElementById('ota-btn').disabled = !!o.busy;
}
async function refreshOta() {
try { applyOtaStatus(await api('/api/ota/status')); }
catch (e) { document.getElementById('ota-msg').textContent = e.message; }
}
async function checkOta() {
document.getElementById('ota-btn').disabled = true;
try {
await api('/api/ota/check', {});
document.getElementById('ota-msg').textContent = 'Buscando versión nueva…';
} catch (e) {
document.getElementById('ota-msg').textContent = e.message;
}
setTimeout(refreshOta, 1500);
}
document.querySelectorAll('.tab').forEach((tab) => {
tab.addEventListener('click', () => showView(tab.dataset.view));
});
document.querySelectorAll('[data-page]').forEach((button) => {
button.addEventListener('click', () => showSettingsPage(button.dataset.page));
});
document.querySelectorAll('.back').forEach((button) => {
button.addEventListener('click', () => showSettingsPage('settings-root'));
});
document.querySelectorAll('[data-theme-choice]').forEach((button) => {
button.addEventListener('click', () => setThemePref(button.dataset.themeChoice));
});
if (lightQuery) {
if (lightQuery.addEventListener) lightQuery.addEventListener('change', followSystemTheme);
else if (lightQuery.addListener) lightQuery.addListener(followSystemTheme);
}
document.addEventListener('visibilitychange', () => {
if (!document.hidden) followSystemTheme();
if (document.hidden) {
if (cameraOpen) disconnectCamera();
if (printerLive) stopPrinterLive();
} else {
if (!document.getElementById('view-printer').hidden) {
setCameraOpen(true);
startPrinterLive();
refreshGcodeList();
} else if (cameraOpen) {
connectCamera();
}
}
});
document.getElementById('camera-retry').addEventListener('click', () => {
if (cameraOpen) connectCamera();
});
document.getElementById('save-camera').addEventListener('click', saveCameraUrl);
document.getElementById('camera-url').addEventListener('input', () => markSaveDirty('save-camera'));
document.getElementById('save-printer').addEventListener('click', savePrinterUrl);
document.getElementById('printer-url').addEventListener('input', () => markSaveDirty('save-printer'));
document.getElementById('printer-pause-resume').addEventListener('click', togglePrinterPauseResume);
document.getElementById('printer-cancel').addEventListener('click', requestPrinterCancel);
document.getElementById('printer-speed-apply').addEventListener('click', applyPrinterSpeed);
bindGcodeUi();
document.getElementById('open-parts').addEventListener('click', () => {
partsOpen = !partsOpen;
paintParts();
});
document.getElementById('parts-list').addEventListener('click', (event) => {
const item = event.target.closest('[data-part]');
if (!item) return;
selectPart(item.dataset.part);
});
document.getElementById('parts-canvas').addEventListener('click', (event) => {
const name = hitTestPart(event.clientX, event.clientY);
if (name) selectPart(name);
});
document.getElementById('parts-exclude').addEventListener('click', requestExcludeSelectedPart);
document.getElementById('confirm-cancel').addEventListener('click', closeConfirm);
document.getElementById('confirm-ok').addEventListener('click', () => {
const action = confirmAction;
if (typeof action === 'function') action();
else closeConfirm();
});
document.getElementById('confirm-sheet').addEventListener('click', (event) => {
if (event.target.id === 'confirm-sheet') closeConfirm();
});
window.addEventListener('resize', () => {
if (partsOpen) drawPartsMap();
});
document.getElementById('alt-toggle').addEventListener('click', toggleAlternate);
document.getElementById('alt-switch').addEventListener('click', toggleAlternate);
document.getElementById('group-list').addEventListener('click', (event) => {
const openBtn = event.target.closest('[data-open-group]');
if (openBtn) {
openGroupEditor(openBtn.dataset.openGroup);
return;
}
const sw = event.target.closest('.switch[id^="switch-"]');
if (sw && sw.id.startsWith('switch-')) {
toggleRoutine(sw.id.slice('switch-'.length));
}
});
document.getElementById('add-group').addEventListener('click', addNewGroup);
document.getElementById('close-group-sheet').addEventListener('click', closeGroupEditor);
document.getElementById('group-form').addEventListener('submit', (event) => {
event.preventDefault();
saveGroupEditor();
});
document.getElementById('delete-group').addEventListener('click', deleteEditingGroup);
document.getElementById('grp-add-step').addEventListener('click', () => {
const steps = readGroupStepsFromEditor();
if (steps.length >= MAX_GROUP_STEPS) {
setStatus('Máximo ' + MAX_GROUP_STEPS + ' pasos');
return;
}
steps.push({ zone: 'setup', level: 50, delayMs: 0 });
renderGroupStepEditor(steps);
markSaveDirty('save-group');
});
document.getElementById('grp-next-chips').addEventListener('click', (event) => {
const chip = event.target.closest('[data-grp-next]');
if (!chip) return;
const val = chip.dataset.grpNext;
if (val === 'custom') {
document.querySelectorAll('#grp-next-chips .chip').forEach((c) => c.setAttribute('aria-pressed', 'false'));
chip.setAttribute('aria-pressed', 'true');
const input = document.getElementById('grp-next');
input.hidden = false;
input.focus();
markSaveDirty('save-group');
return;
}
syncGroupNextChips(+val);
markSaveDirty('save-group');
});
document.getElementById('grp-next').addEventListener('input', () => {
syncGroupNextChips(+document.getElementById('grp-next').value);
markSaveDirty('save-group');
});
document.getElementById('grp-steps').addEventListener('click', (event) => {
const zoneBtn = event.target.closest('[data-step-zone]');
if (zoneBtn) {
const row = zoneBtn.closest('.step-row');
row.querySelectorAll('.chip').forEach((c) => c.setAttribute('aria-pressed', 'false'));
zoneBtn.setAttribute('aria-pressed', 'true');
markSaveDirty('save-group');
return;
}
let steps = readGroupStepsFromEditor();
const up = event.target.closest('[data-step-up]');
const down = event.target.closest('[data-step-down]');
const del = event.target.closest('[data-step-del]');
if (up) {
const i = +up.dataset.stepUp;
if (i > 0) {
const t = steps[i - 1];
steps[i - 1] = steps[i];
steps[i] = t;
renderGroupStepEditor(steps);
markSaveDirty('save-group');
}
} else if (down) {
const i = +down.dataset.stepDown;
if (i < steps.length - 1) {
const t = steps[i + 1];
steps[i + 1] = steps[i];
steps[i] = t;
renderGroupStepEditor(steps);
markSaveDirty('save-group');
}
} else if (del) {
const i = +del.dataset.stepDel;
if (steps.length <= 1) return;
steps.splice(i, 1);
renderGroupStepEditor(steps);
markSaveDirty('save-group');
}
});
document.getElementById('grp-label').addEventListener('input', () => {
const idEl = document.getElementById('grp-id');
if (editingGroupIsNew && !idEl.readOnly) {
idEl.value = slugifyGroupId(document.getElementById('grp-label').value);
}
markSaveDirty('save-group');
});
document.getElementById('grp-id').addEventListener('input', () => markSaveDirty('save-group'));
document.getElementById('grp-steps').addEventListener('input', () => markSaveDirty('save-group'));
['cfg-fade-on', 'cfg-fade-off', 'cfg-gamma', 'cfg-default-on'].forEach((id) => {
document.getElementById(id).addEventListener('input', () => markSaveDirty('save-settings'));
});
['alt-level', 'alt-period'].forEach((id) => {
document.getElementById(id).addEventListener('input', () => markSaveDirty('save-alternate'));
});
document.getElementById('save-settings').addEventListener('click', saveSettings);
document.getElementById('save-alternate').addEventListener('click', saveAlternate);
document.getElementById('ota-btn').addEventListener('click', checkOta);
document.getElementById('add-routine').addEventListener('click', addSchedule);
document.getElementById('save-routines').addEventListener('click', saveSchedules);
document.getElementById('routine-list').addEventListener('click', (event) => {
const button = event.target.closest('[data-remove]');
if (!button) return;
schedulesDirty = true;
schedules.splice(+button.dataset.remove, 1);
renderSchedules();
});
document.getElementById('save-link').addEventListener('click', () => {
const input = document.getElementById('esp-base');
if (!input.reportValidity()) return;
localStorage.setItem('espApiBase', input.value.trim().replace(/\/$/, ''));
dirtyFields.delete('esp-base');
setSaveButtonState('save-link', 'saved');
showSaveFeedback('✓ Conexión guardada');
poll();
});
document.getElementById('esp-base').addEventListener('input', () => markSaveDirty('save-link'));
['cuna', 'setup'].forEach((zone) => {
document.getElementById('open-' + zone).addEventListener('click', () => {
expanded = expanded === zone ? null : zone;
paint();
});
document.getElementById('switch-' + zone).addEventListener('click', () => toggleZone(zone));
const slider = document.getElementById('level-' + zone);
slider.addEventListener('pointerdown', () => dragging.add(zone));
const release = () => dragging.delete(zone);
slider.addEventListener('pointerup', release);
slider.addEventListener('pointercancel', release);
slider.addEventListener('input', () => {
const value = Math.round(+slider.value);
expectLevel[zone] = value;
expectSince[zone] = Date.now();
levelShown[zone] = value;
phase[zone] = 'on';
markRoutinesCancelled();
setZoneBrightnessUi(zone, value);
document.getElementById('tile-' + zone).classList.add('is-on');
document.getElementById('hint-' + zone).hidden = true;
document.getElementById('brightness-' + zone).hidden = false;
document.getElementById(zone + '-sub').textContent = value + '%';
sendLevel(zone, value);
});
});
bindChips('zone-chips', 'zone');
bindChips('action-chips', 'action');
document.getElementById('level-box').hidden = true;
applyTheme();
trackFieldEdits();
loadCameraUrlField();
loadPrinterUrlField();
renderSchedules();
renderGroupTiles();
paint();
paintCamera();
paintPrinter();
if (isFileMode()) {
document.getElementById('open-link').hidden = false;
const saved = localStorage.getItem('espApiBase');
if (saved) document.getElementById('esp-base').value = saved;
}
poll();
setInterval(poll, POLL_MS);
setInterval(() => {
if (!document.getElementById('settings-firmware').hidden) refreshOta();
}, 2000);</script>
</body></html>

)rawliteral";
