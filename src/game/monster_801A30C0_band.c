/* Head band of game/monster_801A30C0.s: .text 0x801A30C0-0x801A32F8. */

extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_802EF4E0[0x7D8];
extern unsigned char lbl_80297118[0x2C];
extern unsigned char BattleAnimState[0xCC4];

extern void fn_8003816C(void*, unsigned char, unsigned char);
extern void CreateProcChild(void*, void*);
extern void fn_8002A2BC(void);
extern void fn_8002A8CC(void);
extern void fn_801A7794(void*, void*, void*);
extern void fn_801A49AC(void*, unsigned char);
extern void fn_80036150(void*);
extern void fn_8019BCC0(int, int, void*);

int fn_801A30C0(void* arg) {
    unsigned char* p = BMapMenuState;
    fn_8003816C(*(void**)(p + 4), p[0xf], p[0x10]);
    fn_801A7794(BattleAnimState, *(void**)BMapMenuState, *(void**)(p + 4));
    fn_801A49AC(BattleAnimState, p[0xa]);
    fn_80036150(BattleAnimState);
    fn_8019BCC0(*(signed char*)(p + 0xf), *(signed char*)(p + 0x10), arg);
    return 0;
}

void fn_801A3164(void* arg) {
    CreateProcChild(lbl_80297118, arg);
}

int fn_801A3190(void) {
    fn_8002A2BC();
    return *(int*)lbl_802EF4E0 != 0;
}
