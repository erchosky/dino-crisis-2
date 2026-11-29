#include "common.h"
#include "m2c_macros.h"
#include "game.h"

void func_8001B530(void) {
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001B538);

INCLUDE_ASM("asm/nonmatchings/game", func_8001B56C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001B6FC);

INCLUDE_ASM("asm/nonmatchings/game", func_8001B728);

INCLUDE_ASM("asm/nonmatchings/game", func_8001BBFC);

INCLUDE_ASM("asm/nonmatchings/game", func_8001BCB0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001BE3C);

void func_8001BF4C(s32 arg0) {
    s32 temp_v1;
    u32 temp_a0;
    u32 var_a1;

    var_a1 = arg0 + 0x190;
    temp_a0 = arg0 + 0x1C0;
    if (var_a1 < temp_a0) {
        do {
            temp_v1 = M2C_FIELD(var_a1, s32 *, 0xC);
            if (temp_v1 & 1) {
                M2C_FIELD(var_a1, s32 *, 0xC) = (s32) (temp_v1 & ~1);
            }
            var_a1 += 0x18;
        } while (var_a1 < temp_a0);
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001BF90);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C084);

void func_8001C218(void *arg0) {
    s32 temp_v1;

    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x40) {
        func_8001BF90();
    }
    if (M2C_FIELD(arg0, s32 *, 0xC) & 0x80) {
        func_8001C084(arg0);
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xC);
    if (!(temp_v1 & 0xC0)) {
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) (temp_v1 & ~1);
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001C28C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C2E4);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C4AC);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C544);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C5E0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C648);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C6B4);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C760);

INCLUDE_ASM("asm/nonmatchings/game", func_8001C888);

INCLUDE_ASM("asm/nonmatchings/game", func_8001CC4C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001CCA8);

INCLUDE_ASM("asm/nonmatchings/game", func_8001CDE0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001CE18);

void func_8001CE4C(void) {
    M2C_FIELD(D_800AB148, s32 *, 0) = 0;
    func_80081308();
    func_800812B8(M2C_FIELD(D_800AB148, s32 *, 0x10));
    func_80081318();
    func_800812C8(0xFF000000);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001CE9C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001CF08);

INCLUDE_ASM("asm/nonmatchings/game", func_8001CF60);

INCLUDE_ASM("asm/nonmatchings/game", func_8001CF8C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001CFB8);

INCLUDE_ASM("asm/nonmatchings/game", func_8001D05C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001D0F8);

void func_8001D168(void) {
    if (M2C_FIELD(*(void **)0x1F800000, u8 *, 0xC29) != 0) {
        func_80042600(0x16);
        return;
    }
    func_8001CF08(&func_80059194);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001D1B4);

INCLUDE_ASM("asm/nonmatchings/game", func_8001D218);

void func_8001D264(void) {
    void *temp_s0;

    temp_s0 = *(void **)0x1F800000 + 0x318;
    if (Flag_Check(1, 0xA) == 0) {
        func_8001D36C(temp_s0, M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5E4));
    }
    M2C_FIELD(temp_s0, u8 *, 0x4E) = (u8) M2C_FIELD(temp_s0, u8 *, 0x4C);
}

void func_8001D2C0(void) {
    s32 temp_s0;

    temp_s0 = *(void **)0x1F800000 + 0x318;
    if (Flag_Check(1, 0xA) == 0) {
        func_8001D36C(temp_s0, M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5E4));
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001D314);

INCLUDE_ASM("asm/nonmatchings/game", func_8001D36C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001D4E0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001D804);

INCLUDE_ASM("asm/nonmatchings/game", func_8001D8D0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001D934);

void func_8001D970(void) {
    MemCardStop();
    MemCardEnd();
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001D998);

s32 func_8001DA08(void) {
    return D_800AED7A != 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001DA18);

INCLUDE_ASM("asm/nonmatchings/game", func_8001DA78);

INCLUDE_ASM("asm/nonmatchings/game", func_8001DB98);

INCLUDE_ASM("asm/nonmatchings/game", func_8001DC30);

INCLUDE_ASM("asm/nonmatchings/game", func_8001E38C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001E3D0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001E43C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001E4D4);

INCLUDE_ASM("asm/nonmatchings/game", func_8001E66C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001E8CC);

INCLUDE_ASM("asm/nonmatchings/game", func_8001E978);

void func_8001EA88(void) {
    func_8004A300();
}

INCLUDE_ASM("asm/nonmatchings/game", func_8001EAA8);

INCLUDE_ASM("asm/nonmatchings/game", func_8001EB00);

INCLUDE_ASM("asm/nonmatchings/game", func_8001EC44);

INCLUDE_ASM("asm/nonmatchings/game", func_8001ECF0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001EDD0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001EF94);

INCLUDE_ASM("asm/nonmatchings/game", func_8001F050);

INCLUDE_ASM("asm/nonmatchings/game", func_8001F2A4);

INCLUDE_ASM("asm/nonmatchings/game", func_8001F464);

INCLUDE_ASM("asm/nonmatchings/game", func_8001F6F0);

INCLUDE_ASM("asm/nonmatchings/game", func_8001F934);

INCLUDE_ASM("asm/nonmatchings/game", func_8001F9C4);

INCLUDE_ASM("asm/nonmatchings/game", func_8001F9F4);

INCLUDE_ASM("asm/nonmatchings/game", func_8001FAA4);

INCLUDE_ASM("asm/nonmatchings/game", func_8001FB90);

INCLUDE_ASM("asm/nonmatchings/game", func_8001FE2C);

INCLUDE_ASM("asm/nonmatchings/game", func_8001FEDC);

INCLUDE_ASM("asm/nonmatchings/game", func_8001FFAC);

INCLUDE_ASM("asm/nonmatchings/game", func_80020060);

INCLUDE_ASM("asm/nonmatchings/game", func_800201BC);

INCLUDE_ASM("asm/nonmatchings/game", func_80020274);

INCLUDE_ASM("asm/nonmatchings/game", func_80020384);

INCLUDE_ASM("asm/nonmatchings/game", func_800204C8);

void func_80020620(void) {

}

void func_80020628(void) {
    void *temp_v0;

    temp_v0 = *(s32 *)0x1F800000 + 0x22C;
    M2C_FIELD(temp_v0, s8 *, 0xCA) = 0;
    M2C_FIELD(temp_v0, s16 *, 0xC0) = 0;
    M2C_FIELD(temp_v0, s8 *, 0xCB) = 0;
    M2C_FIELD(temp_v0, s16 *, 0xC2) = 0;
    M2C_FIELD(temp_v0, s8 *, 0xCE) = 0;
    M2C_FIELD(temp_v0, s8 *, 0xCF) = 0;
}

void func_80020654(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8002065C);

