/* Band of game/monster_800B49D0.s: .text 0x800B6CD8-0x800B6E8C. */

extern void OSReport(const char* arg0, ...);
extern void fn_8014CC5C(void* arg0, void* arg1);
extern void fn_8014CF10(void* arg0, int arg1, int arg2);
extern void fn_8014CF48(void* arg0, void* arg1);
extern void fn_8014D204(void* arg0, int arg1, int arg2);
extern void fn_8002D780(int arg0);
extern void fn_8000BD98(void* arg0);
extern void DestroyProcInstances(void* arg0);

extern unsigned char lbl_80330708[];
extern unsigned char lbl_8026ECB8[];
extern unsigned char lbl_8028E7F8[];

int fn_800B6CD8(void* arg0) {
    unsigned long a = (unsigned long)arg0;
    if (a < 0x80000000 || a >= 0x81800000) {
        return 0;
    }
    OSReport(arg0);
    return 1;
}

int fn_800B6D20(void* arg0) {
    fn_8014CC5C(lbl_80330708, arg0);
    return 1;
}

int fn_800B6D50(signed char arg0, signed char arg1) {
    fn_8014CF10(lbl_80330708, arg0, arg1);
    return 1;
}

int fn_800B6D88(void* arg0) {
    fn_8014CF48(lbl_80330708, arg0);
    return 1;
}

int fn_800B6DB8(signed char arg0, signed char arg1) {
    fn_8014D204(lbl_80330708, arg0, arg1);
    return 1;
}

unsigned char fn_800B6DF0(void) {
    return lbl_80330708[0x56];
}

int fn_800B6E00(int arg0) {
    unsigned char v = 0;
    switch (arg0) {
    case 1:
        v = 5;
        break;
    case 2:
        v = 6;
        break;
    case 3:
        v = 7;
        break;
    }
    lbl_80330708[0x54] = v;
    fn_8002D780(2);
    fn_8000BD98(lbl_8026ECB8 + 0x98B);
    DestroyProcInstances(lbl_8028E7F8);
    return 1;
}
