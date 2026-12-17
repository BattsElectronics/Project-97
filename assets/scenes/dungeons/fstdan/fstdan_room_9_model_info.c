#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_9_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_9_shapeDListsEntry),
    fstdan_room_9_shapeDListsEntry,
    fstdan_room_9_shapeDListsEntry + ARRAY_COUNT(fstdan_room_9_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_9_shapeDListsEntry[1] = {
    { fstdan_room_9_shapeHeader_entry_0_opaque, NULL }
};

