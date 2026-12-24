/* Band of game/monster_801A4714.s: .text 0x801A4714-0x801A5008
 * (fn_801A4714 0x9C + fn_801A47B0 0xF4 + fn_801A48A4 0xB4 + fn_801A4958 0x54
 * + fn_801A49AC 0x78 + fn_801A4A24 0x64 + fn_801A4A88 0xB8 + fn_801A4B40 0xA0
 * + fn_801A4BE0 0xAC + fn_801A4C8C 0x37C). */

extern void fn_801A96FC(void*);
extern void fn_801A601C(void*, void*, void*, int);
extern void AppendAnimField(char*, int, signed char);
extern void fn_801A8268(void*);
extern void fn_801A8010(void*);
extern int CalculateMaxHp(char*);
extern int fn_800AA76C(int, int, int);
extern void fn_800381EC(char*, int);
extern int fn_8003D094(char*);
extern int fn_8003D13C(char*);
extern int fn_800386B0(char*);
extern void fn_800351FC(char*, int, int, char*);
extern void* fn_801A7FF4(void*);
extern void fn_801A895C(char*, void*);

void fn_801A4714(char* p) {
    *(int*)(p + 0xcac) |= 8;
    fn_801A96FC(p);
    fn_801A601C(p, p, p + 0x2e0, 0);
    AppendAnimField(p + 0x8a0, 0x54, 0);
    fn_801A8268(p);
    AppendAnimField(p + 0x8a0, 0x20, 0);
    AppendAnimField(p + 0x8a0, 0x50, 0);
    AppendAnimField(p + 0x8a0, 0x25, 0);
    fn_801A8010(p);
}

void fn_801A47B0(char* p, int arg1, char arg2) {
    int u;

    *(int*)(p + 0xcac) |= 8;
    fn_801A96FC(p);
    fn_801A601C(p, p, p + 0x2e0, 0);
    AppendAnimField(p + 0x8a0, 0x54, 0);
    fn_801A8268(p);
    u = *(unsigned char*)(p + 0x1a8);
    arg2 = (signed char)fn_800AA76C((signed char)u, (signed char)CalculateMaxHp(p), arg2);
    fn_800381EC(p, arg2 + *(signed char*)(p + 0x1a8));
    AppendAnimField(p + 0x8a0, 0x20, 0);
    AppendAnimField(p + 0x8a0, 9, arg2);
    AppendAnimField(p + 0x8a0, 0x50, 0);
    AppendAnimField(p + 0x8a0, 0x25, 0);
    fn_801A8010(p);
}

void fn_801A48A4(char* p) {
    int t;
    unsigned char a;

    t = fn_8003D094(p);
    a = fn_8003D13C(p);
    if ((unsigned char)t > a) {
        t = fn_8003D13C(p);
    }
    if ((unsigned char)t != 0) {
        AppendAnimField(p + 0x8a0, 0x25, 0);
        AppendAnimField(p + 0x8a0, 0x27, (signed char)fn_800386B0(p));
        AppendAnimField(p + 0x8a0, 0x28, (signed char)t);
        fn_800351FC(p, t, 0, p + 0x8a0);
    }
}

void fn_801A4958(char* p) {
    *(int*)(p + 0xcac) |= 4;
    fn_801A601C(p, p, p + 0x2e0, 0);
    AppendAnimField(p + 0x8a0, 0x54, 0);
}

void fn_801A49AC(char* p) {
    *(int*)(p + 0xcac) |= 4;
    fn_801A96FC(p);
    fn_801A601C(p, p, p + 0x2e0, 0);
    AppendAnimField(p + 0x8a0, 0x54, 0);
    fn_801A895C(p, fn_801A7FF4(p));
    fn_801A8010(p);
}

void fn_801A4A24(char* p, unsigned char arg2) {
    unsigned char q;

    AppendAnimField(p + 0x8a0, 0x20, 0);
    q = (unsigned char)arg2 != 0 ? 0x50 : 0x52;
    AppendAnimField(p + 0x8a0, q, 0);
}

void fn_801A4A88(char* p, char arg2) {
    int u;

    u = *(unsigned char*)(p + 0x1a8);
    arg2 = (signed char)fn_800AA76C((signed char)u, (signed char)CalculateMaxHp(p), arg2);
    fn_800381EC(p, arg2 + *(signed char*)(p + 0x1a8));
    AppendAnimField(p + 0x8a0, 0x20, 0);
    AppendAnimField(p + 0x8a0, 9, arg2);
    AppendAnimField(p + 0x8a0, 0x50, 0);
    if (*(signed char*)(p + 0x1a8) <= 0) {
        AppendAnimField(p + 0x8a0, 0xb, 0);
    }
}

extern void fn_801A9AF8(char*);
extern void fn_80034F40(char*);
extern void* fn_8010FF24(void*, unsigned char, unsigned char, int);
extern void fn_8010FE08(void*, unsigned char, unsigned char, int);
extern unsigned char lbl_8032BB58[];

void fn_801A4B40(char* p, char arg2) {
    int u;

    u = *(unsigned char*)(p + 0x488);
    arg2 = (signed char)fn_800AA76C((signed char)u, (signed char)CalculateMaxHp(p + 0x2e0), arg2);
    fn_800381EC(p + 0x2e0, arg2 + *(signed char*)(p + 0x488));
    AppendAnimField(p + 0x8a0, 0x20, 0);
    AppendAnimField(p + 0x8a0, 0x15, arg2);
    AppendAnimField(p + 0x8a0, 0x50, 0);
}

