/* Island of game/monster_800B74AC.s: .text 0x800B74AC-0x800B7658. */

typedef struct S14 {
    void* f0;
    void* f4;
    int f8;
    unsigned char xC;
    void* f10;
} S14;

extern void* HeapAllocWrapper(int arg0, const char* arg1, int arg2);
extern void fn_80016A3C(void* arg0);
extern void fn_800C2980(void* arg0, void* arg1);
extern void HeapFree(void* arg0);
extern void fn_80016DE0(void);

extern void* lbl_80367840;
extern char lbl_8026ECB8[];
extern unsigned char lbl_803206EC[];
extern unsigned char lbl_802842A4[];
extern unsigned char lbl_80284C98[];

int fn_800B74AC(void) {
    S14 local;
    register S14* p;
    lbl_80367840 = HeapAllocWrapper(0xA000, lbl_8026ECB8 + 0x996, 0);
    local.f10 = &lbl_802842A4;
    local.f4 = 0;
    local.f0 = 0;
    asm {
        addi p, r1, 8
    }
    local.f8 = 0;
    local.xC = 0;
    local.f10 = &lbl_80284C98;
    local.xC = 0;
    local.f0 = lbl_80367840;
    local.f4 = lbl_80367840;
    local.f8 = 0x100000;
    fn_80016A3C(p);
    fn_800C2980(lbl_803206EC, &local);
    local.f10 = &lbl_80284C98;
    local.f10 = &lbl_802842A4;
    if (local.xC != 0) {
        HeapFree(local.f0);
        local.f0 = 0;
        local.xC = 0;
    }
    return 1;
}

int fn_800B7580(void) {
    S14 local;
    register S14* p;
    lbl_80367840 = HeapAllocWrapper(0xA000, lbl_8026ECB8 + 0x996, 0);
    local.f10 = &lbl_802842A4;
    local.f4 = 0;
    local.f0 = 0;
    asm {
        addi p, r1, 8
    }
    local.f8 = 0;
    local.xC = 0;
    local.f10 = &lbl_80284C98;
    local.xC = 0;
    local.f0 = lbl_80367840;
    local.f4 = lbl_80367840;
    local.f8 = 0x100000;
    fn_80016A3C(p);
    fn_800C2980(lbl_803206EC, &local);
    fn_80016DE0();
    local.f10 = &lbl_80284C98;
    local.f10 = &lbl_802842A4;
    if (local.xC != 0) {
        HeapFree(local.f0);
        local.f0 = 0;
        local.xC = 0;
    }
    return 1;
}
