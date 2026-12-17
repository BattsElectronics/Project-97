#ifndef Z_EN_HUMAN_H
#define Z_EN_HUMAN_H


#include "ultra64.h"
#include "actor.h"
#include "assets/objects/object_human/object_human.h"


struct EnHuman;


typedef void (*EnHumanActionFunc)(struct EnHuman*, struct PlayState*);


typedef struct EnHuman {
    /* 0x0000 */ Actor actor;
    /* 0x014C */ SkelAnime skelAnime;
    /* 0x0190 */ EnHumanActionFunc actionFunc;
    /* 0x0194 */ ColliderCylinder collider;
    /* 0x01E0 */ NpcInteractInfo interactInfo;
    /* 0x0208 */ s16 timer;
    /* 0x020A */ s16 singingDisabled;
    /* 0x020C */ s16 blinkTimer;
    /* 0x020E */ s16 eyeIndex;
    /* 0x0210 */ s16 mouthIndex;
    /* 0x0212 */ Vec3s upperBodyRot[GHUMANSKEL_NUM_LIMBS];
} EnHuman; // size = 0x0284


#endif

