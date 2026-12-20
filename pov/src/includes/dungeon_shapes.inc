// Shared dungeon geometry. POV-Ray 3.7+
// This file includes only POV-Ray's standard shapes.inc.
// Project materials are declared separately in dungeon_textures.inc.
#include "shapes.inc"

#macro DngStoneBlock(P1, P2, Bevel, Tex)
    object { Round_Box(P1, P2, Bevel, 0) texture { Tex } }
#end

#macro DngFloorSlab(P1, P2, Bevel, Tex)
    object { Round_Box(P1, P2, Bevel, 0) texture { Tex } }
#end

// Centre is the centre of the wall footprint. The base is at Center.z.
#macro DngWallSegment(Center, Width, Depth, Height, Tex)
    object {
        Round_Box(<-Width/2, -Depth/2, 0>, <Width/2, Depth/2, Height>, 1.6, 0)
        texture { Tex }
        translate Center
    }
#end

// Same placement contract as DngWallSegment. Opening is centred on local X.
#macro DngDoorwaySegment(Center, Width, Depth, Height, OpeningWidth, OpeningHeight, Tex)
    union {
        object {
            Round_Box(<-Width/2, -Depth/2, 0>,
                      <-OpeningWidth/2, Depth/2, Height>, 1.2, 0)
            texture { Tex }
        }
        object {
            Round_Box(<OpeningWidth/2, -Depth/2, 0>,
                      <Width/2, Depth/2, Height>, 1.2, 0)
            texture { Tex }
        }
        object {
            Round_Box(<-OpeningWidth/2, -Depth/2, OpeningHeight>,
                      <OpeningWidth/2, Depth/2, Height>, 1.0, 0)
            texture { DngTrimStone }
        }
        translate Center
    }
#end

#macro DngPillar(Center, Width, Depth, Height, Tex)
    object {
        Round_Box(<-Width/2, -Depth/2, 0>, <Width/2, Depth/2, Height>, 2.0, 0)
        texture { Tex }
        translate Center
    }
#end
