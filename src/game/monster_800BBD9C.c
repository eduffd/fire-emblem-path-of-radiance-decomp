
extern void* fn_80016A9C(void*);
extern void* fn_80019DD0(void*);
extern void fn_80019E04(...);
extern int fn_8001CA2C(void*);
extern void fn_8001D580(void*);
extern void fn_8001D780(void*, void*);
extern void GetItemSlot(...);
extern void* GetItemSlotByIndex(void*, int);
extern void fn_80037CCC(...);
extern signed char fn_80037E00(void*);
extern void fn_8003C56C(void*, void*);
extern void fn_8003C5AC(void*, void*);
extern void fn_8003C5EC(void*, void*);
extern void fn_8003C634(void*, void*);
extern void fn_8003D5FC(void*, unsigned char);
extern void fn_8003D60C(void*, int);
extern void fn_80050268(void*);
extern void fn_80092F38(...);
extern int fn_80092F9C(void*);
extern void fn_80093010(...);
extern void fn_800939FC(...);
extern void fn_800947E0(void*);
extern void fn_800949A4(void*, signed char);
extern void fn_80094A54(void*, void*);
extern void fn_80094CDC(void*, int);
extern void fn_800C35C4(void*, void*);
extern int HasSkill(void*, int);
extern void fn_80105CEC(char*, int);
extern void fn_80105DAC(...);
extern int fn_8014D8DC(void*);
extern void fn_80184C7C(void*, int, int, int);

extern unsigned char UnitTable[];
extern unsigned char lbl_803200AC[];
extern unsigned char BMapState[];

int fn_800BBD9C(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = fn_80019DD0(arg1);
    fn_80105CEC((char*)p + 0x1bc, *(unsigned char*)((char*)q + 0x18));
    return 1;
}

unsigned char fn_800BBE1C(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = fn_80019DD0(arg1);
    return HasSkill((char*)p + 0x1bc, *(unsigned char*)((char*)q + 0x18));
}

asm void fn_800BBE9C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBbec8
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r5, r0, 0x280
    addi r0, r3, UnitTable@l
    add r3, r0, r5
    b LBbecc
    LBbec8:
    li r3, 0x0
    LBbecc:
    cmplwi r3, 0x0
    beq LBbee0
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBbee8
    LBbee0:
    li r3, 0x0
    b LBbef4
    LBbee8:
    addi r3, r3, 0x1bc
    bl fn_80105DAC
    li r3, 0x1
    LBbef4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_800BBF04(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    if ((unsigned char)fn_8014D8DC(BMapState) == 0) {
        return 0;
    }
    q = GetItemSlotByIndex(p, arg1);
    if (*(unsigned int*)q == 0) {
        return 0;
    }
    fn_800C35C4(lbl_803200AC, q);
    fn_800949A4(p, (signed char)arg1);
    return 1;
}

int fn_800BBFD0(unsigned char arg0) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    void* q;
    int i;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    for (i = 0; i < 8; i++) {
        q = GetItemSlotByIndex(p, i);
        if (q != 0 && *(unsigned int*)q != 0) {
            fn_800C35C4(lbl_803200AC, q);
            fn_8001D580(q);
        }
    }
    fn_800947E0(p);
    return 1;
}

int fn_800BC0A4(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = GetItemSlotByIndex(p, arg1);
    if (*(unsigned int*)q == 0) {
        return 0;
    }
    return fn_8001CA2C(q);
}

