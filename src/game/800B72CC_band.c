/* Band of game/monster_800B72CC.s: .text 0x800B72CC-0x800B7790. */

typedef struct S14 {
    void* f0;
    void* f4;
    int f8;
    unsigned char xC;
    void* f10;
} S14;

typedef struct S78 {
    void* f0;
    void* f4;
    int f8;
    unsigned char xC;
    void* f10;
    unsigned char pad[0x64];
} S78;

extern void* HeapAllocWrapper(int arg0, const char* arg1, int arg2);
extern void fn_801E38E0(void* arg0, void* arg1);
extern void fn_800162B8(void);
extern void fn_801A7CDC(void* arg0);
extern void fn_80016DE0(void);
extern void fn_8002297C(void* arg0);
extern void fn_800BDED8(void* arg0);
extern void fn_8010FF90(void* arg0);
extern void fn_800C341C(void* arg0);
extern void fn_800C32A4(void* arg0);
extern void fn_8017A7D4(void* arg0, void* arg1);
extern void fn_80016628(void* arg0);
extern void fn_800C2930(void* arg0, void* arg1);
extern void fn_80023DC0(void);
extern void fn_800163F8(void);
extern void fn_80016180(void);
extern void HeapFree(void* arg0);
extern void fn_80016A3C(void* arg0);
extern void fn_800C2980(void* arg0, void* arg1);
extern void fn_800A5D1C(char* arg0, int arg1, int arg2);
extern void fn_800A58F0(void* arg0);
extern void* GetEventProcInstance(void);
extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_80013864(void);
extern void ProcClearCallback(void* arg0);
extern unsigned char fn_800A5C88(void);

extern void* lbl_80367840;
extern unsigned int lbl_80367110;
extern char lbl_8026ECB8[];
extern unsigned char lbl_80330EAC[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_80330708[];
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_803206EC[];
extern unsigned char lbl_802842B8[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_80284C98[];
extern unsigned char lbl_8028D244[];

int fn_800B72CC(void) {
    S78 local;
    lbl_80367840 = HeapAllocWrapper(0xA000, lbl_8026ECB8 + 0x996, 0);
    fn_801E38E0(&local, lbl_80367840);
    fn_800162B8();
    fn_801A7CDC(lbl_80330EAC);
    fn_80016DE0();
    fn_8002297C(lbl_802CA518);
    fn_800BDED8(lbl_80330708 + 0xB4);
    fn_8010FF90(lbl_8032BB58);
    fn_800C341C(lbl_803200AC);
    fn_800C32A4(lbl_803206EC);
    fn_8002297C(lbl_802CA518);
    return 1;
}

int fn_800B7378(void) {
    S14 local;
    fn_800162B8();
    fn_8017A7D4(&local, lbl_80367840);
    fn_80016628(&local);
    fn_800C2930(&lbl_803206EC, &local);
    fn_800163F8();
    fn_80016180();
    HeapFree(lbl_80367840);
    local.f10 = &lbl_802842B8;
    lbl_80367840 = 0;
    local.f10 = &lbl_802842A4;
    if (local.xC != 0) {
        HeapFree(local.f0);
        local.f0 = 0;
        local.xC = 0;
    }
    return 1;
}

int fn_800B7410(void) {
    S14 local;
    fn_800162B8();
    fn_8017A7D4(&local, lbl_80367840);
    fn_80016628(&local);
    fn_800C2930(&lbl_803206EC, &local);
    fn_80023DC0();
    fn_800163F8();
    fn_80016180();
    HeapFree(lbl_80367840);
    local.f10 = &lbl_802842B8;
    lbl_80367840 = 0;
    local.f10 = &lbl_802842A4;
    if (local.xC != 0) {
        HeapFree(local.f0);
        local.f0 = 0;
        local.xC = 0;
    }
    return 1;
}
