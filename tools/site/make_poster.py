#!/usr/bin/env python3
"""Extract the static poster frame for the demo GIF.

Creates docs/screenshots/demo-poster.png (800x500 RGB PNG) from a frame of
docs/screenshots/demo.gif. Pillow is only needed for this asset script.
"""

from __future__ import annotations

import argparse
import os
import sys
from pathlib import Path

try:
    from PIL import Image
except ImportError:  # Windows in-tree Python: Pillow lives in the system Python site-packages.
    candidates = []
    local = os.environ.get("LOCALAPPDATA")
    if local:
        candidates.extend(Path(local).glob("Programs/Python/*/Lib/site-packages"))
    for candidate in candidates:
        if candidate.is_dir():
            sys.path.append(str(candidate))
    from PIL import Image

ROOT = Path(__file__).resolve().parents[2]
GIF_PATH = ROOT / "docs" / "screenshots" / "demo.gif"
POSTER_PATH = ROOT / "docs" / "screenshots" / "demo-poster.png"


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--frame", type=int, default=None,
                        help="GIF frame index (default: about 62%% through the animation)")
    args = parser.parse_args()

    with Image.open(GIF_PATH) as gif:
        frames = getattr(gif, "n_frames", 1)
        frame = args.frame if args.frame is not None else int(round((frames - 1) * 0.62))
        frame = max(0, min(frames - 1, frame))
        gif.seek(frame)
        poster = gif.convert("RGB")
        if poster.size != (800, 500):
            poster = poster.resize((800, 500), Image.Resampling.LANCZOS)
        poster.save(POSTER_PATH, format="PNG", optimize=True)
    print(f"saved {POSTER_PATH} (frame {frame}/{frames}, {poster.size[0]}x{poster.size[1]})")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