asm void fn_800BC11C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    beq LBc158
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r4, r0, 0x280
    addi r0, r3, UnitTable@l
    add r31, r0, r4
    b LBc15c
    LBc158:
    li r31, 0x0
    LBc15c:
    cmplwi r31, 0x0
    beq LBc170
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc178
    LBc170:
    li r3, 0x0
    b LBc1e8
    LBc178:
    li r30, 0x0
    LBc17c:
    mr r3, r31
    mr r4, r30
    bl GetItemSlotByIndex
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    beq LBc1a8
    lbz r0, 0x5(r3)
    extrwi. r0, r0, 1, 25
    beq LBc1a8
    li r3, 0x0
    b LBc1e8
    LBc1a8:
    addi r30, r30, 0x1
    cmpwi r30, 0x8
    blt LBc17c
    mr r3, r31
    mr r4, r29
    bl GetItemSlotByIndex
    lwz r0, 0x0(r3)
    cmplwi r0, 0x0
    bne LBc1d4
    li r3, 0x0
    b LBc1e8
    LBc1d4:
    lbz r0, 0x5(r3)
    li r4, 0x1
    rlwimi r0, r4, 6, 25, 25
    stb r0, 0x5(r3)
    li r3, 0x1
    LBc1e8:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BC204(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LBc234
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r4, r0, 0x280
    addi r0, r3, UnitTable@l
    add r31, r0, r4
    b LBc238
    LBc234:
    li r31, 0x0
    LBc238:
    cmplwi r31, 0x0
    beq LBc24c
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc254
    LBc24c:
    li r3, 0x0
    b LBc288
    LBc254:
    mr r3, r31
    bl fn_80037CCC
    extsb. r6, r3
    bge LBc26c
    li r3, -0x1
    b LBc288
    LBc26c:
    slwi r3, r6, 3
    li r5, 0x0
    addi r4, r3, 0x1f1
    addi r3, r6, 0x4
    lbzx r0, r31, r4
    rlwimi r0, r5, 7, 24, 24
    stbx r0, r31, r4
    LBc288:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC29C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    beq LBc2d0
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r4, r0, 0x280
    addi r0, r3, UnitTable@l
    add r31, r0, r4
    b LBc2d4
    LBc2d0:
    li r31, 0x0
    LBc2d4:
    cmplwi r31, 0x0
    beq LBc2e8
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc2f0
    LBc2e8:
    li r3, 0x0
    b LBc368
    LBc2f0:
    addi r3, r31, 0x1bc
    li r4, 0x8
    bl HasSkill
    clrlwi. r0, r3, 24
    beq LBc30c
    li r3, -0x1
    b LBc368
    LBc30c:
    mr r3, r31
    bl fn_80037E00
    extsb. r30, r3
    bge LBc324
    li r3, -0x1
    b LBc368
    LBc324:
    mr r3, r31
    mr r4, r30
    bl GetItemSlot
    lbz r0, 0x5(r3)
    li r4, 0x0
    rlwimi r0, r4, 7, 24, 24
    cmpwi r30, 0x0
    stb r0, 0x5(r3)
    blt LBc364
    cmpwi r30, 0x3
    bgt LBc364
    mr r3, r31
    li r4, 0x0
    li r5, 0x4
    li r6, 0x0
    bl fn_80184C7C
    LBc364:
    mr r3, r30
    LBc368:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC380(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc3ac
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r4, r0, 0x280
    addi r0, r3, UnitTable@l
    add r3, r0, r4
    b LBc3b0
    LBc3ac:
    li r3, 0x0
    LBc3b0:
    cmplwi r3, 0x0
    beq LBc3c4
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc3cc
    LBc3c4:
    li r3, 0x0
    b LBc3e4
    LBc3cc:
    bl fn_80037CCC
    extsb. r0, r3
    blt LBc3e0
    addi r0, r3, 0x4
    extsb r3, r0
    LBc3e0:
    extsb r3, r3
    LBc3e4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_800BC3F4(unsigned char arg0) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    return fn_80037E00(p);
}

int fn_800BC458(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_80094CDC(p, arg1);
    if (arg1 >= 0 && arg1 <= 3) {
        fn_80184C7C(p, 0, 4, 0);
    }
    return 1;
}

asm void fn_800BC4FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LBc52c
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r5, r0, 0x280
    addi r0, r3, UnitTable@l
    add r31, r0, r5
    b LBc530
    LBc52c:
    li r31, 0x0
    LBc530:
    cmplwi r31, 0x0
    beq LBc544
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc54c
    LBc544:
    li r3, 0x0
    b LBc574
    LBc54c:
    mr r3, r31
    bl GetItemSlotByIndex
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq LBc570
    mr r3, r31
    bl fn_800939FC
    clrlwi r3, r3, 24
    b LBc574
    LBc570:
    li r3, 0x0
    LBc574:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC588(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    beq LBc5b4
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r5, r0, 0x280
    addi r0, r3, UnitTable@l
    add r3, r0, r5
    b LBc5b8
    LBc5b4:
    li r3, 0x0
    LBc5b8:
    cmplwi r3, 0x0
    beq LBc5cc
    lwz r0, 0x188(r3)
    cmplwi r0, 0x0
    bne LBc5d4
    LBc5cc:
    li r3, 0x0
    b LBc5ec
    LBc5d4:
    bl GetItemSlotByIndex
    lbz r0, 0x5(r3)
    extrwi r3, r0, 1, 24
    neg r0, r3
    or r0, r0, r3
    srwi r3, r0, 31
    LBc5ec:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BC5FC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    beq LBc630
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r4, r0, 0x280
    addi r0, r3, UnitTable@l
    add r30, r0, r4
    b LBc634
    LBc630:
    li r30, 0x0
    LBc634:
    cmplwi r30, 0x0
    beq LBc648
    lwz r0, 0x188(r30)
    cmplwi r0, 0x0
    bne LBc650
    LBc648:
    li r3, 0x0
    b LBc66c
    LBc650:
    mr r3, r30
    bl fn_80092F38
    clrlwi r31, r3, 24
    mr r3, r30
    bl fn_80092F9C
    clrlwi r0, r3, 24
    add r3, r0, r31
    LBc66c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

unsigned char fn_800BC684(unsigned char arg0) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    return fn_80092F9C(p);
}

int fn_800BC6E8(unsigned char arg0, int arg1, void* arg2) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    void* q;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    q = GetItemSlotByIndex(p, arg1);
    fn_8001D780(q, arg2);
    return 1;
}

