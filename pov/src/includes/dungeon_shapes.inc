// Shared modular dungeon geometry. POV-Ray 3.7+
// Grid cell: 128 x 128.
// Wall height: 96. Wall thickness: 12.
// Coordinates: X/Y = horizontal plane; Z = vertical.
// Modular wall edges are deliberately square for exact joins.

#include "shapes.inc"

// General rounded stone block. For non-joining decorative geometry.
#macro DngStoneBlock(P1, P2, Bevel, Tex)
    object {
        Round_Box(P1, P2, Bevel, 0)
        texture { Tex }
    }
#end

// Floor slab using the established 1.5-unit inset and -0.8 underside.
// Center is the tile centre; top surface is at Center.z.
#macro DngFloorTile(Center, Tex)
    box {
        <-62.5, -62.5, -0.8>,
        < 62.5,  62.5,  0>
        texture { Tex }
        translate Center
    }
#end

// General floor slab for custom dimensions.
#macro DngFloorSlab(P1, P2, Bevel, Tex)
    object {
        Round_Box(P1, P2, Bevel, 0)
        texture { Tex }
    }
#end

// Canonical solid wall. Center is the centre of the footprint;
// its base is at Center.z. Square edges preserve modular alignment.
#macro DngWallSegment(Center, Width, Depth, Height, Tex)
    box {
        <-Width/2, -Depth/2, 0>,
        < Width/2,  Depth/2, Height>
        texture { Tex }
        translate Center
    }
#end

// Canonical doorway wall.
// OpeningWidth is the arch diameter.
// OpeningHeight is the total opening height.
// The straight jambs rise OpeningHeight - OpeningWidth/2.
// The top is a true semicircle.
#macro DngDoorwaySegment(Center, Width, Depth, Height, OpeningWidth, OpeningHeight, Tex)
    #local ArchRadius = OpeningWidth / 2;
    #local SpringHeight = OpeningHeight - ArchRadius;

    difference {
        box {
            <-Width/2, -Depth/2, 0>,
            < Width/2,  Depth/2, Height>
        }

        // Rectangular lower opening.
        box {
            <-ArchRadius, -Depth/2-1, -1>,
            < ArchRadius,  Depth/2+1, SpringHeight>
        }

        // Upper half of a cylinder makes the semicircular arch.
        intersection {
            cylinder {
                <0, -Depth/2-1, SpringHeight>,
                <0,  Depth/2+1, SpringHeight>,
                ArchRadius
            }
            box {
                <-ArchRadius, -Depth/2-1, SpringHeight>,
                < ArchRadius,  Depth/2+1, OpeningHeight+1>
            }
        }

        texture { Tex }
        translate Center
    }
#end

// Canonical L-corner: south edge plus west edge.
// Both legs are one union with one texture assignment.
// Rotation values 0/90/180/270 produce the four cell corners.
#macro DngWallCorner(Center, WallLength, WallDepth, Height, Rotation, Tex)
    union {
        box {
            <-WallLength/2, -64-WallDepth/2, 0>,
            < WallLength/2, -64+WallDepth/2, Height>
        }
        box {
            <-64-WallDepth/2, -WallLength/2, 0>,
            <-64+WallDepth/2,  WallLength/2, Height>
        }
        texture { Tex }
        rotate <0, 0, Rotation>
        translate Center
    }
#end

// Pillar centred in the tile. Dimensions are explicit, not defaulted.
#macro DngPillar(Center, Width, Depth, Height, Tex)
    box {
        <-Width/2, -Depth/2, 0>,
        < Width/2,  Depth/2, Height>
        texture { Tex }
        translate Center
    }
#end

// Directional wall helpers. Each is authored from the same
// 128 x 12 canonical footprint and transformed as one textured object.

#macro DngSouthWall(Center, Height, Tex)
    box {
        <-64, -70, 0>, <64, -58, Height>
        texture { Tex }
        translate Center
    }
