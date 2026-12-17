#include "npctest_scene.h"

/**
 * Header Child Day (Default)
*/
#define LENGTH_NPCTEST_ROOM_0_HEADER00_OBJECTLIST 1
#define LENGTH_NPCTEST_ROOM_0_HEADER00_ACTORLIST 1
SceneCmd npctest_room_0_header00[] = {
    SCENE_CMD_ROOM_SHAPE(&npctest_room_0_shapeHeader),
    SCENE_CMD_ECHO_SETTINGS(1),
    SCENE_CMD_ROOM_BEHAVIOR(ROOM_TYPE_INDOORS, ROOM_ENV_UNK_STRETCH_1, false, false),
    SCENE_CMD_SKYBOX_DISABLES(false, true),
    SCENE_CMD_TIME_SETTINGS(255, 255, 0),
    SCENE_CMD_OBJECT_LIST(LENGTH_NPCTEST_ROOM_0_HEADER00_OBJECTLIST, npctest_room_0_header00_objectList),
    SCENE_CMD_ACTOR_LIST(LENGTH_NPCTEST_ROOM_0_HEADER00_ACTORLIST, npctest_room_0_header00_actorList),
    SCENE_CMD_END(),
};

s16 npctest_room_0_header00_objectList[LENGTH_NPCTEST_ROOM_0_HEADER00_OBJECTLIST] = {
    OBJECT_HUMAN,
};

ActorEntry npctest_room_0_header00_actorList[LENGTH_NPCTEST_ROOM_0_HEADER00_ACTORLIST] = {
    // Custom Actor
    {
        /* Actor ID   */ ACTOR_EN_HUMAN,
        /* Position   */ { 120, 0, 0 },
        /* Rotation   */ { DEG_TO_BINANG(359.896), DEG_TO_BINANG(285.002), DEG_TO_BINANG(0.104) },
        /* Parameters */ 0x0000
    },
};

