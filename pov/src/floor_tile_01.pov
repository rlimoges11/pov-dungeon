#version 3.7;
#include "includes/dungeon_textures.inc"
#include "includes/dungeon_shapes.inc"
#include "render_setup.inc"

// 128 x 128 floor module; top surface is Z=0.
box { <-64, -64, -10>, <64, 64, -0.8> texture { DngFoundation } }
DngFloorSlab(<-62.5, -62.5, -0.8>, <62.5, 62.5, 0>, 1.5, DngFlagstone)