void func_80020758(void *arg0, s32 arg1) {
    s32 var_s0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a1;
    void *temp_s1;
    void *temp_v1;
    void *temp_v1_2;

    var_s0 = arg1 & 0xFFFF;
    temp_a1 = *(void **)0x1F800000;
    temp_s1 = temp_a1 + 0x22C;
    if (var_s0 != 0) {
        if ((M2C_FIELD(arg0, u8 *, 0x58) == 8) && (M2C_FIELD(temp_a1, u16 *, 0xC2C) == 0x808)) {
            var_s0 = 0x64;
        }
        if (Flag_Check(9, 0x36) != 0) {
            var_s0 = (var_s0 * 2) & 0xFFFF;
        }
        if (M2C_FIELD(*(void **)0x1F800000, s8 *, 0xC2A) == 0) {
            var_s0 = (var_s0 * 2) & 0xFFFF;
        }
        M2C_FIELD(temp_s1, s8 *, 0xCA) = 1;
        temp_v1 = *(void **)0x1F800000;
        M2C_FIELD(temp_v1, s32 *, 0xD90) = (s32) (M2C_FIELD(temp_v1, s32 *, 0xD90) + var_s0);
        temp_a0 = *(void **)0x1F800000;
        M2C_FIELD(temp_a0, s32 *, 0x7B4) = (s32) (M2C_FIELD(temp_a0, s32 *, 0x7B4) + var_s0);
        temp_v1_2 = *(void **)0x1F800000;
        M2C_FIELD(temp_v1_2, s32 *, 0xDA8) = (s32) (M2C_FIELD(temp_v1_2, s32 *, 0xDA8) + var_s0);
        M2C_FIELD(temp_s1, s32 *, 0xB4) = var_s0;
        temp_a0_2 = *(void **)0x1F800000;
        if (M2C_FIELD(temp_a0_2, s32 *, 0xD90) > 0x98967F) {
            M2C_FIELD(temp_a0_2, s32 *, 0xD90) = 0x98967F;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_80020870);

INCLUDE_ASM("asm/nonmatchings/game", func_80020B00);

void func_80021F24(s32 arg0) {
    void *temp_v0;
    void *temp_v0_2;

    if (arg0 != 0) {
        temp_v0 = *(void **)0x1F800000;
        M2C_FIELD(temp_v0, s32 *, 0xE68) = arg0;
        M2C_FIELD(temp_v0, s32 *, 0xE64) = arg0;
        Flag_Set(3, 9, 1);
        Flag_Set(2, 0xB, 0);
        return;
    }
    temp_v0_2 = *(void **)0x1F800000;
    M2C_FIELD(temp_v0_2, s32 *, 0xE68) = 0;
    M2C_FIELD(temp_v0_2, s32 *, 0xE64) = 0;
    Flag_Set(3, 9, 0);
    Flag_Set(2, 0xB, 0);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80021FAC);

INCLUDE_ASM("asm/nonmatchings/game", func_80022080);

INCLUDE_ASM("asm/nonmatchings/game", func_800221D0);

INCLUDE_ASM("asm/nonmatchings/game", func_800223F0);

void func_80022434(void) {
    void *temp_v0;

    temp_v0 = *(s32 *)0x1F800000 + 0x22C;
    M2C_FIELD(temp_v0, s16 *, 0xB8) = 0;
    M2C_FIELD(temp_v0, s8 *, 0xC8) = 0;
    Flag_Set(3, 7, 0);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80022470);

INCLUDE_ASM("asm/nonmatchings/game", func_800227AC);

INCLUDE_ASM("asm/nonmatchings/game", func_80022EF0);

INCLUDE_ASM("asm/nonmatchings/game", func_80023224);

INCLUDE_ASM("asm/nonmatchings/game", func_800232D0);

INCLUDE_ASM("asm/nonmatchings/game", func_80023390);

INCLUDE_ASM("asm/nonmatchings/game", func_80023598);

INCLUDE_ASM("asm/nonmatchings/game", func_80023758);

INCLUDE_ASM("asm/nonmatchings/game", func_80023918);

INCLUDE_ASM("asm/nonmatchings/game", func_800239C4);

INCLUDE_ASM("asm/nonmatchings/game", func_80023B30);

INCLUDE_ASM("asm/nonmatchings/game", func_80023C04);

INCLUDE_ASM("asm/nonmatchings/game", func_80023D20);

INCLUDE_ASM("asm/nonmatchings/game", func_80023DC0);

INCLUDE_ASM("asm/nonmatchings/game", func_80023E38);

void func_80023E74(void *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void func_80023E88(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_80023E90);

INCLUDE_ASM("asm/nonmatchings/game", func_80023ECC);

INCLUDE_ASM("asm/nonmatchings/game", func_80023F0C);

void func_800243C0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_800243E8);

INCLUDE_ASM("asm/nonmatchings/game", func_80024454);

INCLUDE_ASM("asm/nonmatchings/game", func_800244E0);

INCLUDE_ASM("asm/nonmatchings/game", func_800247D0);

INCLUDE_ASM("asm/nonmatchings/game", func_8002480C);

INCLUDE_ASM("asm/nonmatchings/game", func_80024890);

INCLUDE_ASM("asm/nonmatchings/game", func_80024978);

INCLUDE_ASM("asm/nonmatchings/game", func_80024E84);

INCLUDE_ASM("asm/nonmatchings/game", func_80025114);

INCLUDE_ASM("asm/nonmatchings/game", func_80025304);

INCLUDE_ASM("asm/nonmatchings/game", func_800253F4);

INCLUDE_ASM("asm/nonmatchings/game", func_800254EC);

INCLUDE_ASM("asm/nonmatchings/game", func_800257B4);

INCLUDE_ASM("asm/nonmatchings/game", func_80025B78);

INCLUDE_ASM("asm/nonmatchings/game", func_80025FF4);

INCLUDE_ASM("asm/nonmatchings/game", func_800262C0);

INCLUDE_ASM("asm/nonmatchings/game", func_800263DC);

INCLUDE_ASM("asm/nonmatchings/game", func_80026450);

INCLUDE_ASM("asm/nonmatchings/game", func_80026490);

void func_800264CC(void *arg0) {
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

INCLUDE_ASM("asm/nonmatchings/game", func_800264E0);

INCLUDE_ASM("asm/nonmatchings/game", func_80026538);

INCLUDE_ASM("asm/nonmatchings/game", func_800266B4);

void func_800266F0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, u8 *, 3) = (u8) (M2C_FIELD(arg0, u8 *, 3) + 1);
}

void func_80026708(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_80026710);

INCLUDE_ASM("asm/nonmatchings/game", func_80026790);

INCLUDE_ASM("asm/nonmatchings/game", func_80026810);

INCLUDE_ASM("asm/nonmatchings/game", func_80026988);

void func_80026A84(s32 arg0) {
    func_80026988();
    func_80026810(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80026AB0);

void func_80026C14(s32 arg0) {
    func_80026988();
    func_80026AB0(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80026C40);

INCLUDE_ASM("asm/nonmatchings/game", func_80026DEC);

INCLUDE_ASM("asm/nonmatchings/game", func_80026FD0);

INCLUDE_ASM("asm/nonmatchings/game", func_80027214);

INCLUDE_ASM("asm/nonmatchings/game", func_80027234);

INCLUDE_ASM("asm/nonmatchings/game", func_80027254);

INCLUDE_ASM("asm/nonmatchings/game", func_80027510);

INCLUDE_ASM("asm/nonmatchings/game", func_80027530);

INCLUDE_ASM("asm/nonmatchings/game", func_80027550);

INCLUDE_ASM("asm/nonmatchings/game", func_8002764C);

void func_80027894(s32 arg0) {
    func_80027550();
    func_8002764C(arg0, -0x32, 0x3E8, 0x320);
}

void func_800278CC(s32 arg0) {
    func_80027550();
    func_8002764C(arg0, 0x32, 0x3E8, 0x320);
}

void func_80027904(s32 arg0) {
    func_80027550();
    func_8002764C(arg0, 0x1E, 0x258, 0x190);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002793C);

void func_80027AD4(s32 arg0) {
    func_80027550();
    func_8002793C(arg0, -0x14);
}

void func_80027B04(s32 arg0) {
    func_80027550();
    func_8002793C(arg0, -0x19);
}

void func_80027B34(s32 arg0) {
    func_80027550();
    func_8002793C(arg0, 0x19);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80027B64);

INCLUDE_ASM("asm/nonmatchings/game", func_80027CDC);

INCLUDE_ASM("asm/nonmatchings/game", func_80027E00);

INCLUDE_ASM("asm/nonmatchings/game", func_80027F04);

INCLUDE_ASM("asm/nonmatchings/game", func_80028024);

INCLUDE_ASM("asm/nonmatchings/game", func_80028228);

INCLUDE_ASM("asm/nonmatchings/game", func_80028584);

INCLUDE_ASM("asm/nonmatchings/game", func_800288E0);

INCLUDE_ASM("asm/nonmatchings/game", func_80028944);

INCLUDE_ASM("asm/nonmatchings/game", func_80028A24);

INCLUDE_ASM("asm/nonmatchings/game", func_80028AB4);

INCLUDE_ASM("asm/nonmatchings/game", func_80028BAC);

INCLUDE_ASM("asm/nonmatchings/game", func_80028D00);

INCLUDE_ASM("asm/nonmatchings/game", func_80029188);

INCLUDE_ASM("asm/nonmatchings/game", func_80029328);

INCLUDE_ASM("asm/nonmatchings/game", func_8002948C);

INCLUDE_ASM("asm/nonmatchings/game", func_80029570);

INCLUDE_ASM("asm/nonmatchings/game", func_800296AC);

INCLUDE_ASM("asm/nonmatchings/game", func_80029718);

INCLUDE_ASM("asm/nonmatchings/game", func_80029838);

INCLUDE_ASM("asm/nonmatchings/game", func_80029AC0);

void func_80029B1C(void *arg0) {
    func_80029718(0xAE, 0xA4, 0, 0xD0, 0, 0x8000);
    func_80029838(M2C_FIELD(arg0, s32 *, 0x2484), 0xF6, 0xAE, 7, 0x8000);
}

void func_80029B7C(void *arg0) {
    func_80029718(0xAE, 0xBB, 0x80, 0xC0, 0, 0x808080);
    func_80029838(M2C_FIELD(arg0, u16 *, 0x248A), 0x126, 0xBD, 2, 0x808080);
}

void func_80029BE0(void *arg0) {
    func_80029718(0xAE, 0xC8, 0x80, 0xD0, 0, 0x808080);
    func_80029838(M2C_FIELD(arg0, s32 *, 0x248C), 0xF6, 0xD2, 7, 0x808080);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80029C44);

INCLUDE_ASM("asm/nonmatchings/game", func_80029FAC);

INCLUDE_ASM("asm/nonmatchings/game", func_80029FF4);

INCLUDE_ASM("asm/nonmatchings/game", func_8002A2B4);

INCLUDE_ASM("asm/nonmatchings/game", func_8002A7AC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002AAAC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002AC4C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002AE5C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002B258);

INCLUDE_ASM("asm/nonmatchings/game", func_8002B2F8);

void func_8002B380(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1C0) = func_8004878C();
}

void func_8002B3A8(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8002B3B0);

INCLUDE_ASM("asm/nonmatchings/game", func_8002B410);

INCLUDE_ASM("asm/nonmatchings/game", func_8002B44C);

void func_8002B50C(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x60) != 0) {
        ApplyMatrixSV(arg0 + 0x20, arg0 + 0x40, arg1);
        M2C_FIELD(arg1, u16 *, 0) = (u16) (M2C_FIELD(arg1, u16 *, 0) + M2C_FIELD(arg0, u16 *, 0x34));
        M2C_FIELD(arg1, u16 *, 2) = (u16) (M2C_FIELD(arg1, u16 *, 2) + M2C_FIELD(arg0, u16 *, 0x38));
        M2C_FIELD(arg1, u16 *, 4) = (u16) (M2C_FIELD(arg1, u16 *, 4) + M2C_FIELD(arg0, u16 *, 0x3C));
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002B590);

void func_8002B644(void *arg0) {
    void *temp_a1;

    temp_a1 = M2C_FIELD(arg0, void **, 0x60);
    if ((temp_a1 != NULL) && (temp_a1 != arg0)) {
        if (M2C_FIELD(temp_a1, s32 *, 0x50) & 1) {
            M2C_FIELD(arg0, s32 *, 0x20) = (s32) M2C_FIELD(temp_a1, s32 *, 0x20);
            M2C_FIELD(arg0, s32 *, 0x24) = (s32) M2C_FIELD(temp_a1, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0x28) = (s32) M2C_FIELD(temp_a1, s32 *, 0x28);
            M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(temp_a1, s32 *, 0x2C);
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(temp_a1, s32 *, 0x30);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_a1, s32 *, 0x34);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(temp_a1, s32 *, 0x38);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(temp_a1, s32 *, 0x3C);
            M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(temp_a1, s16 *, 0x40);
            M2C_FIELD(arg0, s32 *, 0x38) = (s32) M2C_FIELD(temp_a1, s16 *, 0x42);
            M2C_FIELD(arg0, s32 *, 0x3C) = (s32) M2C_FIELD(temp_a1, s16 *, 0x44);
            return;
        }
        M2C_FIELD(arg0, void **, 0x60) = arg0;
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002B700);

INCLUDE_ASM("asm/nonmatchings/game", func_8002B76C);

void func_8002B808(void) {

}

void func_8002B810(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x7B) = 0;
    M2C_FIELD(arg0, u16 *, 0x48) = (u16) M2C_FIELD(arg0, u16 *, 0x98);
    M2C_FIELD(arg0, u16 *, 0x4A) = (u16) M2C_FIELD(arg0, u16 *, 0x9A);
    M2C_FIELD(arg0, u16 *, 0x4C) = (u16) M2C_FIELD(arg0, u16 *, 0x9C);
}

void func_8002B830(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x7B) = 0;
    M2C_FIELD(arg0, u16 *, 0x4A) = (u16) M2C_FIELD(arg0, u16 *, 0x98);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002B840);

void func_8002B874(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x4C) = (u16) (M2C_FIELD(arg0, u16 *, 0x4C) + M2C_FIELD(arg0, u16 *, 0x9E));
    func_8002B840();
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002B8A4);

INCLUDE_ASM("asm/nonmatchings/game", func_8002B92C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002BA04);

INCLUDE_ASM("asm/nonmatchings/game", func_8002BA44);

INCLUDE_ASM("asm/nonmatchings/game", func_8002BB18);

INCLUDE_ASM("asm/nonmatchings/game", func_8002BB98);

INCLUDE_ASM("asm/nonmatchings/game", func_8002BCAC);

u8 func_8002BE14(s32 arg0) {
    u8 var_a0;

    var_a0 = arg0 & 0xFF;
    if (var_a0 != 0) {
        D_80088ECC = var_a0;
        return 0U;
    }
    if (D_80088ECC != 0) {
        var_a0 = D_80088ECC;
        D_80088ECC = 0;
    }
    return var_a0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002BE50);

INCLUDE_ASM("asm/nonmatchings/game", func_8002BFBC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C008);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C054);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C1A4);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C3EC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C4B4);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C578);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C60C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C79C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C86C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002C9E0);

INCLUDE_ASM("asm/nonmatchings/game", func_8002CB54);

INCLUDE_ASM("asm/nonmatchings/game", func_8002CBDC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002CC18);

INCLUDE_ASM("asm/nonmatchings/game", func_8002CC5C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002D0D4);

INCLUDE_ASM("asm/nonmatchings/game", func_8002D184);

void func_8002D36C(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x54) = (u8) (M2C_FIELD(arg0, u8 *, 0x54) + 1);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002D380);

INCLUDE_ASM("asm/nonmatchings/game", func_8002D7BC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002D850);

INCLUDE_ASM("asm/nonmatchings/game", func_8002D940);

INCLUDE_ASM("asm/nonmatchings/game", func_8002DBD0);

INCLUDE_ASM("asm/nonmatchings/game", func_8002DC64);

INCLUDE_ASM("asm/nonmatchings/game", func_8002DD54);

INCLUDE_ASM("asm/nonmatchings/game", func_8002DEE8);

INCLUDE_ASM("asm/nonmatchings/game", func_8002DF60);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E0C8);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E178);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E1BC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E204);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E298);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E468);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E57C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E5D4);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E634);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E680);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E6FC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E744);

void func_8002E790(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x40) = 0xA3;
    M2C_FIELD(arg0, s16 *, 0x42) = 0x7C;
    M2C_FIELD(arg0, s16 *, 0x44) = 1;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002E7AC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E8B8);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E950);

INCLUDE_ASM("asm/nonmatchings/game", func_8002E9D4);

INCLUDE_ASM("asm/nonmatchings/game", func_8002EA0C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002EB44);

INCLUDE_ASM("asm/nonmatchings/game", func_8002EC18);

void func_8002EC60(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8002EC68);

INCLUDE_ASM("asm/nonmatchings/game", func_8002F0B0);

void func_8002F340(void) {
    func_80018020(*(s32 *)0x1F800000 + 0x204, 0x42);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8002F36C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002F3BC);

INCLUDE_ASM("asm/nonmatchings/game", func_8002F59C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002F628);

INCLUDE_ASM("asm/nonmatchings/game", func_8002FA08);

INCLUDE_ASM("asm/nonmatchings/game", func_8002FB7C);

INCLUDE_ASM("asm/nonmatchings/game", func_8002FE58);

INCLUDE_ASM("asm/nonmatchings/game", func_80030644);

INCLUDE_ASM("asm/nonmatchings/game", func_80030770);

INCLUDE_ASM("asm/nonmatchings/game", func_80030DB0);

void func_80031058(void) {
    void *temp_v0;

    temp_v0 = *(void **)0x1F800000;
    M2C_FIELD(temp_v0, s8 *, 0x7C7) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x7C6) = 0;
    SetGeomOffset(0xA0, 0x78);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8003108C);

INCLUDE_ASM("asm/nonmatchings/game", func_80031578);

INCLUDE_ASM("asm/nonmatchings/game", func_800316FC);

INCLUDE_ASM("asm/nonmatchings/game", func_800317D0);

INCLUDE_ASM("asm/nonmatchings/game", func_8003193C);

INCLUDE_ASM("asm/nonmatchings/game", func_80031F44);

INCLUDE_ASM("asm/nonmatchings/game", func_800323C0);

INCLUDE_ASM("asm/nonmatchings/game", func_80032430);

INCLUDE_ASM("asm/nonmatchings/game", func_80032500);

INCLUDE_ASM("asm/nonmatchings/game", func_8003283C);

INCLUDE_ASM("asm/nonmatchings/game", func_800328DC);

