/* Band of game/monster_800BCAEC.s: .text 0x800BD10C-0x800BD638. */

extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_802CA518[];
extern unsigned char lbl_802CA264[];

extern int HasSkill(void* bitset, int id);
extern void* GetEventProcInstance(void);
extern void fn_801EDA88(void* arg0, void* arg1);
extern void fn_80013864(void);
extern void fn_8003816C(void* arg0, signed char arg1, unsigned char arg2);
extern void fn_8003EA84(void* arg0, void* arg1);
extern void fn_8002297C(void* arg0);
extern void fn_8003EA24(void* arg0, int arg1, int arg2);
extern void BuildPhaseForceMask(int arg0, void* arg1);
extern void* fn_80016BDC(void);
extern void fn_80015680(void* arg0);

typedef struct {
    unsigned char pad0[0x184];
    void* f184;
    void* f188;
    unsigned char pad1[4];
    void* f190;
    void* f194;
    unsigned char pad2[6];
    unsigned char f19e;
    unsigned char f19f;
    unsigned int f1a0;
    unsigned char pad3[0x18];
    void* f1bc;
} Mon;

int fn_800BD10C(unsigned char arg0) {
    register Mon* p = (arg0 != 0) ? (Mon*)(lbl_802B14E4 + (arg0 - 1) * 0x280) : 0;
    if (p == 0 || p->f188 == 0) {
        return 0;
    }
    if ((unsigned char)HasSkill(&p->f1bc, 0x4d) == 0) {
        return 0;
    }
    fn_801EDA88(p, GetEventProcInstance());
    fn_80013864();
    return 1;
}

int fn_800BD1A4(unsigned char arg0, unsigned char arg1) {
    register Mon* q;
    register Mon* p = (arg0 != 0) ? (Mon*)(lbl_802B14E4 + (arg0 - 1) * 0x280) : 0;
    if (p == 0 || p->f188 == 0) {
        return 0;
    }
    q = (arg1 != 0) ? (Mon*)(lbl_802B14E4 + (arg1 - 1) * 0x280) : 0;
    if (q == 0 || q->f188 == 0) {
        return 0;
    }
    fn_8003816C(q, p->f19e + 1, p->f19f);
    fn_8003EA84(p, q);
    fn_8002297C(lbl_802CA518);
    return 1;
}

int fn_800BD284(unsigned char arg0) {
    Mon* p = (arg0 != 0) ? (Mon*)(lbl_802B14E4 + (arg0 - 1) * 0x280) : 0;
    register Mon* t;
    register Mon* q = p;
    if (p == 0 || p->f188 == 0) {
        return 0;
    }
    if (p->f1a0 & 0x4) {
        q = p->f194;
    }
    t = q->f194;
    fn_8003EA24(q, q->f19e, q->f19f);
    q->f1a0 &= ~1u;
    t->f1a0 &= ~1u;
    return 1;
}

int fn_800BD334(unsigned char arg0, unsigned int arg1) {
    Mon* p = (arg0 != 0) ? (Mon*)(lbl_802B14E4 + (arg0 - 1) * 0x280) : 0;
    if (p == 0 || p->f188 == 0) {
        return 0;
    }
    p->f1a0 |= arg1;
    return p->f1a0;
}

int fn_800BD388(unsigned char arg0, unsigned int arg1) {
    Mon* p = (arg0 != 0) ? (Mon*)(lbl_802B14E4 + (arg0 - 1) * 0x280) : 0;
    if (p == 0 || p->f188 == 0) {
        return 0;
    }
    p->f1a0 &= ~arg1;
    return p->f1a0;
}

int fn_800BD3DC(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    return *(unsigned int*)((char*)p + 0x1a0);
}

unsigned char fn_800BD424(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    return *(unsigned char*)((char*)*(void**)((char*)p + 0x190) + 8);
}

unsigned char fn_800BD470(unsigned char arg0) {
    void* p = (arg0 != 0) ? lbl_802B14E4 + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0) {
        return 0;
    }
    q = *(void**)((char*)p + 0x184);
    if (q != 0) {
        return *(unsigned char*)((char*)q + 0x198);
    }
    return 0;
}
