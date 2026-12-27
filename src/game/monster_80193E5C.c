
extern void ProcJumpToLabel(void *, int);
extern void ProcClearCallback(void *);
extern void fn_8003BE50(void *);
extern void fn_8003C15C(void *);
extern unsigned char fn_80091D74(void *);
extern int HasSkill(void *, int);
extern void fn_8011D79C(void *);
extern void fn_8013FE0C(void);
extern void MoveWorkValueToEnd(void *, void *);
extern unsigned int FindWorkValue(void *, int, int);
extern void fn_80140304(...);
extern void StartSoundEffect(void *, int);
extern void SetObjectText(unsigned int, void *);
extern void fn_80183BE4(void *, void *);

extern unsigned char lbl_8027A360[];
extern unsigned char BMapMenuState[];
extern int lbl_80367110;
extern void *lbl_80367240;
extern unsigned short lbl_80367A58;

void fn_80193E5C(void) {
    fn_8003BE50(*(void **)(BMapMenuState + 4));
}

void fn_80193E88(void *self) {
    void *g = *(void **)(BMapMenuState + 4);
    unsigned char flags = 0;

    if ((unsigned char)HasSkill((char *)g + 0x1bc, 9) != 0) {
        flags |= 1;
    }
    if (fn_80091D74(g) != 0) {
        flags |= 2;
    }
    switch (flags) {
    case 3:
        fn_8003C15C(g);
        ProcJumpToLabel(self, 6);
        break;
    case 2:
    default:
        fn_80183BE4(g, self);
        break;
    }
}

void fn_80193F3C(void) {
    fn_8013FE0C();
}

asm void fn_80193F5C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 28, 26
    sth r0, lbl_80367A58(r0)
    beq L93fcc
    lwz r3, 0x40(r31)
    cmplwi r3, 0x0
    beq L93fc0
    lwz r4, 0x4(r3)
    subic. r0, r4, 0x1
    stw r0, 0x4(r3)
    bne L93fb8
    cmplwi r3, 0x0
    beq L93fb8
    lwz r12, 0x0(r3)
    li r4, 0x1
    lwz r12, 0x8(r12)
    mtctr r12
    bctrl
    L93fb8:
    li r0, 0x0
    stw r0, 0x40(r31)
    L93fc0:
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    L93fcc:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

void fn_80193FE0(void *self) {
    int flags;
    unsigned char v;
    void *g;
    int f4;
    int f8;

    flags = lbl_80367110;
    v = 0;
    if ((flags & 0x10) != 0 && (flags & 0x20) == 0) {
        v = 1;
    }
    if (v) {
        return;
    }
    g = lbl_80367240;
    f4 = *(int *)((char *)g + 4);
    f8 = *(int *)((char *)g + 8);
    if ((f4 & (f8 ^ f4)) & 0x300) {
        StartSoundEffect((char *)lbl_8027A360 + 0x17c, 0x64);
        ProcClearCallback(self);
    }
}

void fn_80194064(void *self) {
    void *p;
    unsigned int res;

    fn_8011D79C(*(void **)((char *)*(void **)((char *)self + 0x44) + 0x20));
    p = *(void **)((char *)*(void **)((char *)self + 0x44) + 0x34);
    res = FindWorkValue(self, -0x1000, 0);
    if (res != 0) {
        SetObjectText(res, p);
    }
}

void fn_801940C0(void *self) {
    int flags;
    unsigned char v;
    void *g;
    int f4;
    int f8;

    MoveWorkValueToEnd(self, (void *)FindWorkValue(self, -0x1000, 0));
    flags = lbl_80367110;
    v = 0;
    if ((flags & 0x10) != 0 && (flags & 0x20) == 0) {
        v = 1;
    }
    if (v) {
        return;
    }
    g = lbl_80367240;
    f4 = *(int *)((char *)g + 4);
    f8 = *(int *)((char *)g + 8);
    if ((f4 & (f8 ^ f4)) & 0x300) {
        MoveWorkValueToEnd(self, *(void **)((char *)self + 0x40));
        fn_8011D79C(*(void **)((char *)*(void **)((char *)self + 0x44) + 0x1c));
        StartSoundEffect((char *)lbl_8027A360 + 0x17c, 0x64);
        ProcClearCallback(self);
    }
}