#end

#macro DngEastWall(Center, Height, Tex)
    box {
        <-64, -70, 0>, <64, -58, Height>
        texture { Tex }
        rotate <0, 0, 90>
        translate Center
    }
#end

#macro DngNorthWall(Center, Height, Tex)
    box {
        <-64, -70, 0>, <64, -58, Height>
        texture { Tex }
        rotate <0, 0, 180>
        translate Center
    }
#end

#macro DngWestWall(Center, Height, Tex)
    box {
        <-64, -70, 0>, <64, -58, Height>
        texture { Tex }
        rotate <0, 0, 270>
        translate Center
    }
#end

// Directional archway helpers. The canonical opening faces the south edge.
// Transform the complete CSG object so geometry and texture stay together.

#macro DngSouthArchway(Center, Height, OpeningWidth, OpeningHeight, Tex)
    DngDoorwaySegment(Center + <0, -64, 0>, 128, 12, Height, OpeningWidth, OpeningHeight, Tex)
#end

#macro DngEastArchway(Center, Height, OpeningWidth, OpeningHeight, Tex)
    #local ArchRadius = OpeningWidth / 2;
    #local SpringHeight = OpeningHeight - ArchRadius;
    difference {
        box { <-64, -70, 0>, <64, -58, Height> }
        box { <-ArchRadius, -71, -1>, <ArchRadius, -57, SpringHeight> }
        intersection {
            cylinder {
                <0, -71, SpringHeight>,
                <0, -57, SpringHeight>,
                ArchRadius
            }
            box {
                <-ArchRadius, -71, SpringHeight>,
                <ArchRadius, -57, OpeningHeight+1>
            }
        }
        texture { Tex }
        rotate <0, 0, 90>
        translate Center
    }
#end

#macro DngNorthArchway(Center, Height, OpeningWidth, OpeningHeight, Tex)
    #local ArchRadius = OpeningWidth / 2;
    #local SpringHeight = OpeningHeight - ArchRadius;
    difference {
        box { <-64, -70, 0>, <64, -58, Height> }
        box { <-ArchRadius, -71, -1>, <ArchRadius, -57, SpringHeight> }
        intersection {
            cylinder {
                <0, -71, SpringHeight>,
                <0, -57, SpringHeight>,
                ArchRadius
            }
            box {
                <-ArchRadius, -71, SpringHeight>,
                <ArchRadius, -57, OpeningHeight+1>
            }
        }
        texture { Tex }
        rotate <0, 0, 180>
        translate Center
    }
#end

#macro DngWestArchway(Center, Height, OpeningWidth, OpeningHeight, Tex)
    #local ArchRadius = OpeningWidth / 2;
    #local SpringHeight = OpeningHeight - ArchRadius;
    difference {
        box { <-64, -70, 0>, <64, -58, Height> }
        box { <-ArchRadius, -71, -1>, <ArchRadius, -57, SpringHeight> }
        intersection {
            cylinder {
                <0, -71, SpringHeight>,
                <0, -57, SpringHeight>,
                ArchRadius
            }
            box {
                <-ArchRadius, -71, SpringHeight>,
                <ArchRadius, -57, OpeningHeight+1>
            }
        }
        texture { Tex }
        rotate <0, 0, 270>
        translate Center
    }
#end

// Four named corner helpers. Rotation preserves the same canonical footprint.
#macro DngSouthWestCorner(Center, Height, Tex)
    DngWallCorner(Center, 128, 12, Height, 0, Tex)
#end

#macro DngSouthEastCorner(Center, Height, Tex)
    DngWallCorner(Center, 128, 12, Height, 90, Tex)
#end

#macro DngNorthEastCorner(Center, Height, Tex)
    DngWallCorner(Center, 128, 12, Height, 180, Tex)
#end

#macro DngNorthWestCorner(Center, Height, Tex)
    DngWallCorner(Center, 128, 12, Height, 270, Tex)
#end
