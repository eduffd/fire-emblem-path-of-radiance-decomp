extern unsigned char lbl_802EF4E0[];
extern unsigned char BattleAnimState[];

extern void* fn_8002F61C(void* arg0);
extern void* fn_8002F62C(void* arg0);
extern void* fn_8002F740(void);
extern void fn_8003E8DC(void* arg0);
extern void* DumpBattleAnimFields(void* arg0);
extern void fn_8010455C(unsigned char* arg0, int arg1);
extern void fn_8019B6B4(void* arg0, void* arg1);
extern void fn_801A4958(void* arg0);
extern void fn_801A4BE0(void* arg0);
extern void fn_801A75DC(void* arg0, void* arg1, int arg2);

void fn_800ADD04(void);

void fn_800ADC9C(void* arg0) {
    void* p2;

    fn_8002F62C(lbl_802EF4E0);
    p2 = fn_8002F740();
    fn_801A75DC(BattleAnimState, p2, -1);
    fn_801A4958(BattleAnimState);
    fn_8019B6B4(arg0, (void*)fn_800ADD04);
}

void fn_800ADD04(void) {
    unsigned char* p;
    unsigned char* p2;

    p = fn_8002F62C(lbl_802EF4E0);
    p2 = fn_8002F740();
    fn_8010455C(p2 + 0x1a4, p[3]);
}

void fn_800ADD48(void) {
    fn_8002F62C(lbl_802EF4E0);
    fn_8003E8DC(fn_8002F740());
    fn_8002F61C(lbl_802EF4E0);
}

void fn_800ADD84(void) {
    fn_801A4BE0(BattleAnimState);
    DumpBattleAnimFields(BattleAnimState + 0x8a0);
}