INCLUDE_ASM("asm/nonmatchings/game", func_80032AA0);

INCLUDE_ASM("asm/nonmatchings/game", func_800337AC);

INCLUDE_ASM("asm/nonmatchings/game", func_80033980);

INCLUDE_ASM("asm/nonmatchings/game", func_80033AE8);

INCLUDE_ASM("asm/nonmatchings/game", func_80033C44);

INCLUDE_ASM("asm/nonmatchings/game", func_80033D20);

INCLUDE_ASM("asm/nonmatchings/game", func_80033EE4);

INCLUDE_ASM("asm/nonmatchings/game", func_8003443C);

INCLUDE_ASM("asm/nonmatchings/game", func_800345A4);

INCLUDE_ASM("asm/nonmatchings/game", func_800348A4);

INCLUDE_ASM("asm/nonmatchings/game", func_80034AD0);

// Sets or clears bit `index` of flag set `set`. Clearing flag 0 of set 1
// also resets two scratchpad counters and D_800AB1E0/D_800AB1B8.
#ifdef NON_MATCHING
void Flag_Set(s32 set, u32 index, s32 value) {
    u32* word = g_FlagSets[set].bits + (index >> 5);

    if (value == 0) {
        *word &= ~(1 << (index & 0x1F));
        return;
    }
    *word |= 1 << (index & 0x1F);
    if (set == 1 && index == 0) {
        *(s16*)0x1F80000A = 0;
        *(s16*)0x1F800008 = 0;
        D_800AB1E0 = 0;
        D_800AB1B8 = 0;
    }
}
#else
INCLUDE_ASM("asm/nonmatchings/game", Flag_Set);
#endif

// Returns 1 if bit `index` of flag set `set` is on.
// NON_MATCHING (both flag functions): the original computes `set * 8` before
// loading the address of g_FlagSets, and allocates registers slightly
// differently; a candidate for tools/permute_setup.sh.
#ifdef NON_MATCHING
s32 Flag_Check(s32 set, u32 index) {
    return (g_FlagSets[set].bits[index >> 5] & (1 << (index & 0x1F))) != 0;
}
#else
INCLUDE_ASM("asm/nonmatchings/game", Flag_Check);
#endif

void func_80034CE8(s32 arg0, u32 arg1, s32 arg2) {
    s32 *temp_a3;

    temp_a3 = arg0 + ((arg1 >> 5) * 4);
    if (arg2 == 0) {
        *temp_a3 &= ~(1 << (arg1 & 0x1F));
        return;
    }
    *temp_a3 |= 1 << (arg1 & 0x1F);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80034D34);

INCLUDE_ASM("asm/nonmatchings/game", func_80034D5C);

INCLUDE_ASM("asm/nonmatchings/game", func_80034DF8);

INCLUDE_ASM("asm/nonmatchings/game", func_80034EDC);

INCLUDE_ASM("asm/nonmatchings/game", func_8003547C);

INCLUDE_ASM("asm/nonmatchings/game", func_800355A8);

INCLUDE_ASM("asm/nonmatchings/game", func_80035644);

INCLUDE_ASM("asm/nonmatchings/game", func_80035718);

INCLUDE_ASM("asm/nonmatchings/game", func_800357E8);

INCLUDE_ASM("asm/nonmatchings/game", func_800358D4);

INCLUDE_ASM("asm/nonmatchings/game", func_800359D0);

INCLUDE_ASM("asm/nonmatchings/game", func_80035A5C);

INCLUDE_ASM("asm/nonmatchings/game", func_80035A80);

INCLUDE_ASM("asm/nonmatchings/game", func_80035B74);

INCLUDE_ASM("asm/nonmatchings/game", func_80035C7C);

INCLUDE_ASM("asm/nonmatchings/game", func_80036A88);

INCLUDE_ASM("asm/nonmatchings/game", func_80036E68);

INCLUDE_ASM("asm/nonmatchings/game", func_8003703C);

INCLUDE_ASM("asm/nonmatchings/game", func_80037174);

INCLUDE_ASM("asm/nonmatchings/game", func_800371B4);

void func_800375A8(void *arg0) {
    if (DsStatus() & 0x10) {
        M2C_FIELD(*(void **)0x1F800000, u8 *, 0x4BA) = 2U;
    }
    if ((u16) D_800AB1E0 & M2C_FIELD(arg0, u16 *, 2)) {
        M2C_FIELD(*(void **)0x1F800000, u8 *, 0x4BA) = 2U;
        Flag_Set(2, 0x1E, 1);
    }
    if (M2C_FIELD(*(void **)0x1F800000, u8 *, 0x4BA) == 2) {
        M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) + 1);
        return;
    }
    func_800377F8(M2C_FIELD(arg0, s16 *, 0x3C), M2C_FIELD(arg0, s16 *, 0x3E));
    func_80037B50(arg0);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80037668);

INCLUDE_ASM("asm/nonmatchings/game", func_800376D8);

INCLUDE_ASM("asm/nonmatchings/game", func_800377F8);

INCLUDE_ASM("asm/nonmatchings/game", func_80037820);

INCLUDE_ASM("asm/nonmatchings/game", func_80037994);

INCLUDE_ASM("asm/nonmatchings/game", func_80037A74);

void func_80037B50(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x34) == 0) || (M2C_FIELD(arg0, s32 *, 0x38) == 0)) {
        func_80037A74();
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_80037B90);

INCLUDE_ASM("asm/nonmatchings/game", func_80037BF0);

void func_80037C30(void) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(*(void **)0x1F800000, void **, 0x5DC);
    SetBackColor(M2C_FIELD(temp_v0, u8 *, 0), M2C_FIELD(temp_v0, u8 *, 1), M2C_FIELD(temp_v0, u8 *, 2));
}

INCLUDE_ASM("asm/nonmatchings/game", func_80037C70);

INCLUDE_ASM("asm/nonmatchings/game", func_80037DEC);

INCLUDE_ASM("asm/nonmatchings/game", func_80037EAC);

INCLUDE_ASM("asm/nonmatchings/game", func_80037FA8);

INCLUDE_ASM("asm/nonmatchings/game", func_80038328);

INCLUDE_ASM("asm/nonmatchings/game", func_8003853C);

INCLUDE_ASM("asm/nonmatchings/game", func_80038754);

INCLUDE_ASM("asm/nonmatchings/game", func_80038870);

INCLUDE_ASM("asm/nonmatchings/game", func_80038904);

INCLUDE_ASM("asm/nonmatchings/game", func_80038F88);

INCLUDE_ASM("asm/nonmatchings/game", func_800391BC);

INCLUDE_ASM("asm/nonmatchings/game", func_80039404);

INCLUDE_ASM("asm/nonmatchings/game", func_80039628);

INCLUDE_ASM("asm/nonmatchings/game", func_8003994C);

INCLUDE_ASM("asm/nonmatchings/game", func_800399D4);

INCLUDE_ASM("asm/nonmatchings/game", func_80039B50);

INCLUDE_ASM("asm/nonmatchings/game", func_80039BF4);

INCLUDE_ASM("asm/nonmatchings/game", func_80039C28);

INCLUDE_ASM("asm/nonmatchings/game", func_8003A134);

void func_8003A3E4(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8003A3EC);

INCLUDE_ASM("asm/nonmatchings/game", func_8003A928);

INCLUDE_ASM("asm/nonmatchings/game", func_8003AC44);

INCLUDE_ASM("asm/nonmatchings/game", func_8003B060);

INCLUDE_ASM("asm/nonmatchings/game", func_8003B468);

INCLUDE_ASM("asm/nonmatchings/game", func_8003B560);

INCLUDE_ASM("asm/nonmatchings/game", func_8003B74C);

INCLUDE_ASM("asm/nonmatchings/game", func_8003B9CC);

INCLUDE_ASM("asm/nonmatchings/game", func_8003C46C);

INCLUDE_ASM("asm/nonmatchings/game", func_8003C65C);

INCLUDE_ASM("asm/nonmatchings/game", func_8003C8AC);

INCLUDE_ASM("asm/nonmatchings/game", func_8003C9A4);

INCLUDE_ASM("asm/nonmatchings/game", func_8003CAB0);

INCLUDE_ASM("asm/nonmatchings/game", func_8003CB30);

INCLUDE_ASM("asm/nonmatchings/game", func_8003CF94);

INCLUDE_ASM("asm/nonmatchings/game", func_8003D1B4);

INCLUDE_ASM("asm/nonmatchings/game", func_8003D200);

s32 func_8003D270(void) {
    s32 var_a1;
    u16 var_v1;
    u32 var_a0;

    var_v1 = D_800AE882;
    var_a0 = 0;
    var_a1 = 0;
    do {
        var_a1 += var_v1 & 1;
        var_a0 += 1;
        var_v1 = (u16) (var_v1 >> 1);
    } while (var_a0 < 0x10U);
    return var_a1 * 0xA;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8003D2A8);

INCLUDE_ASM("asm/nonmatchings/game", func_8003D560);

INCLUDE_ASM("asm/nonmatchings/game", func_8003DD08);

INCLUDE_ASM("asm/nonmatchings/game", func_8003DD64);

INCLUDE_ASM("asm/nonmatchings/game", func_8003DE60);

INCLUDE_ASM("asm/nonmatchings/game", func_8003DF54);

void func_8003DFF4(void *arg0) {
    u8 temp_v1;

    temp_v1 = M2C_FIELD(*(void **)0x1F800000, u8 *, 0xC2B);
    if ((temp_v1 == 4) || (temp_v1 >= 7U)) {
        M2C_FIELD(D_800B1D2C, u16 *, 0x3A) = 0x70U;
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x54) == 1) {
        if (M2C_FIELD(arg0, u8 *, 0x55) == 2) {
            M2C_FIELD(D_800B1D2C, u16 *, 0x3A) = (u16) (M2C_FIELD(D_800B1D2C, u16 *, 0x3A) + 2);
        }
        if (M2C_FIELD(arg0, u8 *, 0x55) == 0) {
            M2C_FIELD(D_800B1D2C, u16 *, 0x3A) = (u16) (M2C_FIELD(D_800B1D2C, u16 *, 0x3A) - 1);
        }
        if (M2C_FIELD(arg0, u8 *, 0x55) == 5) {
            M2C_FIELD(D_800B1D2C, u16 *, 0x3A) = (u16) (M2C_FIELD(D_800B1D2C, u16 *, 0x3A) - 2);
        }
        if (M2C_FIELD(arg0, u8 *, 0x55) == 6) {
            M2C_FIELD(D_800B1D2C, u16 *, 0x3A) = 0x20U;
        }
    }
    if ((u16) M2C_FIELD(D_800B1D2C, u16 *, 0x3A) >= 0xE1U) {
        M2C_FIELD(D_800B1D2C, u16 *, 0x3A) = 0xE0U;
    }
    if ((u16) M2C_FIELD(D_800B1D2C, u16 *, 0x3A) < 0x20U) {
        M2C_FIELD(D_800B1D2C, u16 *, 0x3A) = 0x20U;
    }
}

void func_8003E118(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x150) = 0;
    M2C_FIELD(arg0, s32 *, 0x154) = 0;
    M2C_FIELD(arg0, s32 *, 0x140) = 0;
    M2C_FIELD(arg0, s32 *, 0x144) = 0;
    M2C_FIELD(arg0, s16 *, 0x168) = 0;
    M2C_FIELD(arg0, s16 *, 0x16C) = 0;
    M2C_FIELD(arg0, s32 *, 0x158) = 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8003E138);

INCLUDE_ASM("asm/nonmatchings/game", func_8003E188);

void func_8003E204(void) {

}

