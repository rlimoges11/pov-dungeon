
// Large dungeon room camera and lighting.
// POV-Ray 3.7+

global_settings {
    assumed_gamma 1.0
    max_trace_level 12
    ambient_light rgb <0.18, 0.18, 0.19>
}

background {
    color rgbt <0, 0, 0, 1>
}

// Orthographic camera.
// Framing expanded for a 384 x 384 room.
camera {
    orthographic
    location <260, -260, 292>
    look_at <0, 0, 35>
    sky <0, 0, 1>
    right <509.118, 509.118, 0>
    up <-293.94, 293.94, 587.88>
}

light_source {
    <-190, -230, 310>
    color rgb <1.0, 0.97, 0.92>
    area_light <65, 0, 0>, <0, 65, 0>, 9, 9
    adaptive 1
    jitter
}

light_source {
    <140, -100, 210>
    color rgb <0.24, 0.25, 0.28>
}
