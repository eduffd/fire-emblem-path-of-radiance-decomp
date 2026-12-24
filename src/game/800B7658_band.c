/* Band of game/monster_800B72CC.s: .text 0x800B7658-0x800B7790. */

extern void fn_800A5D1C(char* arg0, int arg1, int arg2);
extern void fn_800A58F0(void* arg0);
extern void* GetEventProcInstance(void);
extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_80013864(void);
extern void ProcClearCallback(void* arg0);
extern unsigned char fn_800A5C88(void);

extern unsigned int lbl_80367110;
extern char lbl_8026ECB8[];
extern unsigned char lbl_8028D244[];

int fn_800B7658(void* arg0) {
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    fn_800A5D1C(lbl_8026ECB8 + 0x997, 0, 1);
    fn_800A58F0(arg0);
    CreateProcChild(lbl_8028D244, GetEventProcInstance());
    fn_80013864();
    return 1;
}

int fn_800B76D0(void* arg0) {
    unsigned long a = (unsigned long)arg0;
    if (a < 0x80000000 || a >= 0x81800000) {
        return 0;
    }
    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    fn_800A5D1C(arg0, 0, 1);
    CreateProcChild(lbl_8028D244, GetEventProcInstance());
    fn_80013864();
    return 1;
}

void fn_800B7748(void* arg0) {
    if (fn_800A5C88() != 0 && (lbl_80367110 & 1) == 0) {
        return;
    }
    ProcClearCallback(arg0);
}
