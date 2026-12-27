
typedef struct {
    void *w0;
    unsigned char b4;
    unsigned char fA : 1;
    unsigned char fB : 1;
    unsigned char f6 : 6;
} ItemFlags;

extern void *FindNamedEntry(void *);
extern void *ResolveMessageText(void *);
extern signed char fn_800C2ACC(char *, int);
extern void fn_800C2BA8(...);
extern void fn_800C2C84(...);
extern void fn_800C2D60(...);
extern char *fn_800C2E3C(unsigned char *, int);
extern void fn_800C3220(unsigned char *, int);
extern void strcat(...);
extern void strcmp(...);

extern unsigned char lbl_80268820[];
extern unsigned char lbl_802CA4BC[];
extern unsigned char lbl_803206EC[];
extern char lbl_80367220;
extern int lbl_80367228;
extern int lbl_8036722C;

char *fn_8001D2C8(ItemFlags *t) {
    char *msg;
    unsigned char cond;
    void *entry;

    if (t->w0 == 0) {
        return 0;
    }
    if (t->f6 != 0) {
        msg = fn_800C2E3C(lbl_803206EC, t->f6);
        cond = (signed char)msg[0] != 0;
    } else {
        cond = 0;
    }
    if (cond == 0) {
        entry = t->w0;
        if (FindNamedEntry(*(void **)((char *)entry + 4)) != 0) {
            return ResolveMessageText(*(void **)((char *)entry + 4));
        }
        return *(char **)((char *)entry + 0);
    }
    return fn_800C2E3C(lbl_803206EC, t->f6);
}

unsigned char fn_8001D37C(unsigned char *arg0) {
    int result;
    int v;
    int out;

    if (*(void **)arg0 == 0) {
        return 0;
    }
    v = arg0[5] & 0x3f;
    if (v == 0) {
        result = 0;
    } else {
        result = fn_800C2ACC((char *)lbl_803206EC, v);
    }
    out = *(unsigned char *)((char *)*(void **)arg0 + 0x1b) - (signed char)result;
    if (out < 1) {
        out = 1;
    }
    return out;
}

