
extern void* CreateProcChild(void* arg0, void* arg1);
extern void* fn_80013B60(void* arg0);
extern unsigned int fn_80019E8C(void* arg0);
extern int fn_800BDD08(void* arg0, void* arg1);
extern void fn_800BEC5C(...);
extern void fn_800BF0A8(...);
extern void fn_800BF494(...);
extern int fn_800BF694(void);
extern void* fn_800C273C(void* arg0, unsigned short arg1);

extern unsigned char lbl_8028D544[];
extern unsigned char BMapMenuState[];
extern unsigned char lbl_8031FFC0[];
extern unsigned char BMapState[];

typedef struct {
    unsigned char pad0[0xc];
    char f0c;
    unsigned char pad1[7];
    short f14;
    short f16;
    short f18;
    short f1a;
} MEntry;

asm void fn_800BE968(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r6, lbl_8031FFC0@ha
    stw r0, 0x24(r1)
    clrlwi r0, r3, 24
    extsb r3, r4
    extsb r4, r5
    stw r31, 0x1c(r1)
    addi r31, r6, lbl_8031FFC0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    sth r3, 0x0(r31)
    li r3, 0x0
    sth r4, 0x2(r31)
    sth r0, 0x4(r31)
    bl fn_80013B60
    lis r4, BMapState@ha
    mr r30, r3
    addi r4, r4, BMapState@l
    addi r29, r4, 0xb4
    b LBea98
    LBe9bc:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x5
    bne LBea8c
    lis r3, lbl_8031FFC0@ha
    addi r3, r3, lbl_8031FFC0@l
    lha r3, 0x0(r3)
    extsh. r0, r3
    blt LBe9f0
    lha r0, 0x14(r30)
    cmpw r3, r0
    beq LBe9f0
    li r4, 0x0
    b LBea7c
    LBe9f0:
    lha r3, 0x2(r31)
    extsh. r0, r3
    blt LBea10
    lha r0, 0x16(r30)
    cmpw r3, r0
    beq LBea10
    li r4, 0x0
    b LBea7c
    LBea10:
    lha r3, 0x4(r31)
    extsh. r0, r3
    beq LBea30
    lha r0, 0x18(r30)
    cmpw r3, r0
    beq LBea30
    li r4, 0x0
    b LBea7c
    LBea30:
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBea5c
    li r4, 0x0
    b LBea7c
    LBea5c:
    lha r0, 0x14(r30)
    lis r3, lbl_8031FFC0@ha
    li r4, 0x1
    sth r0, lbl_8031FFC0@l(r3)
    lha r0, 0x16(r30)
    sth r0, 0x2(r31)
    lha r0, 0x18(r30)
    sth r0, 0x4(r31)
    LBea7c:
    clrlwi. r0, r4, 24
    beq LBea8c
    li r3, 0x1
    b LBeaa4
    LBea8c:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBea98:
    cmplwi r30, 0x0
    bne LBe9bc
    li r3, 0x0
    LBeaa4:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BEAC0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r7, lbl_8031FFC0@ha
    stw r0, 0x24(r1)
    clrlwi r0, r4, 24
    stw r31, 0x1c(r1)
    addi r31, r7, lbl_8031FFC0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    mr r28, r3
    extsb r3, r5
    extsb r5, r6
    sth r3, 0x0(r31)
    li r3, 0x0
    sth r5, 0x2(r31)
    sth r0, 0x4(r31)
    bl fn_80013B60
    lis r4, BMapState@ha
    mr r30, r3
    addi r4, r4, BMapState@l
    addi r29, r4, 0xb4
    b LBebf8
    LBeb1c:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x5
    bne LBebec
    lis r3, lbl_8031FFC0@ha
    addi r3, r3, lbl_8031FFC0@l
    lha r3, 0x0(r3)
    extsh. r0, r3
    blt LBeb50
    lha r0, 0x14(r30)
    cmpw r3, r0
    beq LBeb50
    li r4, 0x0
    b LBebdc
    LBeb50:
    lha r3, 0x2(r31)
    extsh. r0, r3
    blt LBeb70
    lha r0, 0x16(r30)
    cmpw r3, r0
    beq LBeb70
    li r4, 0x0
    b LBebdc
    LBeb70:
    lha r3, 0x4(r31)
    extsh. r0, r3
    beq LBeb90
    lha r0, 0x18(r30)
    cmpw r3, r0
    beq LBeb90
    li r4, 0x0
    b LBebdc
    LBeb90:
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBebbc
    li r4, 0x0
    b LBebdc
    LBebbc:
    lha r0, 0x14(r30)
    lis r3, lbl_8031FFC0@ha
    li r4, 0x1
    sth r0, lbl_8031FFC0@l(r3)
    lha r0, 0x16(r30)
    sth r0, 0x2(r31)
    lha r0, 0x18(r30)
    sth r0, 0x4(r31)
    LBebdc:
    clrlwi. r0, r4, 24
    beq LBebec
    li r0, 0x1
    b LBec04
    LBebec:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBebf8:
    cmplwi r30, 0x0
    bne LBeb1c
    li r0, 0x0
    LBec04:
    clrlwi. r0, r0, 24
    bne LBec14
    li r3, 0x0
    b LBec3c
    LBec14:
    lis r3, lbl_8028D544@ha
    mr r4, r28
    addi r3, r3, lbl_8028D544@l
    bl CreateProcChild
    li r0, 0x5
    lis r4, fn_800BEC5C@ha
    stw r0, 0x34(r3)
    addi r0, r4, fn_800BEC5C@l
    stw r0, 0x38(r3)
    li r3, 0x1
    LBec3c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BEC5C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r4, lbl_8031FFC0@ha
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    addi r3, r4, lbl_8031FFC0@l
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    lha r3, 0x0(r3)
    extsh. r0, r3
    blt LBeca0
    lha r0, 0x14(r31)
    cmpw r3, r0
    beq LBeca0
    li r3, 0x0
    b LBed48
    LBeca0:
    lis r3, lbl_8031FFC0@ha
    addi r29, r3, lbl_8031FFC0@l
    lha r3, 0x2(r29)
    extsh. r0, r3
    blt LBecc8
    lha r0, 0x16(r31)
    cmpw r3, r0
    beq LBecc8
    li r3, 0x0
    b LBed48
    LBecc8:
    lis r3, lbl_8031FFC0@ha
    addi r30, r3, lbl_8031FFC0@l
    lha r3, 0x4(r30)
    extsh. r0, r3
    beq LBecf0
    lha r0, 0x18(r31)
    cmpw r3, r0
    beq LBecf0
    li r3, 0x0
    b LBed48
    LBecf0:
    lha r0, 0x1a(r31)
    mr r3, r31
    clrlwi r4, r0, 16
    bl fn_800C273C
    lis r4, BMapState@ha
    addi r5, r4, BMapState@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBed24
    li r3, 0x0
    b LBed48
    LBed24:
    lis r3, lbl_8031FFC0@ha
    lha r0, 0x14(r31)
    addi r4, r3, lbl_8031FFC0@l
    li r3, 0x1
    sth r0, 0x0(r4)
    lha r0, 0x16(r31)
    sth r0, 0x2(r29)
    lha r0, 0x18(r31)
    sth r0, 0x4(r30)
    LBed48:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

int fn_800BED64(void) {
    MEntry* p;
    unsigned char* state;
    unsigned int a;
    unsigned int b;
    unsigned int d;
    unsigned int c;
    unsigned char ok;

    p = fn_80013B60(0);
    state = BMapState + 0xb4;
    while (p != 0) {
        if (p->f0c == 9) {
            if ((fn_800BDD08(state, fn_800C273C(p, (unsigned short)p->f1a)) & 0xff) != 0) {
                ok = 0;
            } else if (*(void**)(BMapMenuState + 4) == 0) {
                ok = 0;
            } else {
                a = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f14));
                b = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f16));
                d = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState) + 0x188);
                c = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState + 4) + 0x188);
                if (p->f18 == 0) {
                    if (a != d) {
                        ok = 0;
                        goto check;
                    }
                    if (b != 0 && b != c) {
                        ok = 0;
                        goto check;
                    }
                } else {
                    if (a != 0 && a != d && a != c) {
                        ok = 0;
                        goto check;
                    }
                    if (b != 0 && b != d && b != c) {
                        ok = 0;
                        goto check;
                    }
                }
                ok = 1;
            }