int fn_800BC760(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_800949A4(p, (signed char)arg1);
    return 1;
}

int fn_800BC7C8(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_80094A54(p, arg1);
    return 1;
}

asm void fn_800BC82C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    clrlwi. r3, r3, 24
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    beq LBc85c
    subi r0, r3, 0x1
    lis r3, UnitTable@ha
    mulli r5, r0, 0x280
    addi r0, r3, UnitTable@l
    add r31, r0, r5
    b LBc860
    LBc85c:
    li r31, 0x0
    LBc860:
    cmplwi r31, 0x0
    beq LBc874
    lwz r0, 0x188(r31)
    cmplwi r0, 0x0
    bne LBc87c
    LBc874:
    li r3, 0x0
    b LBc894
    LBc87c:
    mr r3, r4
    bl fn_80019E04
    mr r0, r3
    mr r3, r31
    mr r4, r0
    bl fn_80093010
    LBc894:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_800BC8A8(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_8003C56C(p, arg1);
    return 1;
}

int fn_800BC90C(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_8003C5AC(p, arg1);
    return 1;
}

int fn_800BC970(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_8003C5EC(p, arg1);
    return 1;
}

int fn_800BC9D4(unsigned char arg0, void* arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    fn_8003C634(p, arg1);
    return 1;
}

int fn_800BCA38(unsigned char arg0, int arg1) {
    void* p = (arg0 != 0) ? UnitTable + (arg0 - 1) * 0x280 : 0;
    void* r;
    if (p == 0 || *(void**)((char*)p + 0x188) == 0) {
        return 0;
    }
    r = fn_80016A9C((void*)arg1);
    if (r != 0) {
        fn_8003D5FC(p, *(unsigned char*)((char*)r + 0x199));
    }
    fn_8003D60C(p, arg1);
    fn_80050268(p);
    return 1;
}
