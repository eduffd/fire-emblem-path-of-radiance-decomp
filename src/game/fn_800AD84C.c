/* fn_800AD84C (224B, .text 0x800AD84C-0x800AD92C) from game/monster_800AD24C.s. */

extern unsigned char lbl_802EF4E0[];
extern unsigned char BattleAnimState[0xCC4];

extern void* fn_8002F62C(void* arg0);
extern void* fn_8002F740(void);
extern void fn_801A7218();
extern void fn_801A4958(void* arg0);
extern signed char CalculateMaxHp(void* arg0);
extern void fn_801A4A88(void* arg0, char arg1);
extern void fn_8019B704(void* arg0, int arg1);

void fn_800AD84C(void* arg0) {
    void* p;
    void* eac;
    void* p2;
    int v;
    p = fn_8002F62C(lbl_802EF4E0);
    p2 = fn_8002F740();
    fn_801A7218(BattleAnimState, p2, -1);
    fn_801A4958(BattleAnimState);
    eac = BattleAnimState;
    v = *(short*)((char*)arg0 + 0x34) - *(short*)((char*)eac + 0x29a);
    v = v / (int)*(unsigned char*)((char*)p + 3);
    if (v > (int)CalculateMaxHp(eac)) {
        v = (int)CalculateMaxHp(eac);
    }
    if (v < 1) {
        v = 1;
    }
    *(unsigned char*)((char*)arg0 + 0x3b) = (v != 0);
    fn_801A4A88(BattleAnimState, (char)(-v));
    fn_8019B704(arg0, 0);
}
