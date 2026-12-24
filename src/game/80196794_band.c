/* Band of game/monster_8019588C.s: .text 0x80196794-0x80196840 (FIED-21
   Wave 1, lane fied21-w5). Three call-chain functions, natural C, word-exact
   on the first spelling: fn_80196794 (32B, one-call wrapper), fn_801967B4
   (100B, four-call chain reloading *(arg0+0x30) before each call per the DOL
   post-call reload, with the BattleAnimState+0xcac flag |= 0x10 between calls 2
   and 3), fn_80196818 (40B, two-arg wrapper). All three landed EXACT under
   the game lib's -O4,p; no asm, no dance, no .sdata2 emitted. */

extern void fn_8003D538(void* arg0);
extern void fn_8004EA60(void* arg0, int arg1);
extern void fn_8003D2C4(void* arg0);
extern void fn_8004EB14(void* arg0, int arg1);
extern void fn_80050C90(void* arg0);
extern void fn_801B3258(void* arg0, void* arg1);
extern char BattleAnimState[];

void fn_80196794(void* arg0) {
    fn_8003D538(arg0);
}

void fn_801967B4(void* arg0) {
    fn_8004EA60(*(void**)((char*)arg0 + 0x30), 0);
    fn_8003D2C4(*(void**)((char*)arg0 + 0x30));
    *(unsigned int*)(BattleAnimState + 0xcac) |= 0x10;
    fn_8004EB14(*(void**)((char*)arg0 + 0x30), 0);
    fn_80050C90(*(void**)((char*)arg0 + 0x30));
}

void fn_80196818(void* arg0) {
    fn_801B3258(*(void**)((char*)arg0 + 0x30), arg0);
}
