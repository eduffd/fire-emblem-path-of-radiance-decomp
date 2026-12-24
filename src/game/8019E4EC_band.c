/* Band of game/monster_8019D2FC.s: .text 0x8019E4EC-0x8019E8B0. */

extern unsigned char fn_800A69D8(void* arg0, void* arg1);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(char* arg0, void* arg1);
extern void DestroyProcInstances(char* arg0);
extern int fn_8000A274(int arg0);
extern void fn_8018CF08(void);
extern void* CreateProcChild(char* arg0, void* arg1);
extern void fn_80013864(void);
extern void fn_8005376C(void);
extern int fn_800537E8(void);
extern int ProcClearCallback(void* arg0);
extern void fn_800558D8(void* arg0);
extern char* strcpy(char* arg0, const char* arg1);
extern void fn_8018CFA4(void* arg0, int arg1, void* arg2, int arg3, int arg4);

extern char lbl_80297040[];
extern char lbl_80297058[];
extern char lbl_80297070[];
extern char lbl_802B14E4[];
extern int lbl_80367110;
extern unsigned char lbl_8036728B;
extern float lbl_8036AF74;
extern double lbl_8036AF78;

int fn_8019E4EC(void) {
    int a;
    int b;

    if (fn_800A69D8(&a, &b) != 0) {
        return b;
    }
    return 0;
}

int fn_8019E528(void) {
    int a;
    int b;

    if (fn_800A69D8(&a, &b) != 0) {
        return a;
    }
    return 0;
}

int fn_8019E564(int arg0) {
    if (arg0 != 0) {
        CreateProcInstance(lbl_80297070, (void*)GetEventProcInstance());
    } else {
        DestroyProcInstances(lbl_80297070);
    }
    return 1;
}

int fn_8019E5B0(void) {
    return fn_8000A274(0);
}

int fn_8019E5D4(unsigned char arg0, int arg1) {
    char* p;

    if (arg0 != 0) {
        p = lbl_802B14E4 + (arg0 - 1) * 0x280;
    } else {
        p = 0;
    }
    if (p == 0 || *(unsigned int*)(p + 0x188) == 0) {
        return 0;
    }
    if (arg1 != 0) {
        *(unsigned int*)(p + 0x1A0) |= 1;
    } else {
        *(unsigned int*)(p + 0x1A0) &= ~1;
    }
    return 1;
}

int fn_8019E640(int arg0) {
    unsigned char v = lbl_8036728B;

    if (arg0 != 0) {
        v &= ~2;
    } else {
        v |= 2;
    }
    lbl_8036728B = v;
    return 1;
}

int fn_8019E668(int arg0) {
    unsigned char v = lbl_8036728B;

    if (arg0 != 0) {
        v |= 4;
    } else {
        v &= ~4;
    }
    lbl_8036728B = v;
    return 1;
}

int fn_8019E690(int arg0) {
    unsigned char v = lbl_8036728B;

    if (arg0 != 0) {
        v &= 0xFE;
    } else {
        v |= 1;
    }
    lbl_8036728B = v;
    return 1;
}

int fn_8019E6B4(void) {
    fn_8018CF08();
    return 1;
}

int fn_8019E6D8(void* arg0, int arg1, void* arg2) {
    unsigned long long conv;
    unsigned long long pack;

    asm {
        mr r31, r5
        mr r30, r4
        mr r29, r3
        bl GetEventProcInstance
        xoris r4, r30, 0x8000
        lis r0, 0x4330
        stw r4, pack+4(r1)
        mr r7, r3
        lfd f2, lbl_8036AF78(r0)
        mr r3, r29
        stw r0, pack(r1)
        mr r5, r31
        lfs f0, lbl_8036AF74(r0)
        li r6, 0x1
        lfd f1, pack(r1)
        fsubs f1, f1, f2
        fdivs f0, f1, f0
        fctiwz f0, f0
        stfd f0, conv(r1)
        lwz r4, conv+4(r1)
        bl fn_8018CFA4
    }
    return 1;
}

int fn_8019E764(void) {
    if ((lbl_80367110 & 1) != 0) {
        fn_8005376C();
        return 0;
    }
    if ((fn_800537E8() & 0xFF) != 0) {
        CreateProcChild(lbl_80297058, (void*)GetEventProcInstance());
        fn_80013864();
    }
    return 1;
}

int fn_8019E7C0(void* arg0) {
    int ret;

    if ((lbl_80367110 & 1) != 0) {
        fn_8005376C();
        ret = ProcClearCallback(arg0);
    } else {
        ret = fn_800537E8();
        if ((ret & 0xFF) == 0) {
            ret = ProcClearCallback(arg0);
        }
    }
    return ret;
}

int fn_8019E818(char* arg0, void* arg1, void* arg2) {
    void* p;

    if ((lbl_80367110 & 1) != 0) {
        return 0;
    }
    p = CreateProcChild(lbl_80297040, (void*)GetEventProcInstance());
    strcpy((char*)p + 0x30, arg0);
    *(void**)((char*)p + 0x50) = arg1;
    *(void**)((char*)p + 0x54) = arg2;
    fn_800558D8(arg0);
    fn_80013864();
    return 1;
}
