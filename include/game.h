#ifndef GAME_H
#define GAME_H

#include "common.h"

typedef struct {
    u32* bits;
    s32 unk4;
} FlagSet;

extern FlagSet g_FlagSets[];

void Flag_Set();
s32 Flag_Check();

// Empty functions (stubs left in the release build)
void func_8001B530();
void func_80020620();
void func_80020654();
void func_80023E88();
void func_80026708();
void func_8002B3A8();
void func_8002B808();
void func_8002EC60();
void func_8003A3E4();
void func_8003E204();
void func_8003E610();
void func_8003EAEC();
void func_800428A4();
void func_80052628();
void func_8005FFA0();
void func_800604D4();
void func_80060A0C();
void func_80064B98();
void func_80065F28();
void func_80066044();
void func_8006604C();
void func_80066054();
void func_8006E390();

// ---- Declarations added by tools/batch_decomp.py (types from m2c, to be refined) ----
extern s16 D_800A713C;
extern s16 D_800AB1B8;
extern s16 D_800AB1E0;

s32 func_8004A300();
s32 func_8004878C();
s32 func_80018020();
extern s32 D_800B48C8;
s32 func_80026810();
s32 func_80026988();
s32 func_80026AB0();
s32 func_80048248();
s32 func_8005E83C();
s32 func_80027550();
s32 func_8002793C();
s32 func_8002B840();
s32 ratan2();
extern s8 D_800B46C8;
extern s8 D_800B4AF8;
s32 func_8002764C();
s32 func_80037A74();
s32 func_8004A4D0();
s32 func_8005E8E0();
s32 func_80047378();
void *func_8001C4AC();
void *func_8001C544();
s32 func_8004C934();
s32 func_8004D248();
s32 func_8004DFC8();
s32 func_8004F6E4();
s32 func_8004F978();
s32 func_8001BF90();
s32 func_8001C084();
s32 func_8004A820();
s32 func_80050D54();
s32 func_8003DD08();
void * func_80047488();

extern u8 D_800AED7A;
extern s32 D_8008A400;
extern s32 D_800B46C4;
s32 MemCardEnd();
s32 MemCardStop();
extern u8 D_800B4127;
extern s8 D_800B4124;
s32 func_80051F60();
s32 SetGeomOffset();
extern u16 D_800AE882;
extern u8 D_80088ECC;
s32 SetBackColor();
s32 func_8001C6B4();
s32 func_8001CF08();
s32 func_80042600();
extern s32 func_80059194;
s32 func_800812B8();
s32 func_800812C8();
s32 func_80081308();
s32 func_80081318();
extern void *D_800AB148;
s32 SpuClearReverbWorkArea();
s32 SpuSetReverb();
s32 func_80043BCC();
s32 func_80081268();
extern s32 D_800B2670;
u32 SquareRoot0();
s32 func_8001D36C();
s32 func_80065CF4();
extern s32 D_8008E06A;
extern s32 D_8008E278;
s32 func_80029718();
s32 func_80029838();
void *func_800458C4();
s32 ApplyMatrixSV();
s32 func_80035A5C();
s32 func_8002EB44();
s32 func_8004F424();
s32 func_80050690();
extern s32 D_8008A7DE;
extern s32 D_8008A778;
s32 func_8003703C();
s32 func_80037174();
extern void *D_800B1D2C;
s32 func_80081C88();
extern s32 D_8008A79A;
s32 func_8003DE60();

void func_8002B810();
s32 func_80081C98();
s32 func_80065F0C();
s32 func_8004A0CC();
s32 rcos();
s32 rsin();
s32 DsStatus();
s32 func_800377F8();

#endif /* GAME_H */
