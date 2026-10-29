/* Band of game/monster_800BCAEC.s: .text 0x800BCC88-0x800BD0CC. */

extern int fn_80105BC0(void* bitset, int id);
extern void* fn_80019E48(void* arg0);
extern char* fn_80019E8C(char* str);
extern void fn_8003868C(void* arg0, void* arg1);
extern void fn_800381EC(void* arg0, void* arg1);
extern int fn_8003B2D0(void* arg0);

extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802EF4C8[];

typedef struct {
    unsigned char pad0[0x188];
    void* f188;
    unsigned char pad1[0x30];
    void* f1bc;
} Mon;

int fn_800BCC88(unsigned char arg0) {
    register Mon* p = (arg0 != 0) ? (Mon*)(lbl_802B14E4 + (arg0 - 1) * 0x280) : 0;
    if (p == 0 || p->f188 == 0) {
        return 0;
    }
    if ((unsigned char)fn_80105BC0(&p->f1bc, 9) != 0) {
        return 2;
    }
    return (unsigned char)fn_80105BC0(&p->f1bc, 8) != 0;
}

unsigned char fn_800BCD24(void) {
    return lbl_802EF4C8[9];
}

unsigned char fn_800BCD34(void) {
    void* p = *(void**)(lbl_802EF4C8 + 4);
    if (p != 0) {
        return *(unsigned char*)((char*)p + 0x198);
    }
    return 0;
}

unsigned char fn_800BCD58(void) {
    void* p = *(void**)(lbl_802EF4C8 + 0);
    if (p != 0) {
        return *(unsigned char*)((char*)p + 0x198);
    }
    return 0;
}

int fn_800BCD7C(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    {
        void* q = *(void**)((char*)p + 0x190);
        switch (*(unsigned char*)((char*)q + 8)) {
        case 0:
        case 5:
            *(unsigned int*)((char*)p + 0x1a0) |= 0x20000;
            break;
        }
    }
    return 1;
}

int fn_800BCDF0(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    {
        void* q = *(void**)((char*)p + 0x190);
        switch (*(unsigned char*)((char*)q + 8)) {
        case 0:
        case 5:
            *(unsigned int*)((char*)p + 0x1a0) |= 0x10000;
            break;
        }
    }
    return 1;
}

unsigned char fn_800BCE64(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0) {
        return 0;
    }
    {
        void* expected = *(void**)((char*)p + 0x18c);
        return expected == fn_80019E48(arg1);
    }
}

unsigned char fn_800BCED4(unsigned char arg0, char* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0) {
        return 0;
    }
    {
        char* expected = *(char**)((char*)p + 0x188);
        return expected == fn_80019E8C(arg1);
    }
}

int fn_800BCF44(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0) {
        return 0;
    }
    fn_8003868C(p, arg1);
    return 0;
}

int fn_800BCF9C(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0) {
        return 0;
    }
    fn_800381EC(p, arg1);
    return 0;
}

int fn_800BCFF4(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0) {
        return 0;
    }
    return *(signed char*)((char*)p + 0x1a8);
}

signed char fn_800BD034(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0) {
        return 0;
    }
    return fn_8003B2D0(p);
}

int fn_800BD08C(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0) {
        return 0;
    }
    return *(signed char*)((char*)p + 0x19f);
}

int fn_800BD0CC(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0) {
        return 0;
    }
    return *(signed char*)((char*)p + 0x19e);
}
