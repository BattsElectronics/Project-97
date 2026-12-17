#include "fstdan_scene.h"

RoomShapeNormal fstdan_room_2_shapeHeader = {
    ROOM_SHAPE_TYPE_NORMAL,
    ARRAY_COUNT(fstdan_room_2_shapeDListsEntry),
    fstdan_room_2_shapeDListsEntry,
    fstdan_room_2_shapeDListsEntry + ARRAY_COUNT(fstdan_room_2_shapeDListsEntry)
};

RoomShapeDListsEntry fstdan_room_2_shapeDListsEntry[1] = {
    { fstdan_room_2_shapeHeader_entry_0_opaque, NULL }
};

