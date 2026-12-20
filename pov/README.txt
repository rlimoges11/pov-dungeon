POV-Ray Dungeon Kit - clean rebuild
===================================

PROJECT LAYOUT
--------------
src/
  includes/
    dungeon_textures.inc
    dungeon_shapes.inc
  floor_tile_01.pov
  wall_segment_01.pov
  doorway_segment_01.pov
  pillar_01.pov
  test_room_01.pov

PATH RULE
---------
Every .pov scene is directly inside src/.
Every custom include is inside src/includes/.
Every scene uses these exact project-relative paths:
  #include "includes/dungeon_textures.inc"
  #include "includes/dungeon_shapes.inc"

There are no custom includes inside either custom .inc file. This avoids
nested custom-include path ambiguity and circular include dependencies.
dungeon_shapes.inc includes only POV-Ray's standard shapes.inc.

HOW TO RENDER
-------------
Open/render the .pov files from the src directory (or set POV-Ray's
working directory / library path to src). Render PNG with alpha, e.g.
256 x 256. The included render_all.bat changes to src before rendering
all .pov files there and writes PNGs beside their source scenes.

GEOMETRY CONTRACT
-----------------
Coordinate system: X/Y ground plane, Z vertical.
Grid cell: 128 x 128; cell bounds -64..64 when centred at origin.
Floor walking surface: Z=0; foundation underside Z=-10.
Floor flagstone inset: 1.5 units on every side.
Wall segment: local X axis, width 128, depth 12, height 96.
Wall base Z=0. Wall segment centre is supplied to the macro.
Door opening: centred, 36 wide, clear to Z=68; lintel above opening.

MACROS
------
DngStoneBlock(P1, P2, Bevel, Tex)
DngFloorSlab(P1, P2, Bevel, Tex)
DngWallSegment(Center, Width, Depth, Height, Tex)
DngDoorwaySegment(Center, Width, Depth, Height, OpeningWidth, OpeningHeight, Tex)
DngPillar(Center, Width, Depth, Height, Tex)

All macros are defined in includes/dungeon_shapes.inc. Materials are
independently defined in includes/dungeon_textures.inc. Scene files include
both directly; include order is textures first, shapes second.
