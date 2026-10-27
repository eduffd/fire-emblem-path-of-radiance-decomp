/* Thirteen-function band of game/monster_800A94C0.s: .text 0x800A9C5C-0x800A9E10. */

extern unsigned char lbl_8026E470[0x50];
extern void* lbl_80367240;
extern unsigned char lbl_80367701;
extern unsigned char lbl_80367702;
extern void fn_80006220(int);
extern void fn_800EB884(void);
extern void fn_800EBACC(int, int);
extern void fn_800EBD78(int, int);
extern void fn_801FFD7C(int);

void* fn_800A9C5C(void) {
    return &lbl_8026E470[0x1B1];
}

int fn_800A9C6C(int a, int b) {
    fn_801FFD7C(*(int*)((char*)b + 0x18));
    fn_80006220(3);
    return 5;
}

void* fn_800A9C9C(void) {
    return &lbl_8026E470[0x1BE];
}

int fn_800A9CAC(void) {
    fn_800EBACC(0, 0);
    fn_80006220(3);
    return 5;
}

void* fn_800A9CE0(void) {
    return &lbl_8026E470[0x1D2];
}

int fn_800A9CF0(void) {
    fn_800EBD78(0, 0);
    fn_80006220(3);
    return 5;
}

void* fn_800A9D24(void) {
    return &lbl_8026E470[0x1E6];
}

int fn_800A9D34(void) {
    void* p;
    fn_80006220(4);
    p = lbl_80367240;
    if ((*(unsigned int*)((char*)p + 4) & 0x60) == 0x60) {
        lbl_80367701 ^= 1;
    }
    if (*(unsigned int*)((char*)p + 4) & 0x10) {
        lbl_80367702 = 1;
    }
    return 5;
}

void* fn_800A9D90(void) {
    return &lbl_8026E470[0x1F7];
}

int fn_800A9DA0(void) {
    fn_80006220(2);
    return 5;
}

void* fn_800A9DC8(void) {
    return &lbl_8026E470[0x20A];
}

int fn_800A9DD8(void) {
    fn_80006220(5);
    return 5;
}

void* fn_800A9E00(void) {
    return &lbl_8026E470[0xCC];
}
