#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Render the seven Quiet Dark Open Graph cards (1200x630 PNG).

Pillow is only needed for this optional asset script. Each card combines the
app icon, product name, localized tagline, primary action label and two real
screenshots on the flat #0d1015 background.
"""

from __future__ import annotations

import json
import os
import sys
from pathlib import Path

try:
    from PIL import Image, ImageChops, ImageDraw, ImageFont
except ImportError:  # Windows in-tree Python: Pillow lives in the system Python site-packages.
    candidates = []
    local = os.environ.get("LOCALAPPDATA")
    if local:
        candidates.extend(Path(local).glob("Programs/Python/*/Lib/site-packages"))
    for candidate in candidates:
        if candidate.is_dir():
            sys.path.append(str(candidate))
    from PIL import Image, ImageChops, ImageDraw, ImageFont

ROOT = Path(__file__).resolve().parents[2]
DOCS = ROOT / "docs"
SITE = Path(__file__).resolve().parent
LOCALE_DIR = SITE / "locales"

LOCALES = ["en", "ru", "de", "fr", "zh", "ko", "ja"]
VERSION = "1.7.0"
SIZE = (1200, 630)

BG = "#0d1015"
SURFACE = "#131820"
LINE = "#242c39"
LINE_2 = "#2d3747"
TEXT = "#e8edf4"
MUTED = "#8e9bae"
DIM = "#7e8b9e"
ACCENT = "#4c9aff"
INK = "#08111f"

FONT_DIR = Path(os.environ.get("WINDIR", r"C:\Windows")) / "Fonts"
SEGOE_SEMIBOLD = FONT_DIR / "seguisb.ttf"
CONSOLAS = FONT_DIR / "consola.ttf"
CONSOLAS_BOLD = FONT_DIR / "consolab.ttf"
CJK_FONTS = {
    "zh": [FONT_DIR / "msyhbd.ttc", FONT_DIR / "msyh.ttc"],
    "ja": [FONT_DIR / "YuGothB.ttc", FONT_DIR / "YuGothM.ttc"],
    "ko": [FONT_DIR / "malgunbd.ttf", FONT_DIR / "malgun.ttf"],
}

ICON = DOCS / "icon.png"

# Layout
LEFT_X = 72
LEFT_W = 552
BRAND_Y = 64
BRAND_ICON = 56
EYEBROW_Y = 154
TAGLINE_Y = 194
TAGLINE_LINE_GAP = 0.24
BUTTON_H = 54
FOOTER_Y = 572

FRAME_X = 648
FRAME_W = 480
FRAME_PAD_X = 14
FRAME_PAD_Y = 12
FRAME_RADIUS = 14
TOP_FRAME_Y = 72
TOP_H = 211
BOTTOM_FRAME_Y = 301
BOTTOM_H = 307


def load_font(path: Path, size: int) -> ImageFont.FreeTypeFont:
    return ImageFont.truetype(str(path), size)


def text_font(code: str, size: int) -> ImageFont.FreeTypeFont:
    if code in CJK_FONTS:
        for path in CJK_FONTS[code]:
            if path.exists():
                return load_font(path, size)
    return load_font(SEGOE_SEMIBOLD, size)


def mono_font(size: int, bold: bool = False) -> ImageFont.FreeTypeFont:
    path = CONSOLAS_BOLD if bold and CONSOLAS_BOLD.exists() else CONSOLAS
    return load_font(path, size)


CLOSING_PUNCT = set("、。，．！？：；」』）】》〉・,.!?;:)]}％%")
OPENING_PUNCT = set("「『（【《〈([{")


def wrap_text(draw: ImageDraw.ImageDraw, text: str, font, max_width: int, char_mode: bool) -> list[str]:
    if char_mode:
        lines: list[str] = []
        current = ""
        for ch in text:
            if not current:
                current = ch
                continue
            if draw.textlength(current + ch, font=font) <= max_width:
                current += ch
                continue
            if ch in CLOSING_PUNCT and len(current) > 1:
                # Keep closing punctuation attached to the preceding character.
                lines.append(current[:-1].rstrip())
                current = current[-1] + ch
            else:
                lines.append(current.rstrip())
                current = ch.lstrip()
        if current.strip():
            lines.append(current.rstrip())
        for i in range(len(lines) - 1):
            while lines[i] and lines[i][-1] in OPENING_PUNCT and len(lines[i]) > 1:
                moved = lines[i][-1]
                lines[i] = lines[i][:-1]
                lines[i + 1] = moved + lines[i + 1]
        return lines

    tokens = text.split()
    lines = []
    current = ""
    for token in tokens:
        candidate = token if not current else current + " " + token
        if not current or draw.textlength(candidate, font=font) <= max_width:
            current = candidate
        else:
            lines.append(current.rstrip())
            current = token
    if current.strip():
        lines.append(current.strip())
    return lines


def rounded_paste(canvas: Image.Image, image: Image.Image, xy: tuple[int, int], radius: int) -> None:
    mask = Image.new("L", image.size, 0)
    ImageDraw.Draw(mask).rounded_rectangle(
        [0, 0, image.size[0] - 1, image.size[1] - 1], radius=radius, fill=255
    )
    canvas.paste(image, xy, mask)


def paste_frame(draw: ImageDraw.ImageDraw, canvas: Image.Image, path: Path, top: int, height: int) -> None:
    draw.rounded_rectangle(
        [FRAME_X, top, FRAME_X + FRAME_W - 1, top + height - 1],
        radius=FRAME_RADIUS,
        fill=SURFACE,
        outline=LINE,
        width=2,
    )
    inner_w = FRAME_W - 2 * FRAME_PAD_X
    inner_h = height - 2 * FRAME_PAD_Y
    with Image.open(path) as source:
        picture = source.convert("RGB").resize((inner_w, inner_h), Image.Resampling.LANCZOS)
    inner_x = FRAME_X + FRAME_PAD_X
    inner_y = top + FRAME_PAD_Y
    rounded_paste(canvas, picture, (inner_x, inner_y), 7)
    draw.rounded_rectangle(
        [inner_x - 1, inner_y - 1, inner_x + inner_w, inner_y + inner_h],
        radius=7,
        outline=LINE_2,
        width=1,
    )


def shot_path(code: str, name: str) -> Path:
    prefix = {"en": "en-", "ru": ""}.get(code, f"{code}-")
    return DOCS / "screenshots" / f"{prefix}{name}.png"


def paste_pair_frame(draw: ImageDraw.ImageDraw, canvas: Image.Image, code: str, top: int, height: int) -> None:
    """Frame two localized portrait screenshots side by side (popup + settings)."""
    draw.rounded_rectangle(
        [FRAME_X, top, FRAME_X + FRAME_W - 1, top + height - 1],
        radius=FRAME_RADIUS,
        fill=SURFACE,
        outline=LINE,
        width=2,
    )
    inner_w = FRAME_W - 2 * FRAME_PAD_X
    inner_h = height - 2 * FRAME_PAD_Y
    gap = 14
    images: list[Image.Image] = []
    for name in ("popup", "settings-basic"):
        with Image.open(shot_path(code, name)) as source:
            picture = source.convert("RGB")
            width = max(1, int(round(picture.width * inner_h / picture.height)))
            images.append(picture.resize((width, inner_h), Image.Resampling.LANCZOS))
    total = sum(image.width for image in images) + gap
    max_total = inner_w - 16
    if total > max_total:
        factor = (max_total - gap) / sum(image.width for image in images)
        images = [
            image.resize(
                (max(1, int(round(image.width * factor))), max(1, int(round(image.height * factor)))),
                Image.Resampling.LANCZOS,
            )
            for image in images
        ]
        total = sum(image.width for image in images) + gap
    x = FRAME_X + (FRAME_W - total) // 2
    y = top + (height - images[0].height) // 2
    for image in images:
        rounded_paste(canvas, image, (x, y), 7)
        draw.rounded_rectangle(
            [x - 1, y - 1, x + image.width, y + image.height],
            radius=7,
            outline=LINE_2,
            width=1,
        )
        x += image.width + gap


def pick_tagline(draw: ImageDraw.ImageDraw, code: str, text: str) -> tuple[ImageFont.FreeTypeFont, list[str], int]:
    char_mode = code in ("zh", "ja")
    for size in (44, 42, 40, 38, 36, 34, 32, 30, 28):
        font = text_font(code, size)
        lines = wrap_text(draw, text, font, LEFT_W, char_mode)
        line_height = int(round(size * (1.14 + TAGLINE_LINE_GAP)))
        bottom = TAGLINE_Y + len(lines) * line_height
        # Keep room for the primary button and the footer metadata line.
        if len(lines) <= 4 and bottom + 26 + BUTTON_H <= FOOTER_Y - 24:
            return font, lines, line_height
    font = text_font(code, 28)
    lines = wrap_text(draw, text, font, LEFT_W, char_mode)[:4]
    return font, lines, 34


def render_card(code: str, data: dict) -> Path:
    canvas = Image.new("RGBA", SIZE, BG)
    draw = ImageDraw.Draw(canvas)

    # Brand row: app icon + product name.
    with Image.open(ICON) as source:
        icon = source.convert("RGBA").resize((BRAND_ICON, BRAND_ICON), Image.Resampling.LANCZOS)
    icon_mask = Image.new("L", (BRAND_ICON, BRAND_ICON), 0)
    ImageDraw.Draw(icon_mask).rounded_rectangle(
        [0, 0, BRAND_ICON - 1, BRAND_ICON - 1], radius=12, fill=255
    )
    icon.putalpha(ImageChops.multiply(icon.getchannel("A"), icon_mask))
    canvas.alpha_composite(icon, (LEFT_X, BRAND_Y))

    brand_font = load_font(SEGOE_SEMIBOLD, 30)
    draw.text((LEFT_X + BRAND_ICON + 16, BRAND_Y + BRAND_ICON // 2), "Desktop App Groups Plus",
              font=brand_font, fill=TEXT, anchor="lm")

    # Localized eyebrow with a small accent tick, auto-fitted to the left column.
    draw.rectangle([LEFT_X, BRAND_Y + BRAND_ICON + 24, LEFT_X + 26, BRAND_Y + BRAND_ICON + 27], fill=ACCENT)
    eyebrow = data["hero"]["eyebrow"]
    eyebrow_font = text_font(code, 15)
    while eyebrow_font.size > 11 and draw.textlength(eyebrow, font=eyebrow_font) > LEFT_W:
        eyebrow_font = text_font(code, eyebrow_font.size - 1)
    draw.text((LEFT_X, EYEBROW_Y), eyebrow, font=eyebrow_font, fill=MUTED)

    # Localized one-line claim, wrapped and auto-fitted to four lines at most.
    tagline_font, lines, line_height = pick_tagline(draw, code, data["og_tagline"])
    for index, line in enumerate(lines):
        draw.text((LEFT_X, TAGLINE_Y + index * line_height), line, font=tagline_font, fill=TEXT)

    # Primary action pill.
    cta = data["hero"]["primary"]
    cta_font = text_font(code, 21)
    cta_width = int(round(draw.textlength(cta, font=cta_font)))
    tagline_bottom = TAGLINE_Y + len(lines) * line_height
    button_y = max(430, tagline_bottom + 24)
    button_w = cta_width + 48
    draw.rounded_rectangle(
        [LEFT_X, button_y, LEFT_X + button_w, button_y + BUTTON_H], radius=10, fill=ACCENT
    )
    draw.text((LEFT_X + button_w // 2, button_y + BUTTON_H // 2 + 1), cta, font=cta_font, fill=INK, anchor="mm")

    # Footer facts line.
    draw.text((LEFT_X, FOOTER_Y), f"v{VERSION} · MIT · Windows 10/11 x64", font=mono_font(16, False), fill=DIM)

    # Two localized screenshot groups in flat bordered frames.
    paste_frame(draw, canvas, shot_path(code, "tiles"), TOP_FRAME_Y, TOP_H)
    paste_pair_frame(draw, canvas, code, BOTTOM_FRAME_Y, BOTTOM_H)

    out = DOCS / ("og.png" if code == "en" else f"og-{code}.png")
    canvas.convert("RGB").save(out, format="PNG", optimize=True)
    return out


def main() -> int:
    for path in [ICON, SEGOE_SEMIBOLD, CONSOLAS]:
        if not path.exists():
            raise FileNotFoundError(path)
    for code in LOCALES:
        data = json.loads((LOCALE_DIR / f"{code}.json").read_text(encoding="utf-8"))
        out = render_card(code, data)
        print(f"saved {out}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
