/* fn_800AD76C (224B, .text 0x800AD76C-0x800AD84C) from game/monster_800AD24C.s. */

extern unsigned char lbl_802EF4E0[];
extern unsigned char BattleAnimState[0xCC4];

extern void fn_801A4BE0(void* arg0);
extern void* fn_8002F62C(void* arg0);
extern void* fn_8002F740(void);
extern void fn_801A7794();
extern void fn_80036248(void* arg0);

void fn_800AD76C(void* arg0) {
    void* ref;
    void* unk30;
    void* p2;
    fn_801A4BE0(BattleAnimState);
    if (*(signed char*)(BattleAnimState + 0x1a8) == 0) {
        ref = *(void**)(BattleAnimState + 0x190);
        if (*(unsigned char*)((char*)ref + 8) == 1) {
            unk30 = *(void**)((char*)arg0 + 0x30);
            (*(unsigned short*)((char*)unk30 + 0x22a)) += 1;
            unk30 = *(void**)((char*)arg0 + 0x30);
            (*(unsigned short*)((char*)unk30 + 0x22c)) += 1;
        }
    }
    fn_8002F62C(lbl_802EF4E0);
    p2 = fn_8002F740();
    fn_801A7794(BattleAnimState, *(void**)((char*)arg0 + 0x30), p2);
    if (*(unsigned char*)((char*)arg0 + 0x3b) != 0) {
        *(unsigned char*)(BattleAnimState + 0x2d6) = 1;
    }
    fn_80036248(BattleAnimState);
    if (*(unsigned char*)((char*)arg0 + 0x3a) < *(unsigned char*)(BattleAnimState + 0x2c9)) {
        *(unsigned char*)((char*)arg0 + 0x3a) = *(unsigned char*)(BattleAnimState + 0x2c9);
    }
}
