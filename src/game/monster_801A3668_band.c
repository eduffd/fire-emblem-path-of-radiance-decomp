/* Band of game/monster_801A30C0.s: .text 0x801A3668-0x801A3978. */

extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_802EF4E0[0x7D8];
extern unsigned char BattleAnimState[0xCC4];
extern unsigned char lbl_8027B368[];

extern void fn_8002AA34(void);
extern void fn_8002AB9C(void);
extern void fn_801A7794(void*, void*, void*);
extern void fn_801A49AC(void*, unsigned char);
extern void fn_80036150(void*);
extern void* fn_800285C0(void*);
extern void fn_801A3B40(void*, void*, void (*callback)(void));
extern void fn_80104480(volatile void*);
extern void fn_801A372C(void);
extern void* fn_80019E04(void*);
extern signed char fn_8003AFA0(char*);
extern void fn_8002AD04(void*, void*);
extern void fn_8002F658(void*, int);
extern void* fn_8002F740(void);
extern void fn_800381EC(void*, int);
extern void fn_801A75DC(void*, void*, int);

int fn_801A3668(void) {
    fn_8002AA34();
    return *(int*)lbl_802EF4E0 != 0;
}

int fn_801A36A0(void* arg) {
    fn_801A7794(BattleAnimState, *(void**)BMapMenuState, *(void**)(BMapMenuState + 4));
    fn_801A49AC(BattleAnimState, BMapMenuState[0xa]);
    fn_80036150(BattleAnimState);
    fn_801A3B40(*(void**)fn_800285C0(BMapMenuState), arg, fn_801A372C);
    return 0;
}

void fn_801A372C(void) {
    register unsigned char* p;
    register int hi;
    unsigned char* q;
    asm {
        lis hi, BattleAnimState@ha
        addi p, hi, BattleAnimState@l
    }
    fn_80104480(p + 0x484);
    q = *(unsigned char**)(p + 0x560) + 0x1a4;
    fn_80104480(q);
}

int fn_801A376C(void) {
    fn_8002AB9C();
    return *(int*)lbl_802EF4E0 != 0;
}

int fn_801A37A4(void* arg) {
    int sel;
    char* v1;
    char* v2;
    int nv;
    int i;
    char* q;
    v1 = *(char**)BMapMenuState;
    v2 = *(char**)fn_800285C0(BMapMenuState);
    if (v2 == fn_80019E04(lbl_8027B368 + 0x1e6)) {
        sel = 0xa;
    } else if (v2 == fn_80019E04(lbl_8027B368 + 0x1ef)) {
        sel = 0x14;
    } else if (v2 == fn_80019E04(lbl_8027B368 + 0x1fa)) {
        sel = 0x50;
    } else if (v2 == fn_80019E04(lbl_8027B368 + 0x206)) {
        sel = 0xa;
    } else if (v2 == fn_80019E04(lbl_8027B368 + 0x211)) {
        sel = 0xa;
    } else if (v2 == fn_80019E04(lbl_8027B368 + 0x21d)) {
        sel = 0x50;
    } else {
        sel = 0;
    }
    nv = sel + fn_8003AFA0(v1);
    fn_8002AD04(v1, v2);
    v2 = (char*)nv;
    for (i = 0; i < *(int*)lbl_802EF4E0; i++) {
        fn_8002F658(lbl_802EF4E0, i);
        q = fn_8002F740();
        fn_800381EC(q, (int)v2 + (signed char)q[0x1a8]);
    }
    fn_801A75DC(BattleAnimState, *(char**)BMapMenuState, -1);
    fn_801A49AC(BattleAnimState, BMapMenuState[0xa]);
    fn_80036150(BattleAnimState);
    fn_801A3B40(*(char**)fn_800285C0(BMapMenuState), arg, 0);
    return 0;
}
