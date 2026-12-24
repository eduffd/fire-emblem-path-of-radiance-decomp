/* Band of game/monster_801A30C0.s: .text 0x801A3978-0x801A3B08. */

extern unsigned char BMapMenuState[0x18];
extern unsigned char BattleAnimState[0xCC4];
extern unsigned char lbl_8027B368[];

extern void fn_801A7794(void*, void*, void*);
extern void fn_801A49AC(void*, unsigned char);
extern void* fn_800285C0(void*);
extern void* fn_80019E04(void*);
extern signed char fn_8003AFA0(char*);
extern void fn_801A4B40(void*, signed char);
extern void fn_80036150(void*);
extern void fn_801A3B40(void*, void*, void (*callback)(void));

int fn_801A3978(void* arg) {
    int sel;
    char* v1;
    char* v2;
    fn_801A7794(BattleAnimState, *(void**)BMapMenuState, *(void**)(BMapMenuState + 4));
    fn_801A49AC(BattleAnimState, BMapMenuState[0xa]);
    v2 = *(char**)fn_800285C0(BMapMenuState);
    v1 = *(char**)BMapMenuState;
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
    fn_801A4B40(BattleAnimState, sel + fn_8003AFA0(v1));
    fn_80036150(BattleAnimState);
    fn_801A3B40(*(char**)fn_800285C0(BMapMenuState), arg, 0);
    return 0;
}
