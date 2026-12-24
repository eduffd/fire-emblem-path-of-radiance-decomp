typedef struct SSub {
    unsigned char pad00[8];
    unsigned char field8;
} SSub;

typedef struct SWork {
    unsigned char pad00[0x190];
    SSub* field190;
    SSub* field194;
    unsigned char pad198[6];
    signed char field19E;
    signed char field19F;
    unsigned long field1A0;
    unsigned char field1A4[4];
    unsigned char field1A8;
} SWork;

extern SWork* fn_800AA794(void);
extern void fn_800AA4F8();
extern signed char CalculateMovement(SWork* work);
extern void fn_800F0C30(unsigned char a, unsigned char b, signed char c);
extern void fn_8003B69C(SWork* work);
extern unsigned char lbl_80269070[];
extern unsigned char lbl_80269070_audio[];
extern unsigned char lbl_8032FF08[];
extern signed char fn_80146C94(void* arg);
extern void fn_80147EBC(unsigned long arg);
extern void fn_8014876C(void* arg, unsigned long a, unsigned long b);
extern void fn_801481CC(void* arg, unsigned long size);
extern void fn_80146AF0(void);
extern void fn_80183A90(SWork* work);
extern unsigned char lbl_802EF4C8[0x20];
extern void fn_8018DC18(void);
extern void DestroyProcInstance(unsigned long arg);
extern unsigned char lbl_80330708[0x600];
extern float lbl_80330708_f[];
extern void fn_8014CBD8(void* a, float x, float y);

void fn_8002887C(void) {
    unsigned char a;
    unsigned char b;
    SWork* work;

    work = fn_800AA794();
    fn_800AA4F8();
    a = work->field19F;
    b = work->field19E;
    fn_800F0C30(b, a, CalculateMovement(work));
    fn_8003B69C(work);
}

void fn_800288E4(void) {
    if (fn_80146C94(lbl_80269070 + 0xE6) != -1) {
        fn_80147EBC(0x3E8);
        fn_8014876C(lbl_8032FF08, 0x64, 0x3E8);
        fn_801481CC(lbl_80269070_audio + 0xE6, 0x190);
        fn_80146AF0();
    }
}

void fn_80028950(void) {
    SWork* work = ((SWork**)lbl_802EF4C8)[0];

    fn_80183A90(work);
    fn_8014CBD8(&lbl_80330708, work->field19E, work->field19F);
}

extern unsigned char lbl_802CA518[0x100];
extern void fn_8001FC34(void* arg);
extern void fn_800F0B18(void);
extern void* HasSkill(unsigned char* dst, unsigned long size);
extern unsigned char fn_8001FB04(void* a, signed char* b, signed char* c,
                                 void* d, unsigned long e);
extern void fn_80183F30(SWork* work, unsigned long arg);

void fn_800289D0(unsigned long arg) {
    signed char e;
    signed char f;
    SWork* work;
    unsigned char ret;
    void* sub;

    work = ((SWork**)lbl_802EF4C8)[0];
    lbl_80330708[0x51D] = 0;
    fn_8001FC34(&lbl_802CA518);
    fn_800F0B18();
    sub = HasSkill(&work->pad00[0x1BC], 4);
    e = work->field19E;
    f = work->field19F;
    ret = fn_8001FB04(&lbl_802CA518, &e, &f, sub, 0);
    switch (ret) {
    case 1:
        fn_8014CBD8(&lbl_80330708, e, f);
        lbl_802EF4C8[8] = 0x24;
        break;
    case 2:
        fn_8014CBD8(&lbl_80330708, e, f);
        lbl_802EF4C8[8] = 0x2D;
        break;
    }
    fn_80183F30(work, arg);
}

extern void fn_800F214C(void);
extern void fn_800F20E0(void);
extern unsigned char fn_800AA188(void);

extern unsigned long lbl_80367110[2];

void fn_80029784(void) {
    if (fn_800AA188() != 0 && (lbl_80367110[0] & 0x80) == 0) {
        fn_800F214C();
        fn_800F20E0();
    }
}

extern void fn_800F0BFC(int a, int b);
extern void fn_800F0BC8(void);

void fn_80029730(void) {
    fn_800F214C();
    fn_800F20E0();
    fn_800F0BFC(lbl_80330708_f[0x149], lbl_80330708_f[0x14A]);
    fn_800F0BC8();
}

unsigned long fn_80029848(unsigned long* arg) {
    return arg[1] - arg[0];
}

void fn_80028B4C(unsigned long arg) {
    if (lbl_802EF4C8[8] == 0x35) {
        fn_8018DC18();
        DestroyProcInstance(arg);
    }
}

extern void ProcJumpToLabel(unsigned long a, unsigned long b);
extern unsigned char fn_800281F4(void* arg);
extern void fn_800281D8(void* arg);
extern void fn_800AA4F8();

