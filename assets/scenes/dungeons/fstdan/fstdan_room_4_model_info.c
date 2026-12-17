#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_4_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_4_shapeDListsEntry),
    fstdan_room_4_shapeDListsEntry,
    fstdan_room_4_shapeDListsEntry + ARRAY_COUNT(fstdan_room_4_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_4_shapeDListsEntry[1] = {
    { fstdan_room_4_shapeHeader_entry_0_opaque, fstdan_room_4_shapeHeader_entry_0_transparent }
};

