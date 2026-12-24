/* Band of game/monster_800BE968.s: .text 0x800C28A0-0x800C29E8. */

extern unsigned char lbl_8028D768[];
extern unsigned char BattleAnimState[];
extern unsigned char lbl_80270000[];
extern void* CreateProcChild(void* arg0, void* arg1);
extern int fn_80013880(void);
extern void fn_800AA1CC(void* arg0);
extern void fn_80013E24(void* arg0);
extern void fn_80013A90(void* arg0);
extern void fn_800138F4(void);
extern void fn_801A7CDC(void* arg0);
extern void fn_8017A810(void* arg0, int arg1, void* arg2);
extern void fn_8017A430(void* arg0, int arg1, void* arg2);

void* fn_800C28A0(void* arg0) {
    return CreateProcChild(lbl_8028D768, arg0);
}

int fn_800C28CC(void) {
    return fn_80013880();
}

void fn_800C28EC(void* arg0) {
    fn_800AA1CC(arg0);
    fn_80013E24(lbl_80270000 + 0x26);
    fn_80013A90(lbl_80270000 + 0x37);
    fn_800138F4();
}

void fn_800C2930(void* arg0, void* arg1) {
    fn_801A7CDC(BattleAnimState);
    fn_8017A810(arg1, 0x480, arg0);
}

void fn_800C2980(void* arg0, void* arg1) {
    fn_801A7CDC(BattleAnimState);
    fn_8017A430(arg1, 0x480, arg0);
}

void* fn_800C29D0(void* arg0, int arg1) {
    return (char*)arg0 + (arg1 - 1) * 0x18 + 0x14;
}