void fn_801A4BE0(char* p) {
    int w;

    fn_801A9AF8(p);
    w = *(int*)(p + 0xcac);
    if ((w & 1) == 0) {
        fn_801A9AF8(p + 0x2e0);
    }
    fn_80034F40(p);
    w = *(int*)(p + 0xcac);
    if ((w & 1) == 0) {
        fn_80034F40(p + 0x2e0);
    }
    w = *(int*)(p + 0xcac);
    if ((w & 0x100) != 0) {
        unsigned char* q = fn_8010FF24(lbl_8032BB58, *(unsigned char*)(p + 0x47e), *(unsigned char*)(p + 0x47f), 4);

        q[4] = *(unsigned char*)(p + 0x488);
        if (*(signed char*)(p + 0x488) == 0) {
            fn_8010FE08(lbl_8032BB58, *(unsigned char*)(p + 0x47e), *(unsigned char*)(p + 0x47f), 4);
        }
    }
}

extern int HasSkill(void*, int);
extern void fn_801A64F8(char*, char*, char*);
extern unsigned char lbl_80330708[0x578];

void fn_801A4C8C(char* p) {
    unsigned char skip;

    if (*(signed char*)(p + 0x488) == 0) {
        AppendAnimField(p + 0x8a0, 0x17, 0);
        return;
    }
    if ((unsigned char)HasSkill(p + 0x49c, 0x29) != 0) {
        *(unsigned char*)(p + 0xca4) = 1;
        AppendAnimField(p + 0x8a0, 0x21, 0);
        fn_801A64F8(p, p + 0x2e0, p);
        if (*(signed char*)(p + 0x1a8) == 0) {
            skip = 1;
        } else if (*(signed char*)(p + 0x488) == 0) {
            skip = 1;
        } else {
            skip = 0;
        }
        if (skip != 0) {
            goto tail;
        }
        if (*(unsigned char*)(p + 0x5ab) == 0) {
            *(unsigned char*)(p + 0xca4) = 0;
            AppendAnimField(p + 0x8a0, 0x20, 0);
            fn_801A64F8(p, p, p + 0x2e0);
            if (*(signed char*)(p + 0x1a8) == 0) {
                skip = 1;
            } else if (*(signed char*)(p + 0x488) == 0) {
                skip = 1;
            } else {
                skip = 0;
            }
            if (skip != 0) {
                goto tail;
            }
        }
    } else {
        *(unsigned char*)(p + 0xca4) = 0;
        AppendAnimField(p + 0x8a0, 0x20, 0);
        fn_801A64F8(p, p, p + 0x2e0);
        if (*(signed char*)(p + 0x1a8) == 0) {
            skip = 1;
        } else if (*(signed char*)(p + 0x488) == 0) {
            skip = 1;
        } else {
            skip = 0;
        }
        if (skip != 0) {
            goto tail;
        }
        if (*(unsigned char*)(p + 0x2cb) == 0) {
            *(unsigned char*)(p + 0xca4) = 1;
            AppendAnimField(p + 0x8a0, 0x21, 0);
            fn_801A64F8(p, p + 0x2e0, p);
            if (*(signed char*)(p + 0x1a8) == 0) {
                skip = 1;
            } else if (*(signed char*)(p + 0x488) == 0) {
                skip = 1;
            } else {
                skip = 0;
            }
            if (skip != 0) {
                goto tail;
            }
        }
    }
    if (*(short*)(p + 0x29c) >= *(short*)(p + 0x57c) + 4
        && (*(int*)(p + 0xcac) & 0x200) == 0
        && *(unsigned char*)(p + 0x5ab) == 0) {
        *(unsigned char*)(p + 0xca4) = 0;
        AppendAnimField(p + 0x8a0, 0x20, 0);
        AppendAnimField(p + 0x8a0, 0x23, 0);
        fn_801A64F8(p, p, p + 0x2e0);
        if (*(signed char*)(p + 0x1a8) == 0) {
            skip = 1;
        } else if (*(signed char*)(p + 0x488) == 0) {
            skip = 1;
        } else {
            skip = 0;
        }
        if (skip != 0) {
            goto tail;
        }
    }
    if (*(short*)(p + 0x57c) >= *(short*)(p + 0x29c) + 4
        && *(unsigned char*)(p + 0x2cb) == 0) {
        *(unsigned char*)(p + 0xca4) = 1;
        AppendAnimField(p + 0x8a0, 0x21, 0);
        AppendAnimField(p + 0x8a0, 0x23, 0);
        fn_801A64F8(p, p + 0x2e0, p);
    }
tail:
    if (*(signed char*)(p + 0x1a8) == 0) {
        AppendAnimField(p + 0x8a0, 0xb, 0);
        {
            *(unsigned short*)(*(char**)(p + 0x560) + 0x22c) += 1;
            *(unsigned short*)(*(char**)(p + 0x560) + 0x22a) += 1;
            *(unsigned char*)(*(char**)(p + 0x560) + 0x234) = *(unsigned char*)(lbl_80330708 + 0x10);
        }
    } else if (*(signed char*)(p + 0x488) == 0) {
        AppendAnimField(p + 0x8a0, 0x17, 0);
        {
            *(unsigned short*)(*(char**)(p + 0x280) + 0x22c) += 1;
            *(unsigned short*)(*(char**)(p + 0x280) + 0x22a) += 1;
            *(unsigned char*)(*(char**)(p + 0x280) + 0x234) = *(unsigned char*)(lbl_80330708 + 0x10);
        }
    }
}