void fn_80028B94(unsigned long arg) {
    SWork* work;

    switch (lbl_802EF4C8[8]) {
    case 7:
        work = ((SWork**)lbl_802EF4C8)[0];
        if (work->field190->field8 != 0) {
            lbl_802EF4C8[8] = 1;
            goto rest;
        }
        /* fall through */
    case 6:
    case 0x1B:
    case 0x1C:
    case 0x28:
        ProcJumpToLabel(arg, 6);
        break;
    default:
    rest:
        if (fn_800281F4(lbl_802EF4C8) != 0) {
            fn_800281D8(lbl_802EF4C8);
            work = ((SWork**)lbl_802EF4C8)[0];
            fn_800AA4F8(work);
            fn_800F0C30(work->field19E, work->field19F, lbl_802EF4C8[0x11]);
            ProcJumpToLabel(arg, 3);
        }
        break;
    }
}

extern unsigned long fn_800AA5F0(unsigned long arg);
extern void fn_80027038(void* arg);
extern void fn_80027F98(void* arg, unsigned long flag);
extern void fn_800280C8(void* arg, int b, int c);
extern void StartSoundEffect(void* arg, unsigned long size);
extern void fn_800725F8(unsigned long arg);
extern void HeapFree(void* arg);
extern void OperatorDelete(void* arg);
extern unsigned char lbl_80284C98[];
extern unsigned char lbl_802842A4[];

typedef struct S297C0 {
    void* field0;
    unsigned char pad04[8];
    unsigned char fieldC;
    unsigned char pad0D[3];
    void* field10;
} S297C0;

void fn_80028C90(unsigned long arg) {
    SWork* work = ((SWork**)lbl_802EF4C8)[0];

    work->field1A0 |= 1;
    if ((unsigned char)((lbl_80330708[0x9E] >> 5) & 1) != 1 && fn_800AA5F0(0) == 0) {
        fn_8018DC18();
        DestroyProcInstance(arg);
    }
}

void fn_80028D04(unsigned long arg) {
    int state = lbl_802EF4C8[8];

    switch (state) {
    case 0x32:
    case 0x33:
        ProcJumpToLabel(arg, 6);
        return;
    default:
        break;
    }
    fn_80027038(lbl_802EF4C8);
    fn_80027F98(lbl_802EF4C8, 1);
    fn_8014CBD8(&lbl_80330708, (signed char)lbl_802EF4C8[0xD],
                (signed char)lbl_802EF4C8[0xE]);
}

void fn_80028EC8(unsigned long arg) {
    if (lbl_802EF4C8[8] != 0x24 && lbl_802EF4C8[8] != 0x2D) {
        StartSoundEffect(lbl_80269070_audio + 0xF0, 0x64);
        fn_800725F8(arg);
    }
}

void fn_80028F28(void) {
    fn_800280C8(lbl_802EF4C8, lbl_80330708_f[0x149], lbl_80330708_f[0x14A]);
    fn_8014CBD8(&lbl_80330708, (signed char)lbl_80330708_f[0x149],
                (signed char)lbl_80330708_f[0x14A]);
}

void* fn_800297C0(void* arg0, signed short arg1) {
    if (arg0 != 0) {
        ((S297C0*)arg0)->field10 = &lbl_80284C98;
        if (arg0 != 0) {
            ((S297C0*)arg0)->field10 = &lbl_802842A4;
            if (((S297C0*)arg0)->fieldC != 0) {
                HeapFree(((S297C0*)arg0)->field0);
                ((S297C0*)arg0)->field0 = 0;
                ((S297C0*)arg0)->fieldC = 0;
            }
        }
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}

extern void* fn_8010FF24(void* arg, int a, int b, int c);
extern unsigned char fn_80015610(SSub* a, SSub* b);
extern void fn_8002F6E8(void* dst, unsigned char a, unsigned char b,
                        unsigned char c, int d);
extern unsigned char lbl_8032BB58[];
extern unsigned char lbl_802EF4E0[];

void fn_800294E8(void) {
    if (fn_800AA794() != 0) {
        lbl_80330708[0x51D] = 0xB;
    } else {
        lbl_80330708[0x51D] = 9;
    }
    if ((signed char)lbl_802EF4C8[0x12] != 0) {
        switch (lbl_80330708[0x51D]) {
        case 9:
            lbl_80330708[0x51D] = 0xC;
            break;
        case 0xA:
            lbl_80330708[0x51D] = 0xD;
            break;
        case 0xB:
            lbl_80330708[0x51D] = 0xE;
            break;
        default:
            break;
        }
    }
}

void fn_8002C8E0(void) {
    int x;
    int y;
    unsigned char* p = fn_8010FF24(lbl_8032BB58, x, y, 4);

    if (p != 0 && p[4] != 0) {
        fn_8002F6E8(&lbl_802EF4E0, p[0], p[1], 0, 4);
    }
}

void fn_8002C940(void* arg0, SWork* arg1) {
    SWork* owner = *(SWork**)((unsigned char*)arg0 + 4);

    if (fn_80015610(owner->field190, arg1->field190) == 1) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}

extern unsigned char fn_8003DD7C(void* arg, void* work);
extern int fn_8002134C(void* arg);

void fn_8002CB50(void* arg0, SWork* arg1) {
    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) != 1) {
        if (fn_8003DD7C(*(SWork**)((unsigned char*)arg0 + 4), arg1) != 0) {
            if ((arg1->field1A0 & 0x06) == 0) {
                fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                            ((unsigned char*)arg1)[0x19F],
                            ((unsigned char*)arg1)[0x198], 0);
            }
        }
    }
}

