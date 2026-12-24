/* Fourteen-function band of game/debug_800A39F8.s: .text 0x800A6720-0x800A6B44. */

extern unsigned char BMapMenuState[0x18];
extern unsigned char BattleAnimState[0xCC4];
extern unsigned char lbl_8028C750[0xA8];
extern void fn_801A75DC(void*, void*, int);
extern void fn_801A4714(void*, int);
extern void fn_801A47B0(void*, int, int);
extern void fn_801044C4(void*);
extern void fn_8010446C(void*);
extern void fn_8019CA24(void*, int);
extern void fn_8019CA6C(void*, int);
extern void fn_8019C994(void*, int);
extern void fn_8019C9DC(void*, int);
extern char CalculateMaxHp(void);
extern void* FindProcInstance(void*);
extern void ProcJumpToLabel(void*, int);
extern void DestroyProcInstances(void*);
extern void CreateProcInstance(void*, int);

typedef struct MenuBits {
    unsigned char mode:3;
    unsigned char flags:5;
} MenuBits;

int fn_800A6720(void* arg0) {
    void* base = *(void**)BMapMenuState;
    fn_801A75DC(BattleAnimState, base, -1);
    fn_801A4714(BattleAnimState, BMapMenuState[0xa]);
    ((MenuBits*)&BattleAnimState[0x1a6])->mode = 7;
    fn_8019CA24(arg0, 0);
    return 1;
}

void fn_800A67A4(void) {
    fn_801044C4((char*)*(void**)BMapMenuState + 0x1a4);
}

int fn_800A67D4(void* arg0) {
    void* base = *(void**)BMapMenuState;
    fn_801A75DC(BattleAnimState, base, -1);
    fn_801A4714(BattleAnimState, BMapMenuState[0xa]);
    fn_8010446C((char*)BattleAnimState + 0x1a4);
    fn_8019CA6C(arg0, 0);
    return 1;
}

int fn_800A6850(void* arg0) {
    return ((*(unsigned char*)((char*)arg0 + 0x1a4) >> 5) & 7) != 0;
}

int fn_800A6868(void* arg0) {
    void* base = *(void**)BMapMenuState;
    fn_801A75DC(BattleAnimState, base, -1);
    fn_801A47B0(BattleAnimState, BMapMenuState[0xa], 0x7f);
    fn_8019C994(arg0, 0);
    return 1;
}

int fn_800A68D8(void* arg0) {
    char c = *(char*)((char*)arg0 + 0x1a8);
    return c < CalculateMaxHp();
}

int fn_800A6920(void* arg0) {
    void* base = *(void**)BMapMenuState;
    fn_801A75DC(BattleAnimState, base, -1);
    fn_801A47B0(BattleAnimState, BMapMenuState[0xa], 0xa);
    fn_8019C9DC(arg0, 0);
    return 1;
}

int fn_800A6990(void* arg0) {
    char c = *(char*)((char*)arg0 + 0x1a8);
    return c < CalculateMaxHp();
}

int fn_800A69D8(int* arg0, int* arg1) {
    void* s = FindProcInstance(lbl_8028C750);
    if (s != 0) {
        *arg0 = *(short*)((char*)s + 0x44);
        *arg1 = *(short*)((char*)s + 0x46);
        return 1;
    }
    return 0;
}

void fn_800A6A3C(void) {
    void* s = FindProcInstance(lbl_8028C750);
    if (s != 0) {
        ProcJumpToLabel(s, 7);
    }
}

void fn_800A6A74(void) {
    void* s = FindProcInstance(lbl_8028C750);
    if (s != 0) {
        ProcJumpToLabel(s, 6);
    }
}

void fn_800A6AAC(void) {
    void* s = FindProcInstance(lbl_8028C750);
    if (s != 0) {
        ProcJumpToLabel(s, 5);
    }
}

void fn_800A6AE4(void) {
    void* s = FindProcInstance(lbl_8028C750);
    if (s != 0) {
        ProcJumpToLabel(s, 4);
    }
}

void fn_800A6B1C(void) {
    DestroyProcInstances(lbl_8028C750);
}