void func_8003E20C(void *arg0) {
    s16 temp_v1;
    s16 temp_v1_2;
    void *temp_s1;

    temp_s1 = func_80047488(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, u8 *, 0x15F));
    if ((M2C_FIELD(arg0, u16 *, 0x16A) != 0) && !(M2C_FIELD(arg0, u8 *, 0x161) & 1)) {
        temp_v1 = ((u16) M2C_FIELD(arg0, s16 *, 0x140) + func_8003DD08(M2C_FIELD(arg0, s16 *, 0x140), M2C_FIELD(arg0, s16 *, 0x164), M2C_FIELD(temp_s1, u16 *, 0x48))) & 0xFFF;
        M2C_FIELD(arg0, s16 *, 0x140) = temp_v1;
        if ((s16) M2C_FIELD(temp_s1, u16 *, 0x48) == temp_v1) {
            M2C_FIELD(arg0, u8 *, 0x161) = (u8) (M2C_FIELD(arg0, u8 *, 0x161) | 1);
        }
        M2C_FIELD(temp_s1, u16 *, 0x48) = (u16) M2C_FIELD(arg0, s16 *, 0x140);
    } else {
        M2C_FIELD(arg0, s16 *, 0x140) = (s16) M2C_FIELD(temp_s1, u16 *, 0x48);
    }
    if ((M2C_FIELD(arg0, u16 *, 0x16E) != 0) && !(M2C_FIELD(arg0, u8 *, 0x161) & 2)) {
        temp_v1_2 = ((u16) M2C_FIELD(arg0, s16 *, 0x142) + func_8003DD08(M2C_FIELD(arg0, s16 *, 0x142), M2C_FIELD(arg0, s16 *, 0x166), M2C_FIELD(temp_s1, u16 *, 0x4A))) & 0xFFF;
        M2C_FIELD(arg0, s16 *, 0x142) = temp_v1_2;
        if ((s16) M2C_FIELD(temp_s1, u16 *, 0x4A) == temp_v1_2) {
            M2C_FIELD(arg0, u8 *, 0x161) = (u8) (M2C_FIELD(arg0, u8 *, 0x161) | 2);
        }
        M2C_FIELD(temp_s1, u16 *, 0x4A) = (u16) M2C_FIELD(arg0, s16 *, 0x142);
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x142) = (s16) M2C_FIELD(temp_s1, u16 *, 0x4A);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8003E34C);

INCLUDE_ASM("asm/nonmatchings/game", func_8003E45C);

void func_8003E4B4(void *arg0) {
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_v0;
    s16 temp_v0_3;
    s32 temp_v1;
    s32 temp_v1_3;
    u16 temp_a3;
    u16 temp_v0_2;
    u16 temp_v1_2;
    u16 temp_v1_4;
    void *temp_s1;

    temp_s1 = func_80047488(M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, u8 *, 0x15F));
    if (M2C_FIELD(arg0, u16 *, 0x16A) != 0) {
        temp_v1 = (u16) M2C_FIELD(arg0, s16 *, 0x140) + func_8003DD08(M2C_FIELD(arg0, s16 *, 0x140), M2C_FIELD(arg0, s16 *, 0x164), M2C_FIELD(arg0, u16 *, 0x168));
        temp_a0 = temp_v1 & 0xFFF;
        M2C_FIELD(arg0, s16 *, 0x140) = temp_a0;
        if (temp_v1 & 0x800) {
            temp_v0 = -(s32) M2C_FIELD(arg0, u16 *, 0x16A) & 0xFFF;
            if (temp_a0 < temp_v0) {
                M2C_FIELD(arg0, s16 *, 0x140) = temp_v0;
            }
        } else {
            temp_v1_2 = M2C_FIELD(arg0, u16 *, 0x16A);
            if ((s32) temp_v1_2 < temp_a0) {
                M2C_FIELD(arg0, s16 *, 0x140) = (s16) temp_v1_2;
            }
        }
        M2C_FIELD(temp_s1, u16 *, 0x48) = (u16) M2C_FIELD(arg0, s16 *, 0x140);
    }
    temp_a3 = M2C_FIELD(arg0, u16 *, 0x16E);
    if (temp_a3 != 0) {
        temp_v0_2 = (M2C_FIELD(arg0, u16 *, 0x16C) - M2C_FIELD(arg0, u16 *, 0x4A)) & 0xFFF;
        M2C_FIELD(arg0, u16 *, 0x16C) = temp_v0_2;
        temp_v1_3 = (u16) M2C_FIELD(arg0, s16 *, 0x142) + func_8003DE60(M2C_FIELD(arg0, s16 *, 0x142), M2C_FIELD(arg0, s16 *, 0x166), temp_v0_2, (s16) temp_a3);
        temp_a0_2 = temp_v1_3 & 0xFFF;
        M2C_FIELD(arg0, s16 *, 0x142) = temp_a0_2;
        if (temp_v1_3 & 0x800) {
            temp_v0_3 = -(s32) M2C_FIELD(arg0, u16 *, 0x16E) & 0xFFF;
            if (temp_a0_2 < temp_v0_3) {
                M2C_FIELD(arg0, s16 *, 0x142) = temp_v0_3;
            }
        } else {
            temp_v1_4 = M2C_FIELD(arg0, u16 *, 0x16E);
            if ((s32) temp_v1_4 < temp_a0_2) {
                M2C_FIELD(arg0, s16 *, 0x142) = (s16) temp_v1_4;
            }
        }
        M2C_FIELD(temp_s1, u16 *, 0x4A) = (u16) M2C_FIELD(arg0, s16 *, 0x142);
    }
}

void func_8003E610(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8003E618);

INCLUDE_ASM("asm/nonmatchings/game", func_8003E6B8);

INCLUDE_ASM("asm/nonmatchings/game", func_8003E714);

void func_8003E750(void) {
    func_8004878C();
}

void func_8003E770(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0xF4) = 0;
    M2C_FIELD(arg0, s16 *, 0xF2) = 0;
    M2C_FIELD(arg0, s16 *, 0xF0) = 0;
    M2C_FIELD(arg0, s8 *, 0x55) = 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8003E784);

INCLUDE_ASM("asm/nonmatchings/game", func_8003E804);

INCLUDE_ASM("asm/nonmatchings/game", func_8003E84C);

INCLUDE_ASM("asm/nonmatchings/game", func_8003E9F0);

INCLUDE_ASM("asm/nonmatchings/game", func_8003EA38);

void func_8003EA80(void) {
    u32 var_s0;

    var_s0 = M2C_FIELD(*(void **)0x1F800000, u32 *, 0x4DC);
    if (var_s0 < (u32) (var_s0 + 0x540)) {
        do {
            func_8004792C(var_s0);
            var_s0 += 0x70;
        } while (var_s0 < (u32) (M2C_FIELD(*(void **)0x1F800000, u32 *, 0x4DC) + 0x540));
    }
}

void func_8003EAEC(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8003EAF4);

INCLUDE_ASM("asm/nonmatchings/game", func_8003F128);

INCLUDE_ASM("asm/nonmatchings/game", func_8003F8A0);

INCLUDE_ASM("asm/nonmatchings/game", func_8003FD74);

INCLUDE_ASM("asm/nonmatchings/game", func_8003FDD4);

INCLUDE_ASM("asm/nonmatchings/game", func_8003FFB8);

INCLUDE_ASM("asm/nonmatchings/game", func_800400C4);

INCLUDE_ASM("asm/nonmatchings/game", func_800402C0);

INCLUDE_ASM("asm/nonmatchings/game", func_80040354);

INCLUDE_ASM("asm/nonmatchings/game", func_80040418);

INCLUDE_ASM("asm/nonmatchings/game", func_800404A8);

INCLUDE_ASM("asm/nonmatchings/game", func_80040820);

INCLUDE_ASM("asm/nonmatchings/game", func_80040A8C);

INCLUDE_ASM("asm/nonmatchings/game", func_80040B68);

INCLUDE_ASM("asm/nonmatchings/game", func_80040D8C);

INCLUDE_ASM("asm/nonmatchings/game", func_80040F50);

INCLUDE_ASM("asm/nonmatchings/game", func_80041020);

INCLUDE_ASM("asm/nonmatchings/game", func_8004129C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004130C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004174C);

INCLUDE_ASM("asm/nonmatchings/game", func_800417E4);

INCLUDE_ASM("asm/nonmatchings/game", func_800418B0);

INCLUDE_ASM("asm/nonmatchings/game", func_80041968);

INCLUDE_ASM("asm/nonmatchings/game", func_80041A3C);

INCLUDE_ASM("asm/nonmatchings/game", func_80041AB8);

INCLUDE_ASM("asm/nonmatchings/game", func_80041B8C);

INCLUDE_ASM("asm/nonmatchings/game", func_80041C04);

INCLUDE_ASM("asm/nonmatchings/game", func_80041D94);

INCLUDE_ASM("asm/nonmatchings/game", func_800420DC);

INCLUDE_ASM("asm/nonmatchings/game", func_80042600);

INCLUDE_ASM("asm/nonmatchings/game", func_8004272C);

INCLUDE_ASM("asm/nonmatchings/game", func_80042810);

void func_800428A4(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_800428AC);

INCLUDE_ASM("asm/nonmatchings/game", func_80042AB8);

INCLUDE_ASM("asm/nonmatchings/game", func_80042D10);

INCLUDE_ASM("asm/nonmatchings/game", func_80042E58);

INCLUDE_ASM("asm/nonmatchings/game", func_8004310C);

INCLUDE_ASM("asm/nonmatchings/game", func_80043258);

INCLUDE_ASM("asm/nonmatchings/game", func_800434B0);

INCLUDE_ASM("asm/nonmatchings/game", func_8004369C);

INCLUDE_ASM("asm/nonmatchings/game", func_800436E8);

INCLUDE_ASM("asm/nonmatchings/game", func_800437CC);

INCLUDE_ASM("asm/nonmatchings/game", func_80043858);

INCLUDE_ASM("asm/nonmatchings/game", func_8004392C);

void func_80043A00(void) {
    func_80081308();
    func_80081268(D_800B2670);
    func_80081318();
    func_80043BCC();
    SpuSetReverb(0);
    SpuClearReverbWorkArea(7);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80043A50);

INCLUDE_ASM("asm/nonmatchings/game", func_80043AF8);

INCLUDE_ASM("asm/nonmatchings/game", func_80043B34);

INCLUDE_ASM("asm/nonmatchings/game", func_80043BCC);

INCLUDE_ASM("asm/nonmatchings/game", func_80043C60);

INCLUDE_ASM("asm/nonmatchings/game", func_80043C98);

INCLUDE_ASM("asm/nonmatchings/game", func_80043D68);

INCLUDE_ASM("asm/nonmatchings/game", func_80043DF0);

INCLUDE_ASM("asm/nonmatchings/game", func_80043E48);

INCLUDE_ASM("asm/nonmatchings/game", func_80043F28);

INCLUDE_ASM("asm/nonmatchings/game", func_8004404C);

INCLUDE_ASM("asm/nonmatchings/game", func_80044174);

INCLUDE_ASM("asm/nonmatchings/game", func_800441F4);

INCLUDE_ASM("asm/nonmatchings/game", func_800442A8);

INCLUDE_ASM("asm/nonmatchings/game", func_80044430);

INCLUDE_ASM("asm/nonmatchings/game", func_800444C4);

INCLUDE_ASM("asm/nonmatchings/game", func_80044808);

INCLUDE_ASM("asm/nonmatchings/game", func_80044A5C);

INCLUDE_ASM("asm/nonmatchings/game", func_80044A88);

INCLUDE_ASM("asm/nonmatchings/game", func_80044B54);

INCLUDE_ASM("asm/nonmatchings/game", func_80044D98);

INCLUDE_ASM("asm/nonmatchings/game", func_80045240);

INCLUDE_ASM("asm/nonmatchings/game", func_80045360);

INCLUDE_ASM("asm/nonmatchings/game", func_80045434);

INCLUDE_ASM("asm/nonmatchings/game", func_80045490);

INCLUDE_ASM("asm/nonmatchings/game", func_8004560C);

INCLUDE_ASM("asm/nonmatchings/game", func_80045770);

INCLUDE_ASM("asm/nonmatchings/game", func_800457F8);

INCLUDE_ASM("asm/nonmatchings/game", func_80045850);

INCLUDE_ASM("asm/nonmatchings/game", func_800458C4);

INCLUDE_ASM("asm/nonmatchings/game", func_800459F4);

INCLUDE_ASM("asm/nonmatchings/game", func_80045B60);

INCLUDE_ASM("asm/nonmatchings/game", func_80045BEC);

INCLUDE_ASM("asm/nonmatchings/game", func_80045D3C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004630C);

INCLUDE_ASM("asm/nonmatchings/game", func_80046444);

INCLUDE_ASM("asm/nonmatchings/game", func_80046510);

s32 func_800469A4(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_800469AC);

INCLUDE_ASM("asm/nonmatchings/game", func_80046B90);

INCLUDE_ASM("asm/nonmatchings/game", func_80046C2C);

INCLUDE_ASM("asm/nonmatchings/game", func_80046CE4);

INCLUDE_ASM("asm/nonmatchings/game", func_80046E00);

s32 func_80046F40(void *arg0, u32 arg1, u32 arg2) {
    s32 var_a3;
    u32 var_v1;
    void *var_a0;

    var_a0 = arg0;
    var_v1 = 0;
    var_a3 = 0;
    if (arg2 != 0) {
        do {
            if ((arg1 >= (u8) M2C_FIELD(var_a0, u8 *, 5)) && ((u8) M2C_FIELD(var_a0, u8 *, 6) >= arg1)) {
                var_a3 |= 1 << var_v1;
            }
            var_v1 += 1;
            var_a0 += 0x10;
        } while (var_v1 < arg2);
    }
    return var_a3;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80046F94);

