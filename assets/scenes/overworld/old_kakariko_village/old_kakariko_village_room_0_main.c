#include "old_kakariko_village_scene.h"

/**
 * Header Child Day (Default)
*/
SceneCmd old_kakariko_village_room_0_header00[] = {
    SCENE_CMD_ROOM_SHAPE(&old_kakariko_village_room_0_shapeHeader),
    SCENE_CMD_ECHO_SETTINGS(0),
    SCENE_CMD_ROOM_BEHAVIOR(0x00, 0x00, false, false),
    SCENE_CMD_SKYBOX_DISABLES(false, false),
    SCENE_CMD_TIME_SETTINGS(10, 0, 1),
    SCENE_CMD_END(),
};