void fn_8002CBDC(void* arg0, unsigned char arg1, unsigned char arg2) {
    if (lbl_802CA518[(signed char)arg1 + ((signed char)arg2 << 6) + 0xD] == 0 &&
        (short)fn_8002134C(lbl_802CA518) <= 0x7530) {
        fn_8002F6E8(&lbl_802EF4E0, arg1, arg2, 0, 0);
    }
}

void fn_8002CC64(void* arg0, SWork* arg1) {
    if ((*(SWork**)((unsigned char*)arg0 + 4))->field190 == arg1->field190 &&
        (arg1->field1A0 & 0x06) == 0 &&
        fn_8003DD7C(arg1,
                    (*(SWork**)((unsigned char*)arg0 + 4))->field194) != 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198],
                    ((unsigned char*)(*(SWork**)
                          ((unsigned char*)arg0 + 4))->field194)[0x198]);
    }
}

void fn_8002CCF0(void* arg0, SWork* arg1) {
    if ((*(SWork**)((unsigned char*)arg0 + 4))->field190 == arg1->field190 &&
        (arg1->field1A0 & 0x02) != 0 && (arg1->field1A0 & 0x100000) == 0 &&
        fn_8003DD7C(*(SWork**)((unsigned char*)arg0 + 4),
                    arg1->field194) != 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198],
                    ((unsigned char*)arg1->field194)[0x198]);
    }
}

extern unsigned char fn_800BF1E8(void* arg);
extern unsigned char fn_8003DC80(void* a, void* b);
extern unsigned char fn_80093088(void* arg);
extern unsigned char fn_801044FC(void* arg);
extern signed char CalculateMaxHp(SWork* arg);

void fn_8002CD70(void* arg0, SWork* arg1) {
    ((SWork**)lbl_802EF4C8)[1] = arg1;
    if (fn_800BF1E8(lbl_802EF4C8) != 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}

void fn_8002CDCC(void* arg0, SWork* arg1) {
    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) == 1 &&
        fn_8003DC80(*(SWork**)((unsigned char*)arg0 + 4), arg1) != 0 &&
        fn_80093088(arg1) == 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}

void fn_8002CE5C(void* arg0, SWork* arg1) {
    unsigned char c;

    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) != 1) {
        c = arg1->field1A8;
        if ((signed char)c != CalculateMaxHp(arg1)) {
            fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                        ((unsigned char*)arg1)[0x19F],
                        ((unsigned char*)arg1)[0x198], 0);
        }
    }
}

void fn_8002CEE0(void* arg0, SWork* arg1) {
    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) != 1 &&
        fn_801044FC(&arg1->field1A4) != 0) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}

void fn_8002CF50(void* arg0, SWork* arg1) {
    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) == 1) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198], 0);
    }
}

extern unsigned char fn_8003CFF0(void* a, SWork* b);
extern unsigned char fn_800BE968(int arg);

void fn_8002CFB0(void* arg0, SWork* arg1) {
    if (fn_80015610((*(SWork**)((unsigned char*)arg0 + 4))->field190,
                    arg1->field190) != 1) {
        fn_8002F6E8(&lbl_802EF4E0, ((unsigned char*)arg1)[0x19E],
                    ((unsigned char*)arg1)[0x19F],
                    ((unsigned char*)arg1)[0x198],
                    fn_8003CFF0(*(SWork**)((unsigned char*)arg0 + 4), arg1));
    }
}

void fn_8002D044(unsigned char* arg0, unsigned char arg1, unsigned char arg2) {
    if (arg0[4] & 2) {
        if (fn_800BE968(0xb) != 0) {
            fn_8002F6E8(&lbl_802EF4E0, arg1, arg2, 0, 2);
        }
    }
    if (arg0[4] & 1) {
        if (fn_800BE968(0xc) != 0) {
            fn_8002F6E8(&lbl_802EF4E0, arg1, arg2, 0, 1);
        }
    }
}