check:
            if (ok) {
                return 1;
            }
        }
        p = fn_80013B60(p);
    }
    return 0;
}

int fn_800BEEF4(void* arg0) {
    MEntry* p;
    unsigned char* state;
    unsigned int a;
    unsigned int b;
    unsigned int d;
    unsigned int c;
    unsigned char found;
    unsigned char ok;

    p = fn_80013B60(0);
    state = BMapState + 0xb4;
    while (p != 0) {
        if (p->f0c == 9) {
            if ((fn_800BDD08(state, fn_800C273C(p, (unsigned short)p->f1a)) & 0xff) != 0) {
                ok = 0;
            } else if (*(void**)(BMapMenuState + 4) == 0) {
                ok = 0;
            } else {
                a = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f14));
                b = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f16));
                d = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState) + 0x188);
                c = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState + 4) + 0x188);
                if (p->f18 == 0) {
                    if (a != d) {
                        ok = 0;
                        goto pred_done;
                    }
                    if (b != 0 && b != c) {
                        ok = 0;
                        goto pred_done;
                    }
                } else {
                    if (a != 0 && a != d && a != c) {
                        ok = 0;
                        goto pred_done;
                    }
                    if (b != 0 && b != d && b != c) {
                        ok = 0;
                        goto pred_done;
                    }
                }
                ok = 1;
            }
