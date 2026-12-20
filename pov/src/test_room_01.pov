
#version 3.7;

#include "includes/dungeon_textures.inc"
#include "includes/dungeon_shapes.inc"
#include "render_setup_large.inc"

// ============================================================
// Large test room
// Grid: 3 x 3 cells
// Cell size: 128 x 128
// Room bounds: -192..192
// Floor top: Z=0
// Wall height: 96
// Wall thickness: 12
// ============================================================

// Foundation
box {
    <-192, -192, -10>,
    <192, 192, -0.8>
    texture { DngFoundation }
}

// Floor
DngFloorSlab(
    <-190.5, -190.5, -0.8>,
    <190.5, 190.5, 0>,
    1.5,
    DngFlagstone
)

// ============================================================
// Outer walls
// ============================================================

// Negative Y wall
DngWallSegment(
    <0, -192, 0>,
    384, 12, 96,
    DngLimestone
)

// Positive Y wall with centred doorway
DngDoorwaySegment(
    <0, 192, 0>,
    384, 12, 96,
    36, 68,
    DngLimestone
)

// Negative X wall
DngWallSegment(
    <-192, 0, 0>,
    12, 384, 96,
    DngLimestone
)

// Positive X wall
DngWallSegment(
    <192, 0, 0>,
    12, 384, 96,
    DngLimestone
)
