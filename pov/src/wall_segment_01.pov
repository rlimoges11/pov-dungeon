#version 3.7;
#include "includes/dungeon_textures.inc"
#include "includes/dungeon_shapes.inc"
#include "render_setup.inc"

// 128 long x 12 thick x 96 high; local wall axis is X.
box { <-64, -6, -8>, <64, 6, -0.8> texture { DngMortar } }
DngWallSegment(<0, 0, -0.8>, 128, 12, 96, DngLimestone)
DngStoneBlock(<-66, -8, 92>, <66, 8, 97>, 1.8, DngTrimStone)
