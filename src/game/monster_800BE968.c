
extern void* CreateProcChild(void* arg0, void* arg1);
extern void* fn_80013B60(void* arg0);
extern unsigned int fn_80019E8C(void* arg0);
extern int fn_800BDD08(void* arg0, void* arg1);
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

extern int fn_800BF494(MEntry* arg0);

extern int fn_800BEC5C(MEntry* arg0);
extern int fn_800BF0A8(MEntry* arg0);

int fn_800BE968(unsigned char arg0, char arg1, char arg2) {
    MEntry* p;
    unsigned char* state;
    unsigned char ok;

    ((short*)lbl_8031FFC0)[0] = arg1;
    ((short*)lbl_8031FFC0)[1] = arg2;
    ((short*)lbl_8031FFC0)[2] = arg0;
    p = fn_80013B60(0);
    state = BMapState + 0xb4;
    while (p != 0) {
        if (p->f0c == 5) {
            if (((short*)lbl_8031FFC0)[0] >= 0 && ((short*)lbl_8031FFC0)[0] != p->f14) {
                ok = 0;
                goto check;
            }
            if (((short*)lbl_8031FFC0)[1] >= 0 && ((short*)lbl_8031FFC0)[1] != p->f16) {
                ok = 0;
                goto check;
            }
            if (((short*)lbl_8031FFC0)[2] != 0 && ((short*)lbl_8031FFC0)[2] != p->f18) {
                ok = 0;
                goto check;
            }
            if ((fn_800BDD08(state, fn_800C273C(p, (unsigned short)p->f1a)) & 0xff) != 0) {
                ok = 0;
                goto check;
            }
            ((short*)lbl_8031FFC0)[0] = p->f14;
            ((short*)lbl_8031FFC0)[1] = p->f16;
            ((short*)lbl_8031FFC0)[2] = p->f18;
            ok = 1;
check:
            if (ok) {
                return 1;
            }
        }
        p = fn_80013B60(p);
    }
    return 0;
}

int fn_800BEAC0(void* arg0, unsigned char arg1, char arg2, char arg3) {
    MEntry* p;
    unsigned char* state;
    unsigned char found;
    unsigned char ok;

    ((short*)lbl_8031FFC0)[0] = arg2;
    ((short*)lbl_8031FFC0)[1] = arg3;
    ((short*)lbl_8031FFC0)[2] = arg1;
    p = fn_80013B60(0);
    state = BMapState + 0xb4;
    while (p != 0) {
        if (p->f0c == 5) {
            if (((short*)lbl_8031FFC0)[0] >= 0 && ((short*)lbl_8031FFC0)[0] != p->f14) {
                ok = 0;
                goto pred_done;
            }
            if (((short*)lbl_8031FFC0)[1] >= 0 && ((short*)lbl_8031FFC0)[1] != p->f16) {
                ok = 0;
                goto pred_done;
            }
            if (((short*)lbl_8031FFC0)[2] != 0 && ((short*)lbl_8031FFC0)[2] != p->f18) {
                ok = 0;
                goto pred_done;
            }
            if ((fn_800BDD08(state, fn_800C273C(p, (unsigned short)p->f1a)) & 0xff) != 0) {
                ok = 0;
                goto pred_done;
            }
            ((short*)lbl_8031FFC0)[0] = p->f14;
            ((short*)lbl_8031FFC0)[1] = p->f16;
            ((short*)lbl_8031FFC0)[2] = p->f18;
            ok = 1;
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
    *(int*)((char*)p + 0x34) = 5;
    *(void**)((char*)p + 0x38) = (void*)fn_800BEC5C;
    return 1;
}

int fn_800BEC5C(MEntry* p) {
    if (((short*)lbl_8031FFC0)[0] >= 0 && ((short*)lbl_8031FFC0)[0] != p->f14) {
        return 0;
    }
    if (((short*)lbl_8031FFC0)[1] >= 0 && ((short*)lbl_8031FFC0)[1] != p->f16) {
        return 0;
    }
    if (((short*)lbl_8031FFC0)[2] != 0 && ((short*)lbl_8031FFC0)[2] != p->f18) {
        return 0;
    }
    if ((fn_800BDD08(BMapState + 0xb4, fn_800C273C(p, (unsigned short)p->f1a)) & 0xff) != 0) {
        return 0;
    }
    ((short*)lbl_8031FFC0)[0] = p->f14;
    ((short*)lbl_8031FFC0)[1] = p->f16;
    ((short*)lbl_8031FFC0)[2] = p->f18;
    return 1;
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

int fn_800BF0A8(MEntry* p) {
    unsigned int a;
    unsigned int b;
    unsigned int d;
    unsigned int c;

    if ((fn_800BDD08(BMapState + 0xb4, fn_800C273C(p, (unsigned short)p->f1a)) & 0xff) != 0) {
        return 0;
    }
    if (*(void**)(BMapMenuState + 4) == 0) {
        return 0;
    }
    a = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f14));
    b = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f16));
    d = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState) + 0x188);
    c = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState + 4) + 0x188);
    if (p->f18 == 0) {
        if (a != d) {
            return 0;
        }
        if (b != 0 && b != c) {
            return 0;
        }
    } else {
        if (a != 0 && a != d && a != c) {
            return 0;
        }
        if (b != 0 && b != d && b != c) {
            return 0;
        }
    }
    return 1;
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

int fn_800BF494(MEntry* p) {
    unsigned int a;
    unsigned int b;
    unsigned int d;
    unsigned int c;

    if ((fn_800BDD08(BMapState + 0xb4, fn_800C273C(p, (unsigned short)p->f1a)) & 0xff) != 0) {
        return 0;
    }
    a = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f14));
    b = fn_80019E8C(fn_800C273C(p, (unsigned short)p->f16));
    d = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState) + 0x188);
    c = (unsigned int)*(void**)((char*)*(void**)(BMapMenuState + 4) + 0x188);
    if (d == a && c == b) {
        return 1;
    }
    if (p->f18 != 0 && d == b && c == a) {
        return 1;
    }
    return 0;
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
