#version 3.7;
#include "includes/dungeon_textures.inc"
#include "includes/dungeon_shapes.inc"
#include "render_setup.inc"

// Centred 36-wide opening, clear to Z=68.
box { <-64, -6, -8>, <64, 6, -0.8> texture { DngMortar } }
DngDoorwaySegment(<0, 0, -0.8>, 128, 12, 96, 36, 68, DngLimestone)
DngStoneBlock(<-66, -8, 92>, <66, 8, 97>, 1.8, DngTrimStone)