void func_8004713C(void *arg0, s16 arg1, u32 arg2) {
    M2C_FIELD(arg0, s16 *, 6) = arg1;
    M2C_FIELD(arg0, s16 *, 4) = arg1;
    if (arg2 < 0x40U) {
        M2C_FIELD(arg0, s16 *, 4) = (s16) ((s32) (arg1 * (s16) arg2) >> 6);
    }
    if (arg2 >= 0x41U) {
        M2C_FIELD(arg0, s16 *, 6) = (s16) ((s32) (arg1 * (s16) (0x7F - arg2)) >> 6);
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_800471A0);

INCLUDE_ASM("asm/nonmatchings/game", func_800472C8);

INCLUDE_ASM("asm/nonmatchings/game", func_80047378);

s32 func_80047424(s32 arg0, s32 arg1) {
    s32 temp_s2;

    temp_s2 = func_80047378();
    return temp_s2 + ((s32) ((func_80047378(arg0 + 1) - temp_s2) * arg1) / 128);
}

void *func_80047488(void *arg0, s32 arg1) {
    s32 var_v1;
    void *var_v0;

    var_v0 = arg0;
    var_v1 = arg1 - 1;
    if (arg1 != 0) {
        do {
            var_v0 = M2C_FIELD(var_v0, void **, 0x54);
            var_v1 -= 1;
        } while (var_v1 != -1);
    }
    return var_v0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_800474B0);

void func_80047558(s8 *arg0) {
    *arg0 = 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80047560);

INCLUDE_ASM("asm/nonmatchings/game", func_800476E8);

INCLUDE_ASM("asm/nonmatchings/game", func_800477E8);

INCLUDE_ASM("asm/nonmatchings/game", func_8004788C);

void func_8004792C(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80047934);

INCLUDE_ASM("asm/nonmatchings/game", func_800479D0);

void func_80047A74(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x50) & 1) {
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
        func_80047B34();
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_80047AA8);

void func_80047B34(void *arg0) {
    void *var_v0;

    var_v0 = M2C_FIELD(arg0, void **, 0x64);
    M2C_FIELD(arg0, void **, 0x64) = NULL;
    if (var_v0 != NULL) {
        do {
            M2C_FIELD(var_v0, s32 *, 0x50) = 0;
            var_v0 = M2C_FIELD(var_v0, void **, 0x54);
        } while (var_v0 != NULL);
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_80047B60);

INCLUDE_ASM("asm/nonmatchings/game", func_80047D30);

INCLUDE_ASM("asm/nonmatchings/game", func_80047DE0);

INCLUDE_ASM("asm/nonmatchings/game", func_80047E4C);

INCLUDE_ASM("asm/nonmatchings/game", func_80047FA4);

INCLUDE_ASM("asm/nonmatchings/game", func_8004801C);

INCLUDE_ASM("asm/nonmatchings/game", func_800480C4);

INCLUDE_ASM("asm/nonmatchings/game", func_8004817C);

void func_8004821C(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 0x94) = arg1;
    M2C_FIELD(arg0, void **, 0x90) = arg1;
    M2C_FIELD(arg0, s16 *, 0x82) = (s16) M2C_FIELD(arg1, u8 *, 5);
    func_80048248();
}

INCLUDE_ASM("asm/nonmatchings/game", func_80048248);

INCLUDE_ASM("asm/nonmatchings/game", func_8004830C);

INCLUDE_ASM("asm/nonmatchings/game", func_800483E0);

INCLUDE_ASM("asm/nonmatchings/game", func_800484C4);

INCLUDE_ASM("asm/nonmatchings/game", func_8004878C);

INCLUDE_ASM("asm/nonmatchings/game", func_80048AB4);

INCLUDE_ASM("asm/nonmatchings/game", func_80048F34);

INCLUDE_ASM("asm/nonmatchings/game", func_80048FC4);

INCLUDE_ASM("asm/nonmatchings/game", func_80049080);

INCLUDE_ASM("asm/nonmatchings/game", func_80049108);

INCLUDE_ASM("asm/nonmatchings/game", func_80049140);

INCLUDE_ASM("asm/nonmatchings/game", func_800491E0);

INCLUDE_ASM("asm/nonmatchings/game", func_80049220);

INCLUDE_ASM("asm/nonmatchings/game", func_80049250);

INCLUDE_ASM("asm/nonmatchings/game", func_80049460);

INCLUDE_ASM("asm/nonmatchings/game", func_80049670);

INCLUDE_ASM("asm/nonmatchings/game", func_800498D4);

INCLUDE_ASM("asm/nonmatchings/game", func_80049C34);

INCLUDE_ASM("asm/nonmatchings/game", func_80049CE4);

INCLUDE_ASM("asm/nonmatchings/game", func_80049D80);

INCLUDE_ASM("asm/nonmatchings/game", func_80049E18);

INCLUDE_ASM("asm/nonmatchings/game", func_80049E74);

s16 func_80049EC0(s16 arg0, s16 arg1) {
    s16 var_a1;

    var_a1 = (arg1 - arg0) & 0xFFF;
    if (var_a1 & 0x800) {
        var_a1 |= ~0xFFF;
    }
    return var_a1;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80049EF8);

INCLUDE_ASM("asm/nonmatchings/game", func_80049F50);

INCLUDE_ASM("asm/nonmatchings/game", func_80049FA4);

void func_8004A024(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s16 temp_a0;
    s16 temp_s0;
    s32 temp_s3;

    temp_s3 = arg2 & 0xFFFF;
    temp_s0 = ratan2(M2C_FIELD(arg1, s16 *, 2) - M2C_FIELD(arg0, s16 *, 2), SquareRoot0(func_8004A0CC(arg1, arg0)));
    temp_a0 = temp_s0;
    M2C_FIELD(arg3, s16 *, 0) = 0;
    M2C_FIELD(arg3, s16 *, 2) = (s16) ((s32) (rsin(temp_a0) * temp_s3) >> 0xC);
    M2C_FIELD(arg3, s16 *, 4) = (s16) ((s32) (rcos(temp_s0) * temp_s3) >> 0xC);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8004A0CC);

u32 func_8004A118(u32 arg0) {
    u32 var_a0;

    var_a0 = SquareRoot0();
    if (var_a0 != 0) {
        var_a0 = (u32) (var_a0 + (arg0 / var_a0)) >> 1;
    }
    return var_a0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8004A168);

void func_8004A214(void *arg0, void *arg1, void *arg2) {
    M2C_FIELD(arg2, s16 *, 0) = ratan2(M2C_FIELD(arg1, s16 *, 2) - M2C_FIELD(arg0, s16 *, 2), func_8004A118(func_8004A0CC()));
    M2C_FIELD(arg2, s16 *, 2) = (s16) (ratan2(M2C_FIELD(arg1, s16 *, 0) - M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg1, s16 *, 4) - M2C_FIELD(arg0, s16 *, 4)) + 0x800);
    M2C_FIELD(arg2, s16 *, 4) = 0;
}

s32 func_8004A298(void *arg0, void *arg1) {
    s16 temp_a2;

    temp_a2 = M2C_FIELD(arg1, s16 *, 0);
    return ratan2(temp_a2 - M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg1, s16 *, 4) - M2C_FIELD(arg0, s16 *, 4), temp_a2) & 0xFFF;
}

s32 func_8004A2CC(void *arg0) {
    s16 temp_a2;

    temp_a2 = M2C_FIELD(arg0, s16 *, 4);
    return ratan2(temp_a2 - M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 6) - M2C_FIELD(arg0, s16 *, 2), temp_a2) & 0xFFF;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8004A300);

INCLUDE_ASM("asm/nonmatchings/game", func_8004A34C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004A438);

void func_8004A4A8(void *arg0, s32 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(arg0, s8 *, 0x118) = (s8) (arg1 | 0x80);
    M2C_FIELD(arg0, s16 *, 0x110) = arg2;
    M2C_FIELD(arg0, s16 *, 0x112) = arg3;
}

void func_8004A4BC(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x118) = (u8) (M2C_FIELD(arg0, u8 *, 0x118) & 0x7F);
}

INCLUDE_ASM("asm/nonmatchings/game", func_8004A4D0);

INCLUDE_ASM("asm/nonmatchings/game", func_8004A528);

void func_8004A5E4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) & ~2);
        if (func_8004A4D0(arg0 + 0x40) != 0) {
            M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 2);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8004A640);

INCLUDE_ASM("asm/nonmatchings/game", func_8004A764);

INCLUDE_ASM("asm/nonmatchings/game", func_8004A820);

void func_8004A894(void *arg0) {
    u8 temp_v0;

    if (M2C_FIELD(*(void **)0x1F800000, u8 *, 0x4C7) != 0) {
        temp_v0 = M2C_FIELD(arg0, u8 *, 0xF8);
        if (temp_v0 != 0) {
            M2C_FIELD(arg0, u8 *, 0xF8) = (u8) (temp_v0 - 8);
            M2C_FIELD(arg0, u8 *, 0xF9) = (u8) (M2C_FIELD(arg0, u8 *, 0xF9) - 8);
            M2C_FIELD(arg0, u8 *, 0xFA) = (u8) (M2C_FIELD(arg0, u8 *, 0xFA) - 8);
            M2C_FIELD(arg0, s32 *, 0x6C) = (s32) (M2C_FIELD(arg0, s32 *, 0x6C) - 0x40);
            M2C_FIELD(arg0, s32 *, 0x70) = (s32) (M2C_FIELD(arg0, s32 *, 0x70) - 0x100);
            M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) - 0x40);
            return;
        }
        goto block_4;
    }
    if (Flag_Check(2, 0x18) != 0) {
block_4:
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) (M2C_FIELD(arg0, s32 *, 0x50) | 0x40000000);
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8004A944);

