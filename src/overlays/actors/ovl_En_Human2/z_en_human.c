/*
 * File: z_en_human.c
 * Overlay: ovl_En_Human
 * Description: Custom Actor
 */

#include "z_en_human.h"

#include "libc64/math64.h"
#include "gfx.h"
#include "gfx_setupdl.h"
#include "printf.h"
#include "rand.h"
#include "segmented_address.h"
#include "sys_matrix.h"
#include "terminal.h"
#include "translation.h"
#include "z_lib.h"
#include "play_state.h"
#include "player.h"
#include "save.h"

#include "assets/objects/object_human/object_human.h"

#define FLAGS (ACTOR_FLAG_ATTENTION_ENABLED | ACTOR_FLAG_FRIENDLY | ACTOR_FLAG_UPDATE_CULLING_DISABLED)

void En_Human_Init(Actor* thisx, PlayState* play);
void En_Human_Destroy(Actor* thisx, PlayState* play);
void En_Human_Update(Actor* thisx, PlayState* play);
void En_Human_Draw(Actor* thisx, PlayState* play);

void En_Human_DoNothing(En_Human* this, PlayState* play);

ActorProfile En_Human_Profile = {
    ACTOR_EN_HUMAN,
    ACTORCAT_NPC,
    FLAGS,
    OBJECT_HUMAN,
    sizeof(En_Human),
    (ActorFunc)En_Human_Init,
    (ActorFunc)En_Human_Destroy,
    (ActorFunc)En_Human_Update,
    (ActorFunc)En_Human_Draw,
};

void En_Human_Init(Actor* thisx, PlayState* play) {
    En_Human* this = (En_Human*)thisx;
    SkelAnime_InitFlex(play, &this->skelAnime, &gHumanSkel, &gHumanWaitAnim, this->jointTable, this->morphTable, GHUMANSKEL_NUM_LIMBS);
}

void En_Human_Destroy(Actor* thisx, PlayState* play) {
    En_Human* this = (En_Human*)thisx;
}

void En_Human_Update(Actor* thisx, PlayState* play) {
    En_Human* this = (En_Human*)thisx;

    this->actionFunc(this, play);
}


void En_Human_Draw(Actor* thisx, PlayState* play) {
    En_Human* this = (En_Human*)thisx;

    //static void* eyeTextures[] = { gNiwGirlEyeOpenTex, gNiwGirlEyeHalfTex, gNiwGirlEyeClosedTex };
    OPEN_DISPS(play->state.gfxCtx, __file__, __line__);
    Gfx_SetupDL_25Opa(play->state.gfxCtx);
    SkelAnime_DrawFlexOpa(play, this->skelAnime.skeleton, this->skelAnime.jointTable, this->skelAnime.dListCount,
                          NULL, NULL, this);
    CLOSE_DISPS(play->state.gfxCtx, __file__, __line__);

}
