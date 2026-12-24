/* fn_800AD9C8 (132B, .text 0x800AD9C8-0x800ADA4C) from game/monster_800AD24C.s. */

extern unsigned char BMapMenuState[0x18];
extern unsigned char BattleAnimState[0xCC4];

extern void fn_80029858(unsigned char arg0, unsigned char arg1);
extern void fn_80199CC0(void* arg0);

void fn_800AD9C8(void* arg0) {
    void* unk30;
    fn_80029858(BMapMenuState[0xf], BMapMenuState[0x10]);
    *(void**)((char*)arg0 + 0x30) = *(void**)(BattleAnimState + 0x280);
    *(short*)((char*)arg0 + 0x34) = *(short*)(BattleAnimState + 0x298);
    *(short*)((char*)arg0 + 0x36) = *(short*)(BattleAnimState + 0x29e);
    *(short*)((char*)arg0 + 0x38) = *(short*)(BattleAnimState + 0x2a4);
    *(unsigned char*)((char*)arg0 + 0x3a) = 0;
    unk30 = *(void**)((char*)arg0 + 0x30);
    (*(unsigned short*)((char*)unk30 + 0x228)) += 1;
    fn_80199CC0(arg0);
}
