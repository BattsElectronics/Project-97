#include "old_lake_hylia_scene.h"

/**
 * Header Child Day (Default)
*/
#define LENGTH_OLD_LAKE_HYLIA_ROOM_0_HEADER00_OBJECTLIST 5
#define LENGTH_OLD_LAKE_HYLIA_ROOM_0_HEADER00_ACTORLIST 27
SceneCmd old_lake_hylia_room_0_header00[] = {
    SCENE_CMD_ROOM_SHAPE(&old_lake_hylia_room_0_shapeHeader),
    SCENE_CMD_ECHO_SETTINGS(0x00),
    SCENE_CMD_ROOM_BEHAVIOR(0x00, 0x00, false, false),
    SCENE_CMD_SKYBOX_DISABLES(false, false),
    SCENE_CMD_TIME_SETTINGS(255, 255, 1),
    SCENE_CMD_OBJECT_LIST(LENGTH_OLD_LAKE_HYLIA_ROOM_0_HEADER00_OBJECTLIST, old_lake_hylia_room_0_header00_objectList),
    SCENE_CMD_ACTOR_LIST(LENGTH_OLD_LAKE_HYLIA_ROOM_0_HEADER00_ACTORLIST, old_lake_hylia_room_0_header00_actorList),
    SCENE_CMD_END(),
};

s16 old_lake_hylia_room_0_header00_objectList[LENGTH_OLD_LAKE_HYLIA_ROOM_0_HEADER00_OBJECTLIST] = {
    OBJECT_MA2,
    OBJECT_JJ,
    OBJECT_NIW,
    OBJECT_WOOD02,
    OBJECT_FISH,
};

ActorEntry old_lake_hylia_room_0_header00_actorList[LENGTH_OLD_LAKE_HYLIA_ROOM_0_HEADER00_ACTORLIST] = {
    // Fish
    {
        /* Actor ID   */ ACTOR_EN_FISH,
        /* Position   */ { 1367, 26, 2970 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Fish
    {
        /* Actor ID   */ ACTOR_EN_FISH,
        /* Position   */ { 2238, -92, 3250 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Fish
    {
        /* Actor ID   */ ACTOR_EN_FISH,
        /* Position   */ { 2105, -107, 1626 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Fish
    {
        /* Actor ID   */ ACTOR_EN_FISH,
        /* Position   */ { 4560, -358, 3590 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Fish
    {
        /* Actor ID   */ ACTOR_EN_FISH,
        /* Position   */ { 4338, -225, 1729 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Fish
    {
        /* Actor ID   */ ACTOR_EN_FISH,
        /* Position   */ { 4545, -210, 5303 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Adult Malon
    {
        /* Actor ID   */ ACTOR_EN_MA2,
        /* Position   */ { 626, 120, 4923 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(270.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0x0
    },

    // Lord Jabu-Jabu
    {
        /* Actor ID   */ ACTOR_EN_JJ,
        /* Position   */ { 1610, 84, 3469 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(330.002), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Cucco
    {
        /* Actor ID   */ ACTOR_EN_NIW,
        /* Position   */ { 633, 121, 4850 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Cucco
    {
        /* Actor ID   */ ACTOR_EN_NIW,
        /* Position   */ { 530, 120, 4923 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Cucco
    {
        /* Actor ID   */ ACTOR_EN_NIW,
        /* Position   */ { 589, 120, 5026 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000) },
        /* Parameters */ 0xFFFF
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -5400, 113, 3295 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(300.004), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -4692, 151, 3472 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -4772, 129, 3792 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -4239, 164, 3872 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -4105, 184, 3605 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -3626, 202, 4032 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -3439, 225, 3712 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -2799, 242, 4218 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -2640, 281, 3899 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -1947, 285, 4485 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -1733, 320, 4218 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -1067, 274, 4831 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -934, 299, 4565 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -427, 238, 5151 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { -214, 236, 4858 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(0.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },

    // Greenery
    {
        /* Actor ID   */ ACTOR_EN_WOOD02,
        /* Position   */ { 612, 120, 5258 },
        /* Rotation   */ { DEG_TO_BINANG(0.000), DEG_TO_BINANG(270.000), 0x0 },
        /* Parameters */ (0x000B | (((0xFF << 8) & 0xFF00)))
    },
};

