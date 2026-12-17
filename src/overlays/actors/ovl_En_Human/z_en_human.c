/*
 * File: z_en_human.c
 * Overlay: En_Human
 * Description:  Malon (Stables / Ranch Pre-Epona)
 */

#include "z_en_human.h"

#include "gfx.h"
#include "gfx_setupdl.h"
#include "segmented_address.h"
#include "sequence.h"
#include "sfx.h"
#include "sys_matrix.h"
#include "z_lib.h"
#include "audio.h"
#include "face_reaction.h"
#include "ocarina.h"
#include "play_state.h"
#include "player.h"
#include "save.h"

#include "assets/objects/object_human/object_human.h"

#define FLAGS                                                                                  \
    (ACTOR_FLAG_ATTENTION_ENABLED | ACTOR_FLAG_FRIENDLY | ACTOR_FLAG_UPDATE_CULLING_DISABLED | \
     ACTOR_FLAG_DRAW_CULLING_DISABLED | ACTOR_FLAG_UPDATE_DURING_OCARINA)

void EnHuman_Init(Actor* thisx, PlayState* play);
void EnHuman_Destroy(Actor* thisx, PlayState* play);
void EnHuman_Update(Actor* thisx, PlayState* play);
void EnHuman_Draw(Actor* thisx, PlayState* play);

void EnHuman_UpdateTracking(EnHuman* this, PlayState* play);
void EnHuman_UpdateEyes(EnHuman* this);
void EnHuman_WaitToEndTalk(EnHuman* this, PlayState* play);
ActorProfile En_Human_Profile = {
    /**/ ACTOR_EN_HUMAN,
    /**/ ACTORCAT_NPC,
    /**/ FLAGS,
    /**/ OBJECT_HUMAN,
    /**/ sizeof(EnHuman),
    /**/ EnHuman_Init,
    /**/ EnHuman_Destroy,
    /**/ EnHuman_Update,
    /**/ EnHuman_Draw,
};

static ColliderCylinderInit sCylinderInit = {
    {
        COL_MATERIAL_NONE,
        AT_NONE,
        AC_NONE,
        OC1_ON | OC1_TYPE_ALL,
        OC2_TYPE_2,
        COLSHAPE_CYLINDER,
    },
    {
        ELEM_MATERIAL_UNK0,
        { 0x00000000, HIT_SPECIAL_EFFECT_NONE, 0x00 },
        { 0x00000000, HIT_BACKLASH_NONE, 0x00 },
        ATELEM_NONE,
        ACELEM_NONE,
        OCELEM_ON,
    },
    { 18, 46, 0, { 0, 0, 0 } },
};


typedef enum EnHumanAnimation {
    /* 01 */ HUMAN_ANIM_WAIT,
    /* 02 */ HUMAN_ANIM_HELLO,
    /* 03 */ HUMAN_ANIM_WALKSTART,
    /* 04 */ HUMAN_ANIM_WALK,
    /* 05 */ HUMAN_ANIM_WALKEND,
    /* 06 */ HUMAN_ANIM_OVERSHOULDER,
    /* 07 */ HUMAN_ANIM_OVERSHOULDERWAIT,
    /* 08 */ HUMAN_ANIM_TURNFRONT,
    /* 09 */ HUMAN_ANIM_LOOKAROUND,
    /* 10 */ HUMAN_ANIM_BLUSHSTART,
    /* 11 */ HUMAN_ANIM_BLUSH,
    /* 12 */ HUMAN_ANIM_BLUSHEND,
} EnHumanAnimation;

static AnimationFrameCountInfo sAnimationInfo[] = {
    /* 01 */ { &gHumanWaitAnim, 1.0f, ANIMMODE_LOOP, 0.0f },
    /* 02 */ { &gHumanHelloAnim, 1.0f, ANIMMODE_LOOP, 0.0f },
    /* 03 */ { &gHumanWalkStartAnim, 1.0f, ANIMMODE_ONCE, 0.0f },
    /* 04 */ { &gHumanWalkAnim, 1.0f, ANIMMODE_LOOP, 0.0f },
    /* 05 */ { &gHumanWalkEndAnim, 1.0f, ANIMMODE_ONCE, 0.0f },
    /* 06 */ { &gHumanOverShoulderAnim, 1.0f, ANIMMODE_ONCE, 0.0f },
    /* 07 */ { &gHumanOverShoulderWaitAnim, 1.0f, ANIMMODE_LOOP, 0.0f },
    /* 08 */ { &gHumanTurnFrontAnim, 1.0f, ANIMMODE_ONCE, 0.0f },
    /* 09 */ { &gHumanLookAroundAnim, 1.0f, ANIMMODE_LOOP, 0.0f },
    /* 10 */ { &gHumanBlushStartAnim, 1.0f, ANIMMODE_ONCE, 0.0f },
    /* 11 */ { &gHumanBlushAnim, 1.0f, ANIMMODE_LOOP, 0.0f },
    /* 12 */ { &gHumanBlushEndAnim, 1.0f, ANIMMODE_ONCE, 0.0f },
};

