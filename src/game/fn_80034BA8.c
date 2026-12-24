#include "game/fn_80034BA8.h"

extern int HasSkill(const void*, int);
extern int fn_8003B658(void*);
extern int fn_8003B614(void*);
extern int fn_8003B5D0(void*);
extern int fn_8003B58C(void*);
extern int fn_8003B548(void*);
extern int fn_8003B518(void*);
extern int fn_8003B4D4(void*);
extern int fn_8003B490(void*);
extern void AppendAnimField(char*, int, signed char);

void fn_80034BA8(UnitAnim* arg0, char* arg1) {
    signed char t;
    int cap;
    int i;
    int j;

    arg0->unk2D7[7] = 0;
    arg0->unk2D7[6] = 0;
    arg0->unk2D7[5] = 0;
    arg0->unk2D7[4] = 0;
    arg0->unk2D7[3] = 0;
    arg0->unk2D7[2] = 0;
    arg0->unk2D7[1] = 0;
    arg0->unk2D7[0] = 0;
    cap = ((unsigned char)HasSkill(arg0->unk1BC, 0x4b) != 0) ? 0x5a : 0x64;
    for (i = 0; i < 2; i++) {
        if (arg0->unk1B4[0] >= cap) {
            arg0->unk1B4[0] -= cap;
            (arg0->unk2D7[0])++;
        }
        if (arg0->unk1B4[1] >= cap) {
            arg0->unk1B4[1] -= cap;
            (arg0->unk2D7[1])++;
        }
        if (arg0->unk1B4[2] >= cap) {
            arg0->unk1B4[2] -= cap;
            (arg0->unk2D7[2])++;
        }
        if (arg0->unk1B4[3] >= cap) {
            arg0->unk1B4[3] -= cap;
            (arg0->unk2D7[3])++;
        }
        if (arg0->unk1B4[4] >= cap) {
            arg0->unk1B4[4] -= cap;
            (arg0->unk2D7[4])++;
        }
        if (arg0->unk1B4[5] >= cap) {
            arg0->unk1B4[5] -= cap;
            (arg0->unk2D7[5])++;
        }
        if (arg0->unk1B4[6] >= cap) {
            arg0->unk1B4[6] -= cap;
            (arg0->unk2D7[6])++;
        }
        if (arg0->unk1B4[7] >= cap) {
            arg0->unk1B4[7] -= cap;
            (arg0->unk2D7[7])++;
        }
    }
    t = arg0->unk2D7[0] + fn_8003B658(arg0) - arg0->unk18C->unk4C;
    if (t >= 0) {
        arg0->unk2D7[0] -= t;
    }
    t = arg0->unk2D7[1] + fn_8003B614(arg0) - arg0->unk18C->unk4D;
    if (t >= 0) {
        arg0->unk2D7[1] -= t;
    }
    t = arg0->unk2D7[2] + fn_8003B5D0(arg0) - arg0->unk18C->unk4E;
    if (t >= 0) {
        arg0->unk2D7[2] -= t;
    }
    t = arg0->unk2D7[3] + fn_8003B58C(arg0) - arg0->unk18C->unk4F;
    if (t >= 0) {
        arg0->unk2D7[3] -= t;
    }
    t = arg0->unk2D7[4] + fn_8003B548(arg0) - arg0->unk18C->unk50;
    if (t >= 0) {
        arg0->unk2D7[4] -= t;
    }
    t = arg0->unk2D7[5] + fn_8003B518(arg0) - 0x28;
    if (t >= 0) {
        arg0->unk2D7[5] -= t;
    }
    t = arg0->unk2D7[6] + fn_8003B4D4(arg0) - arg0->unk18C->unk52;
    if (t >= 0) {
        arg0->unk2D7[6] -= t;
    }
    t = arg0->unk2D7[7] + fn_8003B490(arg0) - arg0->unk18C->unk53;
    if (t >= 0) {
        arg0->unk2D7[7] -= t;
    }
    if (arg0->unk2D7[0]) {
        AppendAnimField(arg1, 0x2a, arg0->unk2D7[0]);
    }
    if (arg0->unk2D7[1]) {
        AppendAnimField(arg1, 0x2b, arg0->unk2D7[1]);
    }
    if (arg0->unk2D7[2]) {
        AppendAnimField(arg1, 0x2c, arg0->unk2D7[2]);
    }
    if (arg0->unk2D7[3]) {
        AppendAnimField(arg1, 0x2d, arg0->unk2D7[3]);
    }
    if (arg0->unk2D7[4]) {
        AppendAnimField(arg1, 0x2e, arg0->unk2D7[4]);
    }
    if (arg0->unk2D7[5]) {
        AppendAnimField(arg1, 0x2f, arg0->unk2D7[5]);
    }
    if (arg0->unk2D7[6]) {
        AppendAnimField(arg1, 0x30, arg0->unk2D7[6]);
    }
    if (arg0->unk2D7[7]) {
        AppendAnimField(arg1, 0x31, arg0->unk2D7[7]);
    }
}