void func_8004A978(void *arg0) {
    void *var_a1;

    var_a1 = M2C_FIELD(arg0, void **, 0x64);
    if (M2C_FIELD(arg0, u8 *, 0x54) != 0) {
        do {
            M2C_FIELD(var_a1, u16 *, 0x6C) = (u16) M2C_FIELD(var_a1, u16 *, 0x40);
            M2C_FIELD(var_a1, u16 *, 0x6E) = (u16) M2C_FIELD(var_a1, u16 *, 0x42);
            M2C_FIELD(var_a1, u16 *, 0x70) = (u16) M2C_FIELD(var_a1, u16 *, 0x44);
            var_a1 = M2C_FIELD(var_a1, void **, 0x54);
        } while (var_a1 != NULL);
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8004A9B8);

INCLUDE_ASM("asm/nonmatchings/game", func_8004AA44);

INCLUDE_ASM("asm/nonmatchings/game", func_8004AA90);

INCLUDE_ASM("asm/nonmatchings/game", func_8004AAE8);

INCLUDE_ASM("asm/nonmatchings/game", func_8004AB88);

INCLUDE_ASM("asm/nonmatchings/game", func_8004ABDC);

INCLUDE_ASM("asm/nonmatchings/game", func_8004ADA4);

INCLUDE_ASM("asm/nonmatchings/game", func_8004AF9C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004B26C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004B330);

void func_8004B3FC(void) {
    func_8004878C();
}

void func_8004B41C(void) {
    func_8004878C();
}

void func_8004B43C(void) {
    func_8004878C();
}

void func_8004B45C(void) {
    func_8004878C();
}

void func_8004B47C(void) {
    func_8004878C();
}

INCLUDE_ASM("asm/nonmatchings/game", func_8004B49C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004B4DC);

INCLUDE_ASM("asm/nonmatchings/game", func_8004B74C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004B78C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004B8BC);

INCLUDE_ASM("asm/nonmatchings/game", func_8004BA30);

INCLUDE_ASM("asm/nonmatchings/game", func_8004BBC8);

INCLUDE_ASM("asm/nonmatchings/game", func_8004BC2C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004BF9C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004C088);

INCLUDE_ASM("asm/nonmatchings/game", func_8004C6B0);

INCLUDE_ASM("asm/nonmatchings/game", func_8004C934);

INCLUDE_ASM("asm/nonmatchings/game", func_8004CE38);

INCLUDE_ASM("asm/nonmatchings/game", func_8004CFFC);

INCLUDE_ASM("asm/nonmatchings/game", func_8004D248);

INCLUDE_ASM("asm/nonmatchings/game", func_8004D4F0);

INCLUDE_ASM("asm/nonmatchings/game", func_8004D938);

INCLUDE_ASM("asm/nonmatchings/game", func_8004DB6C);

INCLUDE_ASM("asm/nonmatchings/game", func_8004DD98);

INCLUDE_ASM("asm/nonmatchings/game", func_8004DFC8);

INCLUDE_ASM("asm/nonmatchings/game", func_8004EEB8);

INCLUDE_ASM("asm/nonmatchings/game", func_8004EF24);

INCLUDE_ASM("asm/nonmatchings/game", func_8004F424);

INCLUDE_ASM("asm/nonmatchings/game", func_8004F6E4);

INCLUDE_ASM("asm/nonmatchings/game", func_8004F978);

INCLUDE_ASM("asm/nonmatchings/game", func_8004FE70);

INCLUDE_ASM("asm/nonmatchings/game", func_8004FF0C);

INCLUDE_ASM("asm/nonmatchings/game", func_80050004);

INCLUDE_ASM("asm/nonmatchings/game", func_80050198);

INCLUDE_ASM("asm/nonmatchings/game", func_8005036C);

INCLUDE_ASM("asm/nonmatchings/game", func_80050428);

INCLUDE_ASM("asm/nonmatchings/game", func_8005055C);

INCLUDE_ASM("asm/nonmatchings/game", func_80050690);

INCLUDE_ASM("asm/nonmatchings/game", func_80050908);

INCLUDE_ASM("asm/nonmatchings/game", func_8005099C);

INCLUDE_ASM("asm/nonmatchings/game", func_80050A14);

INCLUDE_ASM("asm/nonmatchings/game", func_80050A64);

INCLUDE_ASM("asm/nonmatchings/game", func_80050C64);

INCLUDE_ASM("asm/nonmatchings/game", func_80050D54);

INCLUDE_ASM("asm/nonmatchings/game", func_80050F24);

INCLUDE_ASM("asm/nonmatchings/game", func_80051028);

INCLUDE_ASM("asm/nonmatchings/game", func_80051394);

INCLUDE_ASM("asm/nonmatchings/game", func_80051498);

INCLUDE_ASM("asm/nonmatchings/game", func_80051788);

INCLUDE_ASM("asm/nonmatchings/game", func_80051870);

INCLUDE_ASM("asm/nonmatchings/game", func_8005196C);

s32 func_80051B10(s32 arg0, s32 arg1) {
    s32 var_s2;
    u32 temp_s1;
    u32 var_s0;

    var_s2 = 0;
    var_s0 = arg0 & 0xFF;
    temp_s1 = arg1 & 0xFF;
    if (var_s0 < temp_s1) {
        do {
            if (Flag_Check(9, var_s0) != 0) {
                var_s2 = (var_s2 + 1) & 0xFF;
            }
            var_s0 = (var_s0 + 1) & 0xFF;
        } while (var_s0 < temp_s1);
    }
    return var_s2;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80051B80);

INCLUDE_ASM("asm/nonmatchings/game", func_80051C0C);

INCLUDE_ASM("asm/nonmatchings/game", func_80051C54);

INCLUDE_ASM("asm/nonmatchings/game", func_80051CA8);

INCLUDE_ASM("asm/nonmatchings/game", func_80051CEC);

INCLUDE_ASM("asm/nonmatchings/game", func_80051D2C);

INCLUDE_ASM("asm/nonmatchings/game", func_80051D98);

INCLUDE_ASM("asm/nonmatchings/game", func_80051E5C);

INCLUDE_ASM("asm/nonmatchings/game", func_80051F60);

INCLUDE_ASM("asm/nonmatchings/game", func_80052338);

INCLUDE_ASM("asm/nonmatchings/game", func_800523C0);

INCLUDE_ASM("asm/nonmatchings/game", func_80052450);

INCLUDE_ASM("asm/nonmatchings/game", func_80052520);

void func_80052608(void) {
    void *temp_v1;

    temp_v1 = *(void **)0x1F800000;
    M2C_FIELD(temp_v1, s32 *, 0x228) = (s32) (M2C_FIELD(temp_v1, s32 *, 0x228) + 1);
}

void func_80052628(void) {

}

void func_80052630(void) {
    M2C_FIELD(*(void **)0x1F800000, s8 *, 0x108A) = 0xF;
    M2C_FIELD(*(void **)0x1F800000, s8 *, 0x1089) = 0xF;
    M2C_FIELD(*(void **)0x1F800000, s8 *, 0x1088) = 1;
    M2C_FIELD(*(void **)0x1F800000, s8 *, 0x108B) = 0;
    M2C_FIELD(*(void **)0x1F800000, s8 *, 0x108C) = 0;
    M2C_FIELD(*(void **)0x1F800000, s8 *, 0x108D) = 0;
    M2C_FIELD(*(void **)0x1F800000, s8 *, 0x108E) = 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80052688);

INCLUDE_ASM("asm/nonmatchings/game", func_80052A9C);

void func_80052B18(void *arg0) {
    M2C_FIELD(arg0, s8 *, 2) = 1;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s8 *, 0x4E) = 0;
    M2C_FIELD(arg0, s16 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x5B) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    func_80081C88(arg0 + 0x18, 0, 8);
    func_80081C88(arg0 + 0x20, 0, 8);
    func_8004F6E4(0x80, 0x58, 0x808080);
    func_8004F424(arg0);
    func_8004F978(0x10, 0x58);
    func_80050690(&D_8008A79A, 0x20, 0xC5, 0x64, 0x808080, 1, 0);
    func_80050D54(0x80184A40, 0x60, 0xC4, 0xD, 0x7C8E, 0x80808080, 3);
    func_80050D54(0x80184B60, 0xE8, 0xC4, 0xD, 0x7C8E, 0x80808080, 3);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80052C3C);

INCLUDE_ASM("asm/nonmatchings/game", func_80053180);

INCLUDE_ASM("asm/nonmatchings/game", func_800532E4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005362C);

INCLUDE_ASM("asm/nonmatchings/game", func_800537AC);

INCLUDE_ASM("asm/nonmatchings/game", func_80053904);

INCLUDE_ASM("asm/nonmatchings/game", func_80053B00);

void func_80053C80(void *arg0) {
    if (M2C_FIELD(*(void **)0x1F800000, u8 *, 0xC50) != 0) {
        M2C_FIELD(arg0, s8 *, 2) = 0;
        M2C_FIELD(arg0, s8 *, 1) = 0;
    } else {
        M2C_FIELD(arg0, s8 *, 2) = 9;
    }
    M2C_FIELD(arg0, s8 *, 3) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_8004F6E4(0x80, 0x58, 0x808080);
    func_8004F424(arg0);
    func_8004F978(0x10, 0x58);
    func_80050D54(0x80184A40, 0x60, 0xC4, 0xD, 0x7C8E, 0x80808080, 3);
    func_80050D54(0x80184B60, 0xE8, 0xC4, 0xD, 0x7C8E, 0x80808080, 3);
    func_80050690(&D_8008A778, 0x20, 0xC5, 0x64, 0x707070, 0x64, 0);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80053D94);

INCLUDE_ASM("asm/nonmatchings/game", func_80053E90);

INCLUDE_ASM("asm/nonmatchings/game", func_800544E0);

void func_80054A4C(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_s3;

    temp_s3 = arg0 & 0xFFFF;
    temp_s2 = arg1 & 0xFFFF;
    func_80050D54(0x801859F0, temp_s3, temp_s2, 0x2C, 0x7C8F, func_8004A820(0x800060A0, 0x80000840, 4), 3);
    func_80050D54(0x801859F0, temp_s3 + 4, temp_s2, 0x2C, 0x7C8F, func_8004A820(0x80004080, 0x80000840, 4), 3);
    func_80050D54(0x801859F0, temp_s3 + 8, temp_s2, 0x2C, 0x7C8F, func_8004A820(0x80002060, 0x80000840, 4), 3);
}

void func_80054B44(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_s3;

    temp_s3 = arg0 & 0xFFFF;
    temp_s2 = arg1 & 0xFFFF;
    func_80050D54(0x801859E8, temp_s3 - 8, temp_s2, 0x2C, 0x7C8F, func_8004A820(0x800060A0, 0x80000840, 4), 3);
    func_80050D54(0x801859E8, temp_s3 - 0xC, temp_s2, 0x2C, 0x7C8F, func_8004A820(0x80004080, 0x80000840, 4), 3);
    func_80050D54(0x801859E8, temp_s3 - 0x10, temp_s2, 0x2C, 0x7C8F, func_8004A820(0x80002060, 0x80000840, 4), 3);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80054C3C);

INCLUDE_ASM("asm/nonmatchings/game", func_800554FC);

INCLUDE_ASM("asm/nonmatchings/game", func_80055708);

INCLUDE_ASM("asm/nonmatchings/game", func_8005577C);

INCLUDE_ASM("asm/nonmatchings/game", func_800558D8);

INCLUDE_ASM("asm/nonmatchings/game", func_80055D40);

INCLUDE_ASM("asm/nonmatchings/game", func_80055F24);

INCLUDE_ASM("asm/nonmatchings/game", func_80056140);

INCLUDE_ASM("asm/nonmatchings/game", func_800563F0);

INCLUDE_ASM("asm/nonmatchings/game", func_80056514);

INCLUDE_ASM("asm/nonmatchings/game", func_80056708);

INCLUDE_ASM("asm/nonmatchings/game", func_800569FC);

INCLUDE_ASM("asm/nonmatchings/game", func_80056B74);

INCLUDE_ASM("asm/nonmatchings/game", func_80056C64);

void func_80056DE0(void *arg0) {
    M2C_FIELD(arg0, s8 *, 1) = 0;
    M2C_FIELD(arg0, s8 *, 2) = 0;
    M2C_FIELD(arg0, s8 *, 3) = 0;
    func_8004C934();
    func_8004DFC8(arg0, 0x80, 0x18, 2);
    func_8004F978(0x10, 0x58);
    func_8004F6E4(0x80, 0x58, 0x808080);
    func_8004F424(arg0);
    func_80050D54(0x80184A40, 0x60, 0xC4, 0xD, 0x7C8E, 0x80808080, 3);
    func_80050D54(0x80184B60, 0xE8, 0xC4, 0xD, 0x7C8E, 0x80808080, 3);
    func_80050690(&D_8008A7DE, 0x20, 0xC5, 0x64, 0x707070, 0x64, 0);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80056EE4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005715C);

INCLUDE_ASM("asm/nonmatchings/game", func_80057A70);

INCLUDE_ASM("asm/nonmatchings/game", func_80057F2C);

INCLUDE_ASM("asm/nonmatchings/game", func_800587F8);

INCLUDE_ASM("asm/nonmatchings/game", func_80059134);

INCLUDE_ASM("asm/nonmatchings/game", func_80059194);

INCLUDE_ASM("asm/nonmatchings/game", func_80059234);

INCLUDE_ASM("asm/nonmatchings/game", func_80059278);

INCLUDE_ASM("asm/nonmatchings/game", func_80059758);

