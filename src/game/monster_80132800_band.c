/* Thirty-function band of game/monster_80127C74.s: .text 0x80132800-0x80132A64. */

extern void BuildMenuItems(void*, int, int);
extern void fn_801C1C64(int, int, void*, int, int, int, int);
extern void fn_8006F09C(void*, void*, void*);
extern void fn_8006F10C(void*, void*);
extern int GetEventProcInstance(void);
extern int fn_8006F6A4(int, void*, int, int);

extern unsigned char lbl_80276008[0x268];
extern void* lbl_80367AC4;

void* fn_80132800(void) {
    return &lbl_80276008[0x50];
}

void* fn_80132810(void) {
    return &lbl_80276008[0x59];
}

int fn_80132820(int arg0, int arg1, void* arg2) {
    BuildMenuItems(&lbl_80367AC4, arg1, 0);
    return 4;
}

void* fn_8013284C(void) {
    return &lbl_80276008[0x92];
}

void* fn_8013285C(void) {
    return &lbl_80276008[0x97];
}

int fn_8013286C(void) {
    return 2;
}

int fn_80132874(void) {
    return 0x10;
}

void* fn_8013287C(void) {
    return &lbl_80276008[0xb4];
}

void* fn_8013288C(void) {
    return &lbl_80276008[0xc2];
}

int fn_8013289C(void) {
    return 0;
}

int fn_801328A4(int arg0, int arg1, void* arg2) {
    fn_801C1C64(0x17c, 0x50, &lbl_80276008[0xe5], 0xfa, 0x7d0, 0xfa, 3);
    return 5;
}

void* fn_801328EC(void) {
    return &lbl_80276008[0xee];
}

void* fn_801328FC(void) {
    return &lbl_80276008[0xfc];
}

int fn_8013290C(void) {
    return 0;
}

int fn_80132914(int arg0, int arg1, void* arg2) {
    fn_8006F09C(&lbl_80276008[0x117], &lbl_80276008[0x120], &lbl_80276008[0x129]);
    return 5;
}

void* fn_8013294C(void) {
    return &lbl_80276008[0x132];
}

void* fn_8013295C(void) {
    return &lbl_80276008[0x140];
}

int fn_8013296C(void) {
    return 0;
}

int fn_80132974(int arg0, int arg1, void* arg2) {
    fn_8006F10C(&lbl_80276008[0x117], &lbl_80276008[0x120]);
    return 5;
}

void* fn_801329A8(void) {
    return &lbl_80276008[0x15b];
}

void* fn_801329B8(void) {
    return &lbl_80276008[0x16b];
}

int fn_801329C8(void) {
    return 0;
}

int fn_801329D0(int arg0, int arg1, void* arg2) {
    fn_8006F6A4(GetEventProcInstance(), &lbl_80276008[0x186], 0, 0);
    return 5;
}

void* fn_80132A0C(void) {
    return &lbl_80276008[0x1b2];
}

void* fn_80132A1C(void) {
    return &lbl_80276008[0x1bb];
}

int fn_80132A2C(void) {
    return 2;
}

int fn_80132A34(void) {
    return 0x10;
}

void* fn_80132A3C(void) {
    return &lbl_80276008[0x1e2];
}

void* fn_80132A4C(void) {
    return &lbl_80276008[0x1fa];
}

int fn_80132A5C(void) {
    return 0;
}
