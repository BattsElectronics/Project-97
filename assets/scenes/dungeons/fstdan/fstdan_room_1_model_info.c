#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_1_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_1_shapeDListsEntry),
    fstdan_room_1_shapeDListsEntry,
    fstdan_room_1_shapeDListsEntry + ARRAY_COUNT(fstdan_room_1_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_1_shapeDListsEntry[1] = {
    { fstdan_room_1_shapeHeader_entry_0_opaque, NULL }
};