void func_80059794(void *arg0) {
    s16 temp_v1;
    void *temp_v0;
    void *temp_v1_2;

    temp_v1 = M2C_FIELD(*(void **)0x1F800000, s16 *, 0x310);
    switch (temp_v1) {                              /* irregular */
    case 0:
        Flag_Set(3, 0, 0);
        temp_v0 = *(void **)0x1F800000;
        M2C_FIELD(temp_v0, s16 *, 0x310) = (s16) ((u16) M2C_FIELD(temp_v0, s16 *, 0x310) + 1);
        func_8003703C(M2C_FIELD(arg0, u8 *, 3) + 1);
        return;
    case 1:
        func_80037174();
        if (Flag_Check(2, 0x17) == 0) {
            temp_v1_2 = *(void **)0x1F800000;
            M2C_FIELD(temp_v1_2, s16 *, 0x310) = (s16) ((u16) M2C_FIELD(temp_v1_2, s16 *, 0x310) + 1);
            return;
        }
        return;
    case 2:
        M2C_FIELD(arg0, s8 *, 2) = 0;
        M2C_FIELD(arg0, s8 *, 0x2B) = 0;
        M2C_FIELD(*(void **)0x1F800000, s16 *, 0x30E) = 0;
        M2C_FIELD(*(void **)0x1F800000, s16 *, 0x310) = 0;
        M2C_FIELD(arg0, u8 *, 0x28) = (u8) (M2C_FIELD(arg0, u8 *, 0x28) ^ 1);
        break;
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_800598AC);

INCLUDE_ASM("asm/nonmatchings/game", func_80059C80);

void func_80059F98(void *arg0) {
    s16 temp_s0;
    void *temp_v1;

    temp_v1 = *(void **)0x1F800000;
    temp_s0 = M2C_FIELD(temp_v1, u16 *, 0x312);
    switch (temp_s0) {                              /* irregular */
    case 0:
        M2C_FIELD(temp_v1, u16 *, 0x312) = (s16) ((u16) M2C_FIELD(temp_v1, u16 *, 0x312) + 1);
        func_8002EB44(1, 0xA, 1);
        return;
    case 1:
        if (Flag_Check(2, 6) == 0) {
            M2C_FIELD(*(void **)0x1F800000, u16 *, 0x21A) = 0xFFFF;
            M2C_FIELD(arg0, u8 *, 0x2B) = (s8) temp_s0;
            M2C_FIELD(*(void **)0x1F800000, u16 *, 0x30E) = 0;
            M2C_FIELD(*(void **)0x1F800000, u16 *, 0x310) = 0;
            M2C_FIELD(*(void **)0x1F800000, u16 *, 0x312) = 0;
            func_80042600(2);
        }
        return;
    }
}

void func_8005A064(void *arg0) {
    s16 temp_s0;
    void *temp_v1;

    temp_v1 = *(void **)0x1F800000;
    temp_s0 = M2C_FIELD(temp_v1, s16 *, 0x312);
    switch (temp_s0) {                              /* irregular */
    case 0:
        M2C_FIELD(temp_v1, s16 *, 0x312) = (s16) ((u16) M2C_FIELD(temp_v1, s16 *, 0x312) + 1);
        func_8002EB44(1, 0xA, 1);
        return;
    case 1:
        if (Flag_Check(2, 6) == 0) {
            M2C_FIELD(*(void **)0x1F800000, s8 *, 0x6E8) = 0;
            M2C_FIELD(arg0, s8 *, 0x2B) = (s8) temp_s0;
            M2C_FIELD(*(void **)0x1F800000, s16 *, 0x30E) = 0;
            M2C_FIELD(*(void **)0x1F800000, s16 *, 0x310) = 0;
            M2C_FIELD(*(void **)0x1F800000, s16 *, 0x312) = 0;
            func_80042600(0);
        }
        return;
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_8005A12C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005A334);

INCLUDE_ASM("asm/nonmatchings/game", func_8005A364);

INCLUDE_ASM("asm/nonmatchings/game", func_8005A3E8);

INCLUDE_ASM("asm/nonmatchings/game", func_8005A568);

INCLUDE_ASM("asm/nonmatchings/game", func_8005AD10);

INCLUDE_ASM("asm/nonmatchings/game", func_8005AE44);

INCLUDE_ASM("asm/nonmatchings/game", func_8005AF04);

INCLUDE_ASM("asm/nonmatchings/game", func_8005B13C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005B698);

INCLUDE_ASM("asm/nonmatchings/game", func_8005B910);

INCLUDE_ASM("asm/nonmatchings/game", func_8005BFB0);

INCLUDE_ASM("asm/nonmatchings/game", func_8005C5F0);

INCLUDE_ASM("asm/nonmatchings/game", func_8005CAF8);

INCLUDE_ASM("asm/nonmatchings/game", func_8005CBD0);

INCLUDE_ASM("asm/nonmatchings/game", func_8005CBEC);

INCLUDE_ASM("asm/nonmatchings/game", func_8005CE10);

INCLUDE_ASM("asm/nonmatchings/game", func_8005D0B4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005D13C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005D4A4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005D714);

s32 func_8005D918(void) {
    return *(s32 *)0x1F800060;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8005D928);

INCLUDE_ASM("asm/nonmatchings/game", func_8005D964);

INCLUDE_ASM("asm/nonmatchings/game", func_8005D9B0);

INCLUDE_ASM("asm/nonmatchings/game", func_8005D9EC);

INCLUDE_ASM("asm/nonmatchings/game", func_8005DA38);

INCLUDE_ASM("asm/nonmatchings/game", func_8005DCC8);

INCLUDE_ASM("asm/nonmatchings/game", func_8005DED8);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E148);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E1C4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E438);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E500);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E5A4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E68C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E7C0);

s32 func_8005E82C(void) {
    return D_8008A400 + 0x10;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8005E83C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E8E0);

INCLUDE_ASM("asm/nonmatchings/game", func_8005E928);

INCLUDE_ASM("asm/nonmatchings/game", func_8005EA1C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005EA9C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005EB1C);

void func_8005EC68(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0x2A;
        return;
    }
    if (arg1 > 0) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0x4C;
        return;
    }
    if (arg1 < 0) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0x70;
    }
}

s32 func_8005EC9C(s32 *arg0) {
    *arg0 += 2;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8005ECB4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005ED1C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005ED88);

INCLUDE_ASM("asm/nonmatchings/game", func_8005EE40);

INCLUDE_ASM("asm/nonmatchings/game", func_8005EE80);

INCLUDE_ASM("asm/nonmatchings/game", func_8005EEDC);

s32 func_8005EF30(void *arg0) {
    u8 temp_a1;
    void *temp_v1;
    void *var_v0;

    temp_v1 = M2C_FIELD(arg0, void **, 0);
    temp_a1 = M2C_FIELD(temp_v1, u8 *, 1);
    if ((((s32) M2C_FIELD(arg0, u8 *, 0x9C) >> temp_a1) & 1) || (temp_a1 == 0)) {
        var_v0 = temp_v1 + M2C_FIELD(temp_v1, s16 *, 2);
    } else {
        var_v0 = temp_v1 + 4;
    }
    M2C_FIELD(arg0, void **, 0) = var_v0;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8005EF74);

s32 func_8005EFCC(s32 *arg0) {
    *arg0 += 2;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8005EFE4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F00C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F070);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F09C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F1D4);

s32 func_8005F33C(void *arg0) {
    void *temp_v0;

    if (Flag_Check(0, 9) == 0) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x84);
        func_8005E83C(M2C_FIELD(temp_v0, s8 *, 4), M2C_FIELD(temp_v0, s16 *, 0));
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8005F398);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F3F8);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F444);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F4A4);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F528);

s32 func_8005F6FC(void *arg0) {
    s32 temp_a1;
    void *temp_a0;
    void *temp_v0;

    temp_a0 = M2C_FIELD(arg0, void **, 0x84);
    temp_a1 = M2C_FIELD(temp_a0, s32 *, 8);
    if ((temp_a1 == 1) && (M2C_FIELD(temp_a0, s32 *, 4) == 0xFF)) {
        if (M2C_FIELD(temp_a0, s32 *, 0) == temp_a1) {
            M2C_FIELD(*(void **)0x1F800000, s32 *, 0x6B4) = -0x41;
        } else {
            M2C_FIELD(*(void **)0x1F800000, s32 *, 0x6B4) = 0;
        }
    } else {
        temp_v0 = M2C_FIELD(arg0, void **, 0x84);
        Flag_Set(M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(temp_v0, s32 *, 0));
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

s32 func_8005F7A0(void *arg0) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    if (Flag_Check(M2C_FIELD(temp_v0, s32 *, 4), M2C_FIELD(temp_v0, s32 *, 0)) != 0) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0x40;
        M2C_FIELD(arg0, s32 *, 0x88) = 1;
    } else {
        M2C_FIELD(arg0, s8 *, 0x9C) = 2;
        M2C_FIELD(arg0, s32 *, 0x88) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8005F80C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005F860);

INCLUDE_ASM("asm/nonmatchings/game", func_8005FB2C);

INCLUDE_ASM("asm/nonmatchings/game", func_8005FCB8);

INCLUDE_ASM("asm/nonmatchings/game", func_8005FEC8);

void func_8005FFA0(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8005FFA8);

INCLUDE_ASM("asm/nonmatchings/game", func_80060034);

void func_80060448(void *arg0) {
    s32 temp_a0;
    void *temp_a1;
    void *temp_v1;

    temp_a1 = M2C_FIELD(arg0, void **, 0x84);
    temp_v1 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5E4) + (M2C_FIELD(arg0, s8 *, 0x9F) * 0x2C);
    temp_a0 = M2C_FIELD(temp_a1, s32 *, 4);
    switch (temp_a0) {                              /* irregular */
    case 30:
        M2C_FIELD(temp_v1, u8 *, 4) = (u8) M2C_FIELD(temp_a1, u8 *, 0);
        return;
    case 31:
        M2C_FIELD(temp_v1, u8 *, 6) = (u8) M2C_FIELD(temp_a1, u8 *, 0);
        return;
    case 32:
        M2C_FIELD(temp_v1, u8 *, 5) = (u8) M2C_FIELD(temp_a1, u8 *, 0);
        return;
    }
}

void func_800604D4(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_800604DC);

INCLUDE_ASM("asm/nonmatchings/game", func_80060520);

INCLUDE_ASM("asm/nonmatchings/game", func_80060584);

INCLUDE_ASM("asm/nonmatchings/game", func_80060720);

INCLUDE_ASM("asm/nonmatchings/game", func_80060830);

INCLUDE_ASM("asm/nonmatchings/game", func_80060950);

void func_80060A0C(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_80060A14);

INCLUDE_ASM("asm/nonmatchings/game", func_80060E00);

s32 func_80060E94(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80060E9C);

INCLUDE_ASM("asm/nonmatchings/game", func_80060ED8);

INCLUDE_ASM("asm/nonmatchings/game", func_80060F14);

s32 func_80060FA4(void *arg0) {
    D_800B4127 = *M2C_FIELD(arg0, u8 **, 0x84);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80060FD0);

INCLUDE_ASM("asm/nonmatchings/game", func_8006103C);

INCLUDE_ASM("asm/nonmatchings/game", func_80061088);

INCLUDE_ASM("asm/nonmatchings/game", func_800610D4);

INCLUDE_ASM("asm/nonmatchings/game", func_80061124);

INCLUDE_ASM("asm/nonmatchings/game", func_80061170);

INCLUDE_ASM("asm/nonmatchings/game", func_800611D4);

INCLUDE_ASM("asm/nonmatchings/game", func_8006149C);

INCLUDE_ASM("asm/nonmatchings/game", func_800614D8);

INCLUDE_ASM("asm/nonmatchings/game", func_80061544);

s32 func_800615D4(void *arg0) {
    s32 *temp_v1;
    s32 temp_a0;
    s32 var_a0;
    void *temp_v0;

    temp_v1 = M2C_FIELD(arg0, s32 **, 0x84);
    temp_a0 = *temp_v1;
    if (temp_a0 == 0xFFFF) {
        var_a0 = 0;
        do {
            temp_v0 = *(s32 *)0x1F800000 + var_a0;
            var_a0 += 1;
            M2C_FIELD(temp_v0, s8 *, 0xE6C) = 0;
        } while (var_a0 < 0x5C);
    } else {
        M2C_FIELD((*(void **)0x1F800000 + func_80035A5C((temp_a0 >> 8) & 0xFF, (u8) *temp_v1)), s8 *, 0xE6C) = 0;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80061668);

s32 func_80061780(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x48) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 0;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x44) | 9);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x40);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x3C);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x38);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x34);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x30);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x2C);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x28);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x24);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 0x14) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 0x16) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 0x18) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0x1A) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0x1C) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u16 *, 0x1E) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 8);
    M2C_FIELD(temp_a2, u8 *, 0x20) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 4);
    M2C_FIELD(temp_a2, u8 *, 0x21) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

s32 func_80061930(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x30) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 1;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x2C) | 1);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x28);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x24);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 8);
    M2C_FIELD(temp_a2, u8 *, 0x14) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 4);
    M2C_FIELD(temp_a2, s32 *, 0x18) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

s32 func_80061A6C(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x30) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 2;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x2C) | 1);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x28);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x24);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 8);
    M2C_FIELD(temp_a2, s32 *, 0x14) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

s32 func_80061B94(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x34) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 3;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x30) | 1);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x2C);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x28);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x24);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u8 *, 0x14) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 8);
    M2C_FIELD(temp_a2, u8 *, 0x15) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 4);
    M2C_FIELD(temp_a2, u8 *, 0x16) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

s32 func_80061CE4(s32 *arg0) {
    *arg0 += 2;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80061CFC);

s32 func_80061FBC(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x2C) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 6;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x28) | 1);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x24);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 8);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 4);
    M2C_FIELD(temp_a2, s32 *, 0x14) = (s32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0) + 0xC);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

s32 func_800620E4(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x28) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 7;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x24) | 1);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 8);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 4);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

s32 func_800621F8(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x28) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 8;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x24) | 1);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 8);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 4);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

s32 func_8006230C(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x34) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 9;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x30) | 1);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x2C);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x28);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x24);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u8 *, 0x19) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 8);
    M2C_FIELD(temp_a2, u8 *, 0x18) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 4);
    M2C_FIELD(temp_a2, s32 *, 0x14) = (s32) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8006245C);

