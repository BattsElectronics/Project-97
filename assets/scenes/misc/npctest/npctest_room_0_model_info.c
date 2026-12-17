#include "npctest_scene.h"

RoomShapeNormal npctest_room_0_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(npctest_room_0_shapeDListsEntry),
    npctest_room_0_shapeDListsEntry,
    npctest_room_0_shapeDListsEntry + ARRAY_COUNT(npctest_room_0_shapeDListsEntry)
};

RoomShapeDListsEntry npctest_room_0_shapeDListsEntry[1] = {
    { npctest_room_0_shapeHeader_entry_0_opaque, NULL }
};

