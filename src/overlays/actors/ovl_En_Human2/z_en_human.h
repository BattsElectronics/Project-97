#ifndef Z_EN_HUMAN_H
#define Z_EN_HUMAN_H

#include "ultra64.h"
#include "actor.h"
#include "play_state.h"

struct En_Human;

typedef void (*En_HumanActionFunc)(struct En_Human*, PlayState*);

typedef struct En_Human {
    Actor actor;
    En_HumanActionFunc actionFunc;
} En_Human;

#endif