s32 func_80062654(void *arg0) {
    void *temp_a2;

    temp_a2 = M2C_FIELD(*(void **)0x1F800000, s32 *, 0x5FC) + (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 0x2C) * 0x28);
    M2C_FIELD(temp_a2, s8 *, 1) = 0xB;
    M2C_FIELD(temp_a2, s8 *, 0) = (s8) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x28) | 1);
    M2C_FIELD(temp_a2, u8 *, 2) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0x24);
    M2C_FIELD(temp_a2, u16 *, 4) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x20);
    M2C_FIELD(temp_a2, u16 *, 6) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x1C);
    M2C_FIELD(temp_a2, u16 *, 8) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x18);
    M2C_FIELD(temp_a2, u16 *, 0xA) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x14);
    M2C_FIELD(temp_a2, u16 *, 0xC) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0x10);
    M2C_FIELD(temp_a2, u16 *, 0xE) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0xC);
    M2C_FIELD(temp_a2, u16 *, 0x10) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 8);
    M2C_FIELD(temp_a2, u16 *, 0x12) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 4);
    M2C_FIELD(temp_a2, u8 *, 0x14) = (u8) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u8 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8006277C);

INCLUDE_ASM("asm/nonmatchings/game", func_80062808);

INCLUDE_ASM("asm/nonmatchings/game", func_800629A4);

INCLUDE_ASM("asm/nonmatchings/game", func_80062AA8);

INCLUDE_ASM("asm/nonmatchings/game", func_80062E68);

INCLUDE_ASM("asm/nonmatchings/game", func_80062EDC);

s32 func_80063028(void *arg0) {
    s32 temp_a1;

    temp_a1 = func_80081C98() & 0xFFFF;
    M2C_FIELD(arg0, s32 *, 0x88) = temp_a1;
    func_8005EC68(arg0, temp_a1);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_8006306C);

INCLUDE_ASM("asm/nonmatchings/game", func_80063140);

s32 func_8006317C(void *arg0) {
    func_8001C6B4(0, *M2C_FIELD(arg0, s32 **, 0x84));
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_800631C0);

INCLUDE_ASM("asm/nonmatchings/game", func_80063204);

INCLUDE_ASM("asm/nonmatchings/game", func_80063244);

INCLUDE_ASM("asm/nonmatchings/game", func_80063344);

INCLUDE_ASM("asm/nonmatchings/game", func_800633D0);

INCLUDE_ASM("asm/nonmatchings/game", func_80063450);

INCLUDE_ASM("asm/nonmatchings/game", func_80063504);

s32 func_800635D0(s32 *arg0) {
    M2C_FIELD(*(void **)0x1F800000, u16 *, 0x220) = 0xFFFF;
    *arg0 += 2;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_800635F8);

INCLUDE_ASM("asm/nonmatchings/game", func_8006363C);

INCLUDE_ASM("asm/nonmatchings/game", func_800636E8);

s32 func_800637B8(s32 *arg0) {
    *arg0 += 2;
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_800637D0);

INCLUDE_ASM("asm/nonmatchings/game", func_800638E0);

INCLUDE_ASM("asm/nonmatchings/game", func_80063924);

INCLUDE_ASM("asm/nonmatchings/game", func_80063970);

INCLUDE_ASM("asm/nonmatchings/game", func_800639F8);

INCLUDE_ASM("asm/nonmatchings/game", func_80063A74);

INCLUDE_ASM("asm/nonmatchings/game", func_80063AC4);

s32 func_80063C38(void *arg0) {
    u16 temp_a1;
    void *temp_v0;

    temp_a1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 8);
    temp_v0 = func_800458C4(temp_a1 >> 8, temp_a1 & 0xFF);
    M2C_FIELD(temp_v0, u16 *, 0) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 4);
    M2C_FIELD(temp_v0, u16 *, 2) = (u16) M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), u16 *, 0);
    M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) + 2);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80063CAC);

INCLUDE_ASM("asm/nonmatchings/game", func_80063CE4);

INCLUDE_ASM("asm/nonmatchings/game", func_80063D60);

INCLUDE_ASM("asm/nonmatchings/game", func_800640A0);

INCLUDE_ASM("asm/nonmatchings/game", func_80064220);

INCLUDE_ASM("asm/nonmatchings/game", func_800642FC);

void func_8006441C(void *arg0) {
    func_8005E83C(M2C_FIELD(arg0, s8 *, 0x14), M2C_FIELD(arg0, s16 *, 0x18));
}

INCLUDE_ASM("asm/nonmatchings/game", func_80064448);

void func_800644B4(void *arg0) {
    Flag_Set(M2C_FIELD(arg0, u8 *, 0x14), M2C_FIELD(arg0, u8 *, 0x15), M2C_FIELD(arg0, u8 *, 0x16));
}

INCLUDE_ASM("asm/nonmatchings/game", func_800644E4);

void func_80064560(void *arg0) {
    Flag_Set(1, 0, 1);
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x14) * 0x70) + M2C_FIELD(*(void **)0x1F800000, s32 *, 0x4DC)), s8 *, 0x4E) = 2;
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0x14) * 0x70) + M2C_FIELD(*(void **)0x1F800000, s32 *, 0x4DC)), s8 *, 0x46) = 1;
}

void func_800645DC(void) {
    Flag_Set(1, 3, 1);
    D_800B4124 = 3;
}

void func_8006460C(void) {
    func_80051F60(2, 0, 0, 0, 0);
}

void func_8006463C(void *arg0) {
    void *temp_a1;

    temp_a1 = *(void **)0x1F800000;
    if (M2C_FIELD(temp_a1, u8 *, 0x6EA) == M2C_FIELD(arg0, u8 *, 0x19)) {
        M2C_FIELD(temp_a1, u8 *, 0x6EA) = 0xFFU;
        func_8005E83C(M2C_FIELD(arg0, s8 *, 0x18), M2C_FIELD(arg0, s16 *, 0x14));
    }
    Flag_Set(0xA, M2C_FIELD(arg0, u8 *, 0x19), 1);
}

INCLUDE_ASM("asm/nonmatchings/game", func_800646A0);

void func_80064924(void *arg0) {
    if (Flag_Check(8, M2C_FIELD(arg0, u8 *, 0x14)) != 0) {
        func_80065CF4(0x1E, 0xBE, &D_8008E278, 3);
        return;
    }
    func_80065CF4(0x1E, 0xBE, &D_8008E06A, 3);
}

s32 func_80064980(void) {
    return D_800B46C4;
}

INCLUDE_ASM("asm/nonmatchings/game", func_80064990);

void func_80064A48(void) {
    func_80065EB0();
    func_80018020(&D_800B4AF8, 7);
    func_80065F0C(0x19, 0xB0);
    func_80065EE4();
    Flag_Set(2, 0x1F, 0);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80064A9C);

INCLUDE_ASM("asm/nonmatchings/game", func_80064B70);

void func_80064B98(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_80064BA0);

INCLUDE_ASM("asm/nonmatchings/game", func_80064DB4);

INCLUDE_ASM("asm/nonmatchings/game", func_80064DF4);

INCLUDE_ASM("asm/nonmatchings/game", func_80064FEC);

INCLUDE_ASM("asm/nonmatchings/game", func_80065020);

INCLUDE_ASM("asm/nonmatchings/game", func_800652C4);

INCLUDE_ASM("asm/nonmatchings/game", func_8006542C);

void func_80065474(void) {
    void *temp_a3;

    func_80065EE4();
    temp_a3 = *(void **)0x1F800000;
    M2C_FIELD(&D_800B4AF8, s8 *, 0) = 0;
    M2C_FIELD(temp_a3, s32 *, 0x6B4) = (s32) M2C_FIELD(&D_800B4AF8, s32 *, 0x14);
    Flag_Set(2, 0x1F, 0, temp_a3);
    if (M2C_FIELD(&D_800B4AF8, u8 *, 0x18) & 1) {
        Flag_Set(2, 0xC, 1);
    }
}

INCLUDE_ASM("asm/nonmatchings/game", func_800654E0);

INCLUDE_ASM("asm/nonmatchings/game", func_80065CF4);

void func_80065EA8(s8 *arg0) {
    *arg0 = 0;
}

void func_80065EB0(void) {
    s8 *temp_a0;
    s8 *var_v1;

    var_v1 = &D_800B46C8;
    temp_a0 = &D_800B46C8 + 0x200;
    if ((u32) &D_800B46C8 < (u32) temp_a0) {
        do {
            *var_v1 = 0;
            var_v1 += 0x10;
        } while ((u32) var_v1 < (u32) temp_a0);
    }
    D_800B4AF8 = 0;
}

void func_80065EE4(void) {
    func_80018020(&D_800B48C8, 0x8C);
}

INCLUDE_ASM("asm/nonmatchings/game", func_80065F0C);

void func_80065F28(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_80065F30);

INCLUDE_ASM("asm/nonmatchings/game", func_80065FF4);

void func_80066030(void *arg0) {
    M2C_FIELD(arg0, u16 *, 0x4A) = (u16) (M2C_FIELD(arg0, u16 *, 0x4A) + 0x30);
}

void func_80066044(void) {

}

void func_8006604C(void) {

}

void func_80066054(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8006605C);

INCLUDE_ASM("asm/nonmatchings/game", func_80066098);

INCLUDE_ASM("asm/nonmatchings/game", func_80066178);

INCLUDE_ASM("asm/nonmatchings/game", func_800661A8);

INCLUDE_ASM("asm/nonmatchings/game", func_800661E4);

INCLUDE_ASM("asm/nonmatchings/game", func_800662A0);

INCLUDE_ASM("asm/nonmatchings/game", func_800663D4);

INCLUDE_ASM("asm/nonmatchings/game", func_80066504);

INCLUDE_ASM("asm/nonmatchings/game", func_800666B0);

INCLUDE_ASM("asm/nonmatchings/game", func_800667A0);

INCLUDE_ASM("asm/nonmatchings/game", func_80066870);

INCLUDE_ASM("asm/nonmatchings/game", func_80066A74);

INCLUDE_ASM("asm/nonmatchings/game", func_80066B68);

INCLUDE_ASM("asm/nonmatchings/game", func_80066C08);

INCLUDE_ASM("asm/nonmatchings/game", func_80066C5C);

INCLUDE_ASM("asm/nonmatchings/game", func_80066E08);

INCLUDE_ASM("asm/nonmatchings/game", func_80066F60);

INCLUDE_ASM("asm/nonmatchings/game", func_80066FF8);

INCLUDE_ASM("asm/nonmatchings/game", func_80067B34);

INCLUDE_ASM("asm/nonmatchings/game", func_80067F14);

INCLUDE_ASM("asm/nonmatchings/game", func_80068364);

INCLUDE_ASM("asm/nonmatchings/game", func_800689DC);

INCLUDE_ASM("asm/nonmatchings/game", func_80068C88);

INCLUDE_ASM("asm/nonmatchings/game", func_80069488);

INCLUDE_ASM("asm/nonmatchings/game", func_80069878);

INCLUDE_ASM("asm/nonmatchings/game", func_80069990);

INCLUDE_ASM("asm/nonmatchings/game", func_80069BE8);

INCLUDE_ASM("asm/nonmatchings/game", func_8006AC74);

INCLUDE_ASM("asm/nonmatchings/game", func_8006AF84);

INCLUDE_ASM("asm/nonmatchings/game", func_8006B2A0);

INCLUDE_ASM("asm/nonmatchings/game", func_8006B2F0);

INCLUDE_ASM("asm/nonmatchings/game", func_8006B65C);

INCLUDE_ASM("asm/nonmatchings/game", func_8006B920);

INCLUDE_ASM("asm/nonmatchings/game", func_8006BAB0);

INCLUDE_ASM("asm/nonmatchings/game", func_8006BB90);

INCLUDE_ASM("asm/nonmatchings/game", func_8006BCD4);

INCLUDE_ASM("asm/nonmatchings/game", func_8006BD68);

INCLUDE_ASM("asm/nonmatchings/game", func_8006C2C0);

INCLUDE_ASM("asm/nonmatchings/game", func_8006C43C);

INCLUDE_ASM("asm/nonmatchings/game", func_8006C520);

INCLUDE_ASM("asm/nonmatchings/game", func_8006C594);

INCLUDE_ASM("asm/nonmatchings/game", func_8006C774);

INCLUDE_ASM("asm/nonmatchings/game", func_8006CB04);

INCLUDE_ASM("asm/nonmatchings/game", func_8006CD18);

INCLUDE_ASM("asm/nonmatchings/game", func_8006D7DC);

INCLUDE_ASM("asm/nonmatchings/game", func_8006DAA4);

INCLUDE_ASM("asm/nonmatchings/game", func_8006DCC8);

INCLUDE_ASM("asm/nonmatchings/game", func_8006DEE8);

void func_8006E390(void) {

}

INCLUDE_ASM("asm/nonmatchings/game", func_8006E398);

INCLUDE_ASM("asm/nonmatchings/game", func_8006E3D4);

INCLUDE_ASM("asm/nonmatchings/game", func_8006E434);

INCLUDE_ASM("asm/nonmatchings/game", func_8006E4F8);