void EnHuman_ChangeAnim(EnHuman* this, s32 index) {
    f32 frameCount = Animation_GetLastFrame(sAnimationInfo[index].animation);


    Animation_Change(&this->skelAnime, sAnimationInfo[index].animation, 1.0f, 0.0f, frameCount,
                     sAnimationInfo[index].mode, sAnimationInfo[index].morphFrames);
}


u16 EnHuman_GetTextId(PlayState* play, Actor* thisx) {
    u16 textId = MaskReaction_GetTextId(play, MASK_REACTION_SET_MALON);

    if (textId != 0) {
        return textId;
    }
    return 0x204C;
}

s16 Blush = 1;

s16 EnHuman_UpdateTalkState(PlayState* play, Actor* thisx) {
    EnHuman* this = (EnHuman*)thisx;
    s16 talkState = NPC_TALK_STATE_TALKING;
    // get this working   if (Blush == 1) {Animation_PlayOnce(&this->skelAnime, &gHumanBlushStartAnim);}
    if (this->interactInfo.talkState != NPC_TALK_STATE_IDLE) {
        switch (Blush) {
        case 0:
            if (this->skelAnime.animation != &gHumanHelloAnim) {
            EnHuman_ChangeAnim(this, HUMAN_ANIM_HELLO);
            }
            break;
        case 1:
    
            if (this->skelAnime.animation != &gHumanBlushAnim)
            {Animation_Change(&this->skelAnime, &gHumanBlushAnim, 1.0f, 0.0f,
                            Animation_GetLastFrame(&gHumanBlushAnim), ANIMMODE_LOOP, -4.0f);}
            break;
        }
    }
    switch (Message_GetState(&play->msgCtx)) {

        case TEXT_STATE_CLOSING:
            EnHuman_ChangeAnim(this, HUMAN_ANIM_WAIT);
            switch (thisx->textId) {
                default:
                    talkState = NPC_TALK_STATE_IDLE;
                    break;
            }
            break;
    }
    return talkState;
}






void EnHuman_UpdateTracking(EnHuman* this, PlayState* play) {
    Player* player = GET_PLAYER(play);
    s16 trackingMode;
    trackingMode = NPC_TRACKING_PLAYER_AUTO_TURN;

    this->interactInfo.trackPos = player->actor.world.pos;
    this->interactInfo.yOffset = 0.0f;

    Npc_TrackPoint(&this->actor, &this->interactInfo, 0, trackingMode);
}

void EnHuman_UpdateEyes(EnHuman* this) {
    if (DECR(this->blinkTimer) == 0) {
        this->eyeIndex++;
        if (this->eyeIndex >= 3) {
            this->blinkTimer = Rand_S16Offset(30, 30);
            this->eyeIndex = 0;
        }
    }
}

void EnHuman_Init(Actor* thisx, PlayState* play) {
    EnHuman* this = (EnHuman*)thisx;
    ActorShape_Init(&this->actor.shape, 0.0f, ActorShadow_DrawCircle, 18.0f);
    SkelAnime_InitFlex(play, &this->skelAnime, &gHumanSkel, NULL, NULL, NULL, 0);
    Collider_InitCylinder(play, &this->collider);
    Collider_SetCylinder(play, &this->collider, &this->actor, &sCylinderInit);
    EnHuman_ChangeAnim(this, HUMAN_ANIM_WAIT);
    this->actionFunc = EnHuman_WaitToEndTalk;  
    Actor_UpdateBgCheckInfo(play, &this->actor, 0.0f, 0.0f, 0.0f, UPDBGCHECKINFO_FLAG_2);
    Actor_SetScale(&this->actor, 0.01f);
    this->actor.attentionRangeType = ATTENTION_RANGE_6;
    this->interactInfo.talkState = NPC_TALK_STATE_IDLE;
}

void EnHuman_Destroy(Actor* thisx, PlayState* play) {
    EnHuman* this = (EnHuman*)thisx;

    SkelAnime_Free(&this->skelAnime, play);
    Collider_DestroyCylinder(play, &this->collider);
}

void EnHuman_WaitToEndTalk(EnHuman* this, PlayState* play) {
    if (this->interactInfo.talkState == NPC_TALK_STATE_ACTION) {
        this->actor.flags &= ~ACTOR_FLAG_TALK_OFFER_AUTO_ACCEPTED;
        this->interactInfo.talkState = NPC_TALK_STATE_IDLE;
    }
}


