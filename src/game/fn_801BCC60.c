extern unsigned char BMapMenuState[0x18];
extern unsigned char BattleAnimState[];
extern void fn_801A4BE0(void*);
extern void fn_801ED970(void*, void*);

void fn_801BCC60(void* arg0) {
    void* v;
    v = *(void**)BMapMenuState;
    fn_801A4BE0(BattleAnimState);
    if (*(int*)((char*)BattleAnimState + 0xcac) & 0x10) {
        fn_801ED970(v, arg0);
    }
}
