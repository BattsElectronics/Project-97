#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_8_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_8_shapeDListsEntry),
    fstdan_room_8_shapeDListsEntry,
    fstdan_room_8_shapeDListsEntry + ARRAY_COUNT(fstdan_room_8_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_8_shapeDListsEntry[1] = {
    { fstdan_room_8_shapeHeader_entry_0_opaque, fstdan_room_8_shapeHeader_entry_0_transparent }
};

