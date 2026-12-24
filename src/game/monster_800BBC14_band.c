/* Three-function band of game/monster_800B7A80.s: .text 0x800BBC14-0x800BBC58. */

extern unsigned char lbl_80331FB8[];
extern unsigned char BattleAnimState[];
extern unsigned int lbl_80367110;

extern int fn_801E3308(void*);

int fn_800BBC14(void) {
    return (unsigned char)fn_801E3308(lbl_80331FB8);
}

unsigned int fn_800BBC40(void) {
    return *(unsigned int*)((char*)BattleAnimState + 0xcac);
}

unsigned int fn_800BBC50(void) {
    return lbl_80367110;
}
