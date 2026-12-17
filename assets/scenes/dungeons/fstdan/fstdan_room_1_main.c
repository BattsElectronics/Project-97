#include "fstdan_scene.h"

/**
 * Header Child Day (Default)
*/
#define LENGTH_FSTDAN_ROOM_1_HEADER00_OBJECTLIST 1
#define LENGTH_FSTDAN_ROOM_1_HEADER00_ACTORLIST 1
SceneCmd fstdan_room_1_header00[] = {
    SCENE_CMD_ROOM_SHAPE(&fstdan_room_1_shapeHeader),
    SCENE_CMD_ECHO_SETTINGS(0x00),
    SCENE_CMD_ROOM_BEHAVIOR(0x00, 0x00, false, false),
    SCENE_CMD_SKYBOX_DISABLES(true, false),
    SCENE_CMD_TIME_SETTINGS(255, 255, 10),
    SCENE_CMD_OBJECT_LIST(LENGTH_FSTDAN_ROOM_1_HEADER00_OBJECTLIST, fstdan_room_1_header00_objectList),
    SCENE_CMD_ACTOR_LIST(LENGTH_FSTDAN_ROOM_1_HEADER00_ACTORLIST, fstdan_room_1_header00_actorList),
    SCENE_CMD_END(),
};

s16 fstdan_room_1_header00_objectList[LENGTH_FSTDAN_ROOM_1_HEADER00_OBJECTLIST] = {
    OBJECT_SK2,
};

ActorEntry fstdan_room_1_header00_actorList[LENGTH_FSTDAN_ROOM_1_HEADER00_ACTORLIST] = {
    // Stalfos
    {
        /* Actor ID   */ ACTOR_EN_TEST,
        /* Position   */ { 249, -120, -14 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0001
    },
};

