#!/usr/bin/env python3

from __future__ import annotations

import argparse
import sys
from pathlib import Path
from typing import Dict, List, Tuple
from PIL import Image


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(
        description="Convert an indexed PNG into 4bpp tile data."
    )

    parser.add_argument(
        "image",
        type=Path,
        help="input indexed PNG image",
    )

    return parser.parse_args()

def extract_tile(img: Image.Image, tx: int, ty: int) -> bytes:
    pixels = img.load()
    tile_bytes = bytearray()

    x0 = tx * 8
    y0 = ty * 8

    for y in range(8):
        row = []
        for x in range(8):
            p = pixels[x0 + x, y0 + y]
            if not (0 <= p <= 15):
                raise ValueError(f"Pixel index {p} is outside 0..15")
            row.append(p)
        
        for i in range(0, 8, 2):
            tile_bytes.append((row[i] << 4) | row[i + 1])
        
    return bytes(tile_bytes)

def extract_tiles(img: Image.Image, x: int, y: int) -> List[bytes]:
    tiles: List[bytes] = []
    for ty in range(y):
        for tx in range(x):
            tiles.append(extract_tile(img, tx, ty))
        
    return tiles

def write_tiles(path: Path, tiles: List[bytes]) -> None:
    with path.open("wb") as f:
        for tile in tiles:
            if len(tile) != 32:
                raise ValueError("Tile is not 32 bytes.")
            f.write(tile)

def main() -> int:
    args = parse_args()

    in_path = args.image

    if not in_path.exists():
        print(f"Error: file not found: {in_path}", file=sys.stderr)
    
    try:
        img = Image.open(in_path)
    except OSError as e:
        print(f"Error: failed to open image: {e}", file=sys.stderr)
        return 1
    
    if img.mode != "P":
        print("Error: image must be indexed PNG.", file=sys.stderr)
        return 1
    
    try:
        tiles = extract_tiles(img, 16, 16)
    except ValueError as e:
        print(f"Error: {e}", sys.stderr)
        return 1
    
    stem = in_path.with_suffix("")
    tiles_path = stem.with_name(stem.name + "_tiles.bin")

    write_tiles(tiles_path, tiles)

    return 0

if __name__ == '__main__':
    raise SystemExit(main())
