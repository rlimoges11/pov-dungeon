// Shared weathered grey limestone materials. POV-Ray 3.7+
// Include directly from each scene; this file has no custom includes.

#declare DngMortar = texture {
    pigment { color rgb <0.085, 0.088, 0.095> }
    normal { granite 0.12 scale 2.0 }
    finish { diffuse 0.92 ambient 0.05 roughness 0.30 }
}

#declare DngFoundation = texture {
    pigment {
        granite
        color_map {
            [0.0 color rgb <0.145, 0.153, 0.165>]
            [1.0 color rgb <0.185, 0.195, 0.205>]
        }
        scale 3.5
    }
    normal { bumps 0.12 scale 2.0 }
    finish { diffuse 0.92 ambient 0.045 }
}

#declare DngFlagstone = texture {
    pigment {
        crackle
        color_map {
            [0.000 color rgb <0.105, 0.110, 0.120>]
            [0.075 color rgb <0.105, 0.110, 0.120>]
            [0.125 color rgb <0.405, 0.415, 0.430>]
            [1.000 color rgb <0.455, 0.465, 0.480>]
        }
        scale 25
    }
    normal {
        average
        normal_map {
            [0.52 crackle 0.17 scale 25]
            [0.30 bumps 0.11 scale 1.35]
            [0.18 wrinkles 0.075 scale 2.6 turbulence 0.30]
        }
    }
    finish { diffuse 0.94 ambient 0.045 specular 0.008 roughness 0.34 }
}

#declare DngWornStone = texture {
    pigment {
        granite
        color_map {
            [0.00 color rgb <0.205,0.215,0.230>]
            [0.28 color rgb <0.285,0.295,0.310>]
            [0.62 color rgb <0.365,0.375,0.390>]
            [1.00 color rgb <0.445,0.455,0.470>]
        }
        scale 3.1
    }
    normal {
        average
        normal_map {
            [0.28 bumps 0.20 scale 1.15]
            [0.27 wrinkles 0.23 scale 2.4 turbulence 0.75]
            [0.45 crackle 0.30 scale 7.5]
        }
    }
    finish { diffuse 0.93 ambient 0.055 specular 0.003 roughness 0.42 }
}

#declare DngLimestone = texture {
    pigment {
        granite
        color_map {
            [0.00 color rgb <0.265, 0.275, 0.292>]
            [1.00 color rgb <0.405, 0.415, 0.430>]
        }
        scale 5
    }
    normal {
        average
        normal_map {
            [0.72 wrinkles 0.20 scale 1.8 turbulence 0.30]
            [0.28 granite 0.12 scale 2.8]
        }
    }
    finish { diffuse 0.92 ambient 0.045 specular 0.008 roughness 0.30 }
}

#declare DngTrimStone = texture {
    pigment {
        granite
        color_map {
            [0.0 color rgb <0.25,0.26,0.28>]
            [1.0 color rgb <0.38,0.39,0.41>]
        }
        scale 7
    }
    normal {
        average
        normal_map {
            [0.65 wrinkles 0.20 scale 1.8 turbulence 0.35]
            [0.35 crackle 0.10 scale 8.5]
        }
    }
    finish { diffuse 0.92 ambient 0.045 specular 0.008 roughness 0.30 }
}