pred_done:
            if (ok) {
                found = 1;
                goto check;
            }
        }
        p = fn_80013B60(p);
    }
    found = 0;
check:
    if (!found) {
        return 0;
    }
    p = CreateProcChild(lbl_8028D544, arg0);
    *(int*)((char*)p + 0x34) = 9;
    *(void**)((char*)p + 0x38) = (void*)fn_800BF0A8;
    return 1;
}

asm void fn_800BF0A8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    lha r0, 0x1a(r3)
    clrlwi r4, r0, 16
    bl fn_800C273C
    lis r4, BMapState@ha
    addi r5, r4, BMapState@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf0f4
    li r3, 0x0
    b LBf1cc
    LBf0f4:
    lis r3, BMapMenuState@ha
    addi r30, r3, BMapMenuState@l
    lwz r0, 0x4(r30)
    cmplwi r0, 0x0
    bne LBf110
    li r3, 0x0
    b LBf1cc
    LBf110:
    lha r0, 0x14(r29)
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r29)
    mr r31, r3
    mr r3, r29
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, BMapMenuState@ha
    lha r0, 0x18(r29)
    addi r5, r4, BMapMenuState@l
    lwz r4, 0x4(r30)
    lwz r5, 0x0(r5)
    cmpwi r0, 0x0
    lwz r4, 0x188(r4)
    lwz r0, 0x188(r5)
    bne LBf188
    cmplw r31, r0
    beq LBf170
    li r3, 0x0
    b LBf1cc
    LBf170:
    cmplwi r3, 0x0
    beq LBf1c8
    cmplw r3, r4
    beq LBf1c8
    li r3, 0x0
    b LBf1cc
    LBf188:
    cmplwi r31, 0x0
    beq LBf1a8
    cmplw r31, r0
    beq LBf1a8
    cmplw r31, r4
    beq LBf1a8
    li r3, 0x0
    b LBf1cc
    LBf1a8:
    cmplwi r3, 0x0
    beq LBf1c8
    cmplw r3, r0
    beq LBf1c8
    cmplw r3, r4
    beq LBf1c8
    li r3, 0x0
    b LBf1cc
    LBf1c8:
    li r3, 0x1
    LBf1cc:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BF1E8(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    li r3, 0x0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bl fn_80013B60
    lis r4, BMapState@ha
    mr r30, r3
    addi r5, r4, BMapState@l
    lis r4, BMapMenuState@ha
    addi r29, r5, 0xb4
    addi r31, r4, BMapMenuState@l
    b LBf300
    LBf228:
    lbz r0, 0xc(r30)
    cmpwi r0, 0x8
    bne LBf2f4
    lha r0, 0x1a(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    mr r4, r3
    mr r3, r29
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf260
    li r0, 0x0
    b LBf2e4
    LBf260:
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r30)
    mr r28, r3
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r5, BMapMenuState@ha
    lwz r4, 0x4(r31)
    addi r5, r5, BMapMenuState@l
    lwz r5, 0x0(r5)
    lwz r6, 0x188(r4)
    lwz r4, 0x188(r5)
    cmplw r4, r28
    bne LBf2bc
    cmplw r6, r3
    bne LBf2bc
    li r0, 0x1
    b LBf2e4
    LBf2bc:
    lha r0, 0x18(r30)
    cmpwi r0, 0x0
    beq LBf2e0
    cmplw r4, r3
    bne LBf2e0
    cmplw r6, r28
    bne LBf2e0
    li r0, 0x1
    b LBf2e4
    LBf2e0:
    li r0, 0x0
    LBf2e4:
    clrlwi. r0, r0, 24
    beq LBf2f4
    li r3, 0x1
    b LBf30c
    LBf2f4:
    mr r3, r30
    bl fn_80013B60
    mr r30, r3
    LBf300:
    cmplwi r30, 0x0
    bne LBf228
    li r3, 0x0
    LBf30c:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

int fn_800BF32C(void* arg0) {
    MEntry* p;
    unsigned char* state;
    unsigned int a;
    unsigned int b;
    unsigned int d;
    unsigned int c;
    unsigned char found;
    unsigned char ok;

    p = fn_80013B60(0);
    state = BMapState + 0xb4;
    while (p != 0) {
        if (p->f0c == 8) {
            if ((fn_800BDD08(state, fn_800C273C(p, (unsigned short)p->f1a)) & 0xff) != 0) {
                ok = 0;
            } else {
                a = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f14));
                b = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f16));
                d = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState) + 0x188);
                c = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState + 4) + 0x188);
                if (d == a && c == b) {
                    ok = 1;
                } else if (p->f18 != 0 && d == b && c == a) {
                    ok = 1;
                } else {
                    ok = 0;
                }
            }
            if (ok) {
                found = 1;
                goto check;
            }
        }
        p = fn_80013B60(p);
    }
    found = 0;
