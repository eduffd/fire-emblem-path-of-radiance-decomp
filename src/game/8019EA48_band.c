/* Band of game/monster_8019D2FC.s: .text 0x8019EA48-0x8019ED74. */

extern int GetEventProcInstance(void);
extern void* CreateProcInstance(char* arg0, void* arg1);
extern void DestroyProcInstances(char* arg0);
extern void* GetBMap(void* arg0);
extern void* fn_80046F14(void* arg0, void* arg1, void* arg2, int arg3, int arg4);
extern void* fn_8004721C(void* arg0, void* arg1, void* arg2, int arg3, int arg4);
extern void fn_800056A0(int arg0);
extern void* fn_8010FEEC(char* arg0, char arg1, char arg2, int arg3, int arg4);
extern void fn_8012ADAC(int arg0, int arg1, void* arg2);
extern int fn_80049D08(void* arg0);
extern void fn_80049CB4(void* arg0, unsigned char* arg1);
extern void fn_800498A4(void* arg0, void* arg1, int arg2);
extern void fn_80044450(void* arg0, int arg1);
extern void fn_80016180(void);
extern void fn_80013864(void);
extern int fn_800F18A4(void* arg0, void* arg1);

extern char lbl_80297024[];
extern char lbl_8032BB58[];
extern int lbl_80367110;
extern int lbl_8036AF70;

int fn_8019EA48(void) {
    DestroyProcInstances(lbl_80297024);
    return 1;
}

int fn_8019EA74(void* arg0, void* arg1) {
    void* p = CreateProcInstance(lbl_80297024, (void*)GetEventProcInstance());

    *(void**)((char*)p + 0x30) = arg0;
    *(void**)((char*)p + 0x34) = arg1;
    return 1;
}

int fn_8019EAC8(void* arg0) {
    return fn_800F18A4(*(void**)((char*)arg0 + 0x30), *(void**)((char*)arg0 + 0x34));
}

int fn_8019EAF4(void* arg0, void* arg1) {
    void* p;
    void* r;
    int b0;
    int b1;
    void* q;
    unsigned int v;

    p = fn_80046F14(GetBMap(arg0), arg0, arg1, 0xA00, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    b0 = *(signed char*)p;
    b1 = *(signed char*)((char*)p + 1);
    r = fn_8010FEEC(lbl_8032BB58, b0, b1, 0x25, 0);
    if ((lbl_80367110 & 1) != 0) {
        *(unsigned char*)((char*)p + 2) |= 1;
        q = fn_8004721C(GetBMap(r), (void*)b0, (void*)b1, 0x20000, 0);
        if (q != 0) {
            fn_80049D08(q);
            v = lbl_8036AF70;
            fn_80049CB4(q, (unsigned char*)&v);
            *(unsigned char*)((char*)q + 2) &= ~1;
        }
        return 0;
    }
    fn_8012ADAC(b0, b1, (void*)GetEventProcInstance());
    fn_80013864();
    return 1;
}

int fn_8019EC0C(void* arg0, void* arg1, unsigned char arg2) {
    void* p;

    p = fn_8004721C(GetBMap(arg0), arg0, arg1, 0x800, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    if (arg2 != 0) {
        *(unsigned char*)((char*)p + 2) &= ~2;
    } else {
        *(unsigned char*)((char*)p + 2) |= 2;
    }
    fn_80044450(GetBMap(p), 1);
    fn_80016180();
    return 1;
}

int fn_8019ECB4(void* arg0, void* arg1, void* arg2) {
    void* p;
    int b0;
    int b1;

    p = fn_80046F14(GetBMap(arg0), arg1, arg2, 0xA00, 0x10);
    if (p == 0) {
        fn_800056A0(0);
        return 0;
    }
    b0 = *(signed char*)p;
    b1 = *(signed char*)((char*)p + 1);
    fn_8010FEEC(lbl_8032BB58, b0, b1, 0x24, 0);
    if ((lbl_80367110 & 1) != 0) {
        fn_80049D08(p);
        return 0;
    }
    fn_800498A4(p, (void*)GetEventProcInstance(), 0);
    fn_80013864();
    return 1;
}