void EnHuman_Update(Actor* thisx, PlayState* play) {
    EnHuman* this = (EnHuman*)thisx;
    s32 pad;

    Collider_UpdateCylinder(&this->actor, &this->collider);
    CollisionCheck_SetOC(play, &play->colChkCtx, &this->collider.base);
    SkelAnime_Update(&this->skelAnime);
    EnHuman_UpdateEyes(this);
    this->actionFunc(this, play);
    EnHuman_UpdateTracking(this, play);
    Npc_UpdateTalking(play, &this->actor, &this->interactInfo.talkState, this->collider.dim.radius + 30.0f,
                  EnHuman_GetTextId, EnHuman_UpdateTalkState);
}

s32 EnHuman_OverrideLimbDraw(PlayState* play, s32 limbIndex, Gfx** dList, Vec3f* pos, Vec3s* rot, void* thisx) {
    EnHuman* this = (EnHuman*)thisx;
    Vec3s limbRot;

    if ((limbIndex == HUMAN_LIMB_LEFT_LEG_CONTROL_1) || (limbIndex == HUMAN_LIMB_RIGHT_LEG_CONTROL_1)) {
        *dList = NULL;
    }
    if (limbIndex == HUMAN_LIMB_HEAD_CONTROL) {
        Matrix_Translate(1400.0f, 0.0f, 0.0f, MTXMODE_APPLY);
        limbRot = this->interactInfo.headRot;
        Matrix_RotateX(BINANG_TO_RAD_ALT(limbRot.y), MTXMODE_APPLY);
        Matrix_RotateZ(BINANG_TO_RAD_ALT(limbRot.x), MTXMODE_APPLY);
        Matrix_Translate(-1400.0f, 0.0f, 0.0f, MTXMODE_APPLY);
    }
    if (limbIndex == HUMAN_LIMB_TORSO_CONTROL_1) {
        limbRot = this->interactInfo.torsoRot;
        Matrix_RotateY(BINANG_TO_RAD_ALT(-limbRot.y), MTXMODE_APPLY);
        Matrix_RotateX(BINANG_TO_RAD_ALT(-limbRot.x), MTXMODE_APPLY);
    }
    if ((limbIndex == HUMAN_LIMB_TORSO_CONTROL_1) || (limbIndex == HUMAN_LIMB_LEFT_ARM_CONTROL_1) ||
        (limbIndex == HUMAN_LIMB_RIGHT_ARM_CONTROL_1)) {
        rot->y += Math_SinS(this->upperBodyRot[limbIndex].y) * 200.0f;
        rot->z += Math_CosS(this->upperBodyRot[limbIndex].z) * 200.0f;
    }
    return false;
}

void EnHuman_PostLimbDraw(PlayState* play, s32 limbIndex, Gfx** dList, Vec3s* rot, void* thisx) {
    EnHuman* this = (EnHuman*)thisx;
    Vec3f vec = { 900.0f, 0.0f, 0.0f };

    OPEN_DISPS(play->state.gfxCtx, __FILE__, __LINE__);

    if (limbIndex == HUMAN_LIMB_HEAD_CONTROL) {
        Matrix_MultVec3f(&vec, &this->actor.focus.pos);
    }
    CLOSE_DISPS(play->state.gfxCtx, __FILE__, __LINE__);
}

void EnHuman_Draw(Actor* thisx, PlayState* play) {
    //static void* sMouthTextures[] = { gHumanMouthNeutralTex, gHumanMouthSadTex, gHumanMouthHappyTex };
    //static void* sEyeTextures[] = { gHumanEyeOpenTex, gHumanEyeHalfTex, gHumanEyeClosedTex };

    EnHuman* this = (EnHuman*)thisx;

    OPEN_DISPS(play->state.gfxCtx, __FILE__, __LINE__);

    Gfx_SetupDL_25Opa(play->state.gfxCtx);

    //gSPSegment(POLY_OPA_DISP++, 0x09, SEGMENTED_TO_VIRTUAL(sMouthTextures[this->mouthIndex]));
    //gSPSegment(POLY_OPA_DISP++, 0x08, SEGMENTED_TO_VIRTUAL(sEyeTextures[this->eyeIndex]));

    SkelAnime_DrawFlexOpa(play, this->skelAnime.skeleton, this->skelAnime.jointTable, this->skelAnime.dListCount,
                          EnHuman_OverrideLimbDraw, EnHuman_PostLimbDraw, this);

    CLOSE_DISPS(play->state.gfxCtx, __FILE__, __LINE__);
}
