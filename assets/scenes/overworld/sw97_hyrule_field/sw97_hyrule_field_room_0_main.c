#include "sw97_hyrule_field_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd sw97_hyrule_field_room_0_header00[] = {
    SCENE_CMD_ROOM_SHAPE(&sw97_hyrule_field_room_0_shapeHeader),
    SCENE_CMD_ECHO_SETTINGS(5),
    SCENE_CMD_ROOM_BEHAVIOR(0x00, 0x00, false, false),
    SCENE_CMD_SKYBOX_DISABLES(false, false),
    SCENE_CMD_TIME_SETTINGS(7, 0, 5),
    SCENE_CMD_END(),
};