check:
    if (!found) {
        return 0;
    }
    p = CreateProcChild(lbl_8028D544, arg0);
    *(int*)((char*)p + 0x34) = 8;
    *(void**)((char*)p + 0x38) = (void*)fn_800BF494;
    return 1;
}

asm void fn_800BF494(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    lha r0, 0x1a(r3)
    clrlwi r4, r0, 16
    bl fn_800C273C
    lis r4, BMapState@ha
    addi r5, r4, BMapState@l
    mr r4, r3
    addi r3, r5, 0xb4
    bl fn_800BDD08
    clrlwi. r0, r3, 24
    beq LBf4dc
    li r3, 0x0
    b LBf55c
    LBf4dc:
    lha r0, 0x14(r30)
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lha r0, 0x16(r30)
    mr r31, r3
    mr r3, r30
    clrlwi r4, r0, 16
    bl fn_800C273C
    bl fn_80019E8C
    lis r4, BMapMenuState@ha
    lwzu r5, BMapMenuState@l(r4)
    lwz r5, 0x188(r5)
    lwz r4, 0x4(r4)
    cmplw r5, r31
    lwz r4, 0x188(r4)
    bne LBf534
    cmplw r4, r3
    bne LBf534
    li r3, 0x1
    b LBf55c
    LBf534:
    lha r0, 0x18(r30)
    cmpwi r0, 0x0
    beq LBf558
    cmplw r5, r3
    bne LBf558
    cmplw r4, r31
    bne LBf558
    li r3, 0x1
    b LBf55c
    LBf558:
    li r3, 0x0
    LBf55c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_800BF574(void* arg0) {
    MEntry* p;
    unsigned char found;
    p = fn_80013B60(0);
    while (p != 0) {
        if (p->f0c == 0xf) {
            found = 1;
            goto check;
        }
        p = fn_80013B60(p);
    }
    found = 0;
check:
    if (!found) {
        return 0;
    }
    p = CreateProcChild(lbl_8028D544, arg0);
    *(int*)((char*)p + 0x34) = 0xf;
    *(void**)((char*)p + 0x38) = fn_800BF694;
    return 1;
}

int fn_800BF604(void* arg0) {
    MEntry* p;
    unsigned char found;
    p = fn_80013B60(0);
    while (p != 0) {
        if (p->f0c == 0x7) {
            found = 1;
            goto check;
        }
        p = fn_80013B60(p);
    }
    found = 0;
check:
    if (!found) {
        return 0;
    }
    p = CreateProcChild(lbl_8028D544, arg0);
    *(int*)((char*)p + 0x34) = 0x7;
    *(void**)((char*)p + 0x38) = fn_800BF694;
    return 1;
}