asm void fn_8001D3FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1D424
    li r3, 0x0
    b L1D468
    L1D424:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    bne L1D438
    li r0, 0x0
    b L1D448
    L1D438:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2BA8
    extsb r0, r3
    L1D448:
    extsb r0, r0
    lwz r3, 0x0(r31)
    mulli r0, r0, 0x3
    lbz r3, 0x1c(r3)
    add. r0, r3, r0
    bge L1D464
    li r0, 0x0
    L1D464:
    clrlwi r3, r0, 24
    L1D468:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D47C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1D4A4
    li r3, 0x0
    b L1D4EC
    L1D4A4:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    bne L1D4B8
    li r0, 0x0
    b L1D4C8
    L1D4B8:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2C84
    extsb r0, r3
    L1D4C8:
    extsb r0, r0
    lwz r3, 0x0(r31)
    mulli r0, r0, 0x5
    lbz r3, 0x1a(r3)
    add r0, r3, r0
    cmpwi r0, 0x1
    bge L1D4E8
    li r0, 0x1
    L1D4E8:
    clrlwi r3, r0, 24
    L1D4EC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001D500(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne L1D528
    li r3, 0x0
    b L1D56C
    L1D528:
    lbz r0, 0x5(r31)
    clrlwi. r4, r0, 26
    bne L1D53C
    li r0, 0x0
    b L1D54C
    L1D53C:
    lis r3, lbl_803206EC@ha
    addi r3, r3, lbl_803206EC@l
    bl fn_800C2D60
    extsb r0, r3
    L1D54C:
    lwz r3, 0x0(r31)
    extsb r0, r0
    lbz r3, 0x19(r3)
    add r0, r3, r0
    cmpwi r0, 0x1
    bge L1D568
    li r0, 0x1
    L1D568:
    clrlwi r3, r0, 24
    L1D56C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

void fn_8001D580(ItemFlags *t) {
    unsigned char v;

    v = 0;
    t->w0 = 0;
    t->b4 = 0;
    t->fA = v;
    t->fB = v;
    if (t->f6 != 0) {
        fn_800C3220(lbl_803206EC, t->f6);
        t->f6 = 0;
    }
}

int fn_8001D5F4(ItemFlags *t, unsigned char arg) {
    unsigned char v;

    t->b4 = arg;
    if (t->b4 == 0) {
        v = 0;
        t->w0 = 0;
        t->b4 = 0;
        t->fA = v;
        t->fB = v;
        if (t->f6 != 0) {
            fn_800C3220(lbl_803206EC, t->f6);
            t->f6 = 0;
        }
        return 1;
    }
    return 0;
}

int fn_8001D684(ItemFlags *t) {
    void *p;
    void *q;
    unsigned long long v;
    unsigned char z;

    if (lbl_80367220 == 0) {
        lbl_8036722C = 0;
        lbl_80367228 = 0;
        lbl_80367220 = 1;
    }
    p = t->w0;
    if (p != 0) {
        q = (char *)p + 0x38;
    } else {
        q = &lbl_80367228;
    }
    v = *(unsigned long long *)q;
    if ((v & 0x10000000000ULL) != 0) {
        return 0;
    }
    t->b4 = t->b4 - 1;
    if (t->b4 == 0) {
        z = 0;
        t->w0 = 0;
        t->b4 = 0;
        t->fA = z;
        t->fB = z;
        if (t->f6 != 0) {
            fn_800C3220(lbl_803206EC, t->f6);
            t->f6 = 0;
        }
        return 1;
    }
    return 0;
}

int fn_8001D780(ItemFlags *t, void *arg) {
    void *entry;
    unsigned char z;

    entry = FindNamedEntry(arg);
    z = 0;
    t->w0 = 0;
    t->b4 = 0;
    t->fA = z;
    t->fB = z;
    if (t->f6 != 0) {
        fn_800C3220(lbl_803206EC, t->f6);
        t->f6 = 0;
    }
    t->w0 = entry;
    t->b4 = *(unsigned char *)((char *)entry + 0x18);
    return 1;
}

int fn_8001D818(ItemFlags *t, void *entry) {
    unsigned char z;

    z = 0;
    t->w0 = 0;
    t->b4 = 0;
    t->fA = z;
    t->fB = z;
    if (t->f6 != 0) {
        fn_800C3220(lbl_803206EC, t->f6);
        t->f6 = 0;
    }
    t->w0 = entry;
    t->b4 = *(unsigned char *)((char *)entry + 0x18);
    return 1;
}

asm void fn_8001D8A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_802CA4BC@ha
    stw r0, 0x14(r1)
    li r0, 0x0
    addi r5, r4, lbl_802CA4BC@l
    stw r31, 0xc(r1)
    mr r31, r3
    stb r0, 0x0(r5)
    lhz r0, 0x0(r3)
    clrlwi. r0, r0, 31
    beq L1D8EC
    lis r4, lbl_80268820@ha
    mr r3, r5
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0xd4
    bl strcat
    L1D8EC:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 30, 30
    beq L1D910
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xd8
    bl strcat
    L1D910:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 29, 29
    beq L1D934
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xdc
    bl strcat
    L1D934:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 28, 28
    beq L1D958
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xe4
    bl strcat
    L1D958:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 27, 27
    beq L1D97C
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xe8
    bl strcat
    L1D97C:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 26, 26
    beq L1D9A0
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xee
    bl strcat
    L1D9A0:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 25, 25
    beq L1D9C4
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xf4
    bl strcat
    L1D9C4:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 24, 24
    beq L1D9E8
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xf8
    bl strcat
    L1D9E8:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 23, 23
    beq L1DA0C
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0xfc
    bl strcat
    L1DA0C:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 22, 22
    beq L1DA30
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0x100
    bl strcat
    L1DA30:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 21, 21
    beq L1DA54
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0x106
    bl strcat
    L1DA54:
    lhz r0, 0x0(r31)
    rlwinm. r0, r0, 0, 20, 20
    beq L1DA78
    lis r4, lbl_80268820@ha
    lis r3, lbl_802CA4BC@ha
    addi r4, r4, lbl_80268820@l
    addi r3, r3, lbl_802CA4BC@l
    addi r4, r4, 0x10e
    bl strcat
    L1DA78:
    lwz r0, 0x14(r1)
    lis r3, lbl_802CA4BC@ha
    addi r3, r3, lbl_802CA4BC@l
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_8001DA94(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r4
    stw r30, 0x8(r1)
    mr r30, r3
    beq L1DCEC
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x113
    bl strcmp
    cmpwi r3, 0x0
    bne L1DAE0
    lhz r0, 0x0(r30)
    ori r0, r0, 0x1
    sth r0, 0x0(r30)
    b L1DCEC
    L1DAE0:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x118
    bl strcmp
    cmpwi r3, 0x0
    bne L1DB0C
    lhz r0, 0x0(r30)
    ori r0, r0, 0x2
    sth r0, 0x0(r30)
    b L1DCEC
    L1DB0C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x11c
    bl strcmp
    cmpwi r3, 0x0
    bne L1DB38
    lhz r0, 0x0(r30)
    ori r0, r0, 0x4
    sth r0, 0x0(r30)
    b L1DCEC
    L1DB38:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x123
    bl strcmp
    cmpwi r3, 0x0
    bne L1DB64
    lhz r0, 0x0(r30)
    ori r0, r0, 0x8
    sth r0, 0x0(r30)
    b L1DCEC
    L1DB64:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x129
    bl strcmp
    cmpwi r3, 0x0
    bne L1DB90
    lhz r0, 0x0(r30)
    ori r0, r0, 0x10
    sth r0, 0x0(r30)
    b L1DCEC
    L1DB90:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x12f
    bl strcmp
    cmpwi r3, 0x0
    bne L1DBBC
    lhz r0, 0x0(r30)
    ori r0, r0, 0x20
    sth r0, 0x0(r30)
    b L1DCEC
    L1DBBC:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x135
    bl strcmp
    cmpwi r3, 0x0
    bne L1DBE8
    lhz r0, 0x0(r30)
    ori r0, r0, 0x40
    sth r0, 0x0(r30)
    b L1DCEC
    L1DBE8:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x13b
    bl strcmp
    cmpwi r3, 0x0
    bne L1DC14
    lhz r0, 0x0(r30)
    ori r0, r0, 0x80
    sth r0, 0x0(r30)
    b L1DCEC
    L1DC14:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x142
    bl strcmp
    cmpwi r3, 0x0
    bne L1DC40
    lhz r0, 0x0(r30)
    ori r0, r0, 0x100
    sth r0, 0x0(r30)
    b L1DCEC
    L1DC40:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x147
    bl strcmp
    cmpwi r3, 0x0
    bne L1DC6C
    lhz r0, 0x0(r30)
    ori r0, r0, 0x200
    sth r0, 0x0(r30)
    b L1DCEC
    L1DC6C:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x14d
    bl strcmp
    cmpwi r3, 0x0
    bne L1DC98
    lhz r0, 0x0(r30)
    ori r0, r0, 0x400
    sth r0, 0x0(r30)
    b L1DCEC
    L1DC98:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x152
    bl strcmp
    cmpwi r3, 0x0
    bne L1DCC4
    lhz r0, 0x0(r30)
    ori r0, r0, 0x800
    sth r0, 0x0(r30)
    b L1DCEC
    L1DCC4:
    lis r4, lbl_80268820@ha
    mr r3, r31
    addi r4, r4, lbl_80268820@l
    addi r4, r4, 0x157
    bl strcmp
    cmpwi r3, 0x0
    bne L1DCEC
    lhz r0, 0x0(r30)
    ori r0, r0, 0x1000
    sth r0, 0x0(r30)
    L1DCEC:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
