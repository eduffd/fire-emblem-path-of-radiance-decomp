
extern void fn_8000D1D0(void *);
extern void* FindNamedEntry(void* arg0);
extern void fn_8000D3EC(...);
extern void fn_80011A5C(void *);
extern void fn_80011EDC(void *);
extern void fn_800140B4(...);
extern void fn_800142B0(int arg0);
extern void fn_8005C4C4(void *, int);
extern int fn_8005C6A0(void *);
extern void fn_8005C7E8(void *);
extern void *fn_8005C84C(void *);
extern void* HeapAllocWrapper(int arg0, void* arg1, int arg2);
extern void strcmp(...);

extern unsigned char lbl_80267E28[];

extern int lbl_80367180;
extern int lbl_80367184;
extern int lbl_80367188;
extern int lbl_8036718C;
extern int lbl_80367190;
extern short lbl_80367194;
extern short lbl_80367196;
extern int lbl_80367198;
extern short lbl_8036719C;
extern short lbl_8036719E;
extern int lbl_803671A0;
extern int lbl_803671A4;
extern int lbl_803671A8;

int fn_80013880(void) {
    void *p;
    int **slotp;
    int *slot;
    p = (void *)lbl_803671A4;
    lbl_80367180 = (int)p;
    fn_80011EDC(p);
    slotp = (int **)((char *)lbl_80367180 + 0x18);
    slot = (int *)((char *)*slotp - 4);
    *slotp = slot;
    return *slot;
}

int fn_800138BC(void *arg0) {
    int **slotp;
    int *slot;
    lbl_80367180 = (int)arg0;
    fn_80011EDC(arg0);
    slotp = (int **)((char *)lbl_80367180 + 0x18);
    slot = (int *)((char *)*slotp - 4);
    *slotp = slot;
    return *slot;
}

int fn_800138F4(void) {
    void *node;
    void *p;
    void *state;
    int base;
    int i;
    int val;
    int *slot;
    int **slotp;

    fn_800142B0(0);
    node = (void *)lbl_80367184;
    if (node == 0) {
        state = (void *)lbl_80367180;
        *(int *)((char *)state + 0x18) = lbl_8036718C;
        fn_800142B0(5);
        return 0;
    }
    p = *(void **)((char *)node + 8);
    if (p == 0) {
        fn_80011A5C(node);
        slotp = (int **)((char *)lbl_80367180 + 0x18);
        slot = (int *)((char *)*slotp - 4);
        *slotp = slot;
        return *slot;
    }
    state = (void *)lbl_80367180;
    if (state == 0) {
        state = (void *)lbl_803671A4;
    }
    val = lbl_80367198 + *(unsigned short *)((char *)p + 0x20) * 4;
    base = *(int *)((char *)state + 0x18) - *(signed char *)((char *)node + 0xd) * 4;
    *(int *)((char *)state + 0x18) = base + *(short *)((char *)node + 0x12) * 4;
    p = (void *)(long)*(signed char *)((char *)node + 0xd);
    i = (int)((char *)base + (int)p * 4);
    while ((int)p < *(short *)((char *)node + 0x12)) {
        *(int *)(void *)i = 0;
        i = (int)((char *)(void *)i + 4);
        p = (void *)((int)p + 1);
    }
    lbl_80367180 = (int)state;
    *((*(int **)((char *)lbl_80367180 + 0x18))++) = *(int *)((char *)state + 0xc);
    *((*(int **)((char *)lbl_80367180 + 0x18))++) = *(int *)((char *)state + 8);
    *((*(int **)((char *)lbl_80367180 + 0x18))++) = *(int *)((char *)state + 0x10);
    *((*(int **)((char *)lbl_80367180 + 0x18))++) = *(int *)((char *)state + 0x14);
    *(int *)((char *)state + 0xc) = *(int *)((char *)node + 4);
    *(int *)((char *)state + 8) = (int)node;
    *(int *)((char *)state + 0x10) = val;
    *(int *)((char *)state + 0x14) = base;
    fn_80011EDC((void *)lbl_80367180);
    slotp = (int **)((char *)lbl_80367180 + 0x18);
    slot = (int *)((char *)*slotp - 4);
    *slotp = slot;
    return *slot;
}

asm void fn_80013A6C(...) {
    nofralloc
    lwz r5, lbl_80367180(r0)
    lwz r4, 0x18(r5)
    addi r0, r4, 0x4
    stw r0, 0x18(r5)
    stw r3, 0x0(r4)
    lwz r3, lbl_80367188(r0)
    addi r0, r3, 0x1
    stw r0, lbl_80367188(r0)
    blr
}

int fn_80013A90(void *arg0) {
    void *p;
    void *result;

    p = (void *)lbl_803671A4;
    lbl_80367180 = (int)p;
    lbl_8036718C = *(int *)((char *)p + 0x18);
    result = FindNamedEntry(arg0);
    lbl_80367184 = (int)result;
    if (result == 0) {
        fn_800142B0(5);
        return 0;
    }
    lbl_80367188 = 0;
    return 1;
}

asm void RegisterScriptCommand(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lha r7, lbl_8036719E(r0)
    lha r0, lbl_8036719C(r0)
    addi r8, r7, 0x1
    lwz r9, lbl_803671A0(r0)
    extsh r6, r8
    slwi r7, r7, 4
    cmpw r6, r0
    sth r8, lbl_8036719E(r0)
    add r6, r9, r7
    ble L_80013B2C
    li r0, 0x9
    li r3, 0x0
    stw r0, lbl_803671A8(r0)
    b L_80013B50
    L_80013B2C:
    stw r3, 0x0(r6)
    li r0, 0x0
    stw r4, 0x4(r6)
    mr r4, r6
    stw r0, 0x8(r6)
    stb r5, 0xd(r6)
    stb r0, 0xc(r6)
    bl fn_8000D3EC
    li r3, 0x1
    L_80013B50:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

void *fn_80013B60(void *arg0) {
    char *p;
    char *q;
    char **table;
    void *result;

    if (arg0 == 0) {
        return *(void **)((char *)*(void **)((char *)lbl_80367190 + 0x28));
    }
    q = *(char **)((char *)arg0 + 8);
    table = *(char ***)(q + 0x28);
    result = table[(*(short *)((char *)arg0 + 0x10)) + 1];
    if (result != 0) {
        return result;
    }
    p = *(char **)(q + 0x1c);
    while (p != 0) {
        if ((signed char)p[3] != 0x53) {
            break;
        }
        p = *(char **)(p + 0x1c);
    }
    if (p == 0) {
        return 0;
    }
    return *(void **)((char *)*(void **)(p + 0x28));
}

asm void fn_80013BD4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    lwz r30, lbl_80367190(r0)
    b L_80013C58
    L_80013BF0:
    lbz r0, 0x0(r30)
    cmpwi r0, 0x63
    bne L_80013C54
    lbz r0, 0x1(r30)
    cmpwi r0, 0x6d
    bne L_80013C54
    lbz r0, 0x2(r30)
    cmpwi r0, 0x62
    bne L_80013C54
    lbz r0, 0x3(r30)
    cmpwi r0, 0x53
    bne L_80013C54
    li r0, 0x20
    li r31, 0x0
    stb r0, 0x3(r30)
    L_80013C2C:
    lwz r3, 0x28(r30)
    lwzx r4, r3, r31
    cmplwi r4, 0x0
    beq L_80013C54
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L_80013C4C
    bl fn_8000D3EC
    L_80013C4C:
    addi r31, r31, 0x4
    b L_80013C2C
    L_80013C54:
    lwz r30, 0x1c(r30)
    L_80013C58:
    cmplwi r30, 0x0
    bne L_80013BF0
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80013C78(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr. r31, r3
    stw r30, 0x8(r1)
    beq L_80013CA0
    lbz r0, 0x0(r31)
    extsb. r0, r0
    bne L_80013CCC
    L_80013CA0:
    lwz r3, lbl_80367190(r0)
    b L_80013CAC
    L_80013CA8:
    mr r3, r0
    L_80013CAC:
    lwz r0, 0x1c(r3)
    cmplwi r0, 0x0
    bne L_80013CA8
    cmplwi r3, 0x0
    mr r30, r3
    bne L_80013CFC
    li r3, 0x0
    b L_80013D34
    L_80013CCC:
    lwz r30, lbl_80367190(r0)
    b L_80013CEC
    L_80013CD4:
    mr r4, r31
    addi r3, r30, 0x4
    bl strcmp
    cmpwi r3, 0x0
    beq L_80013CFC
    lwz r30, 0x1c(r30)
    L_80013CEC:
    cmplwi r30, 0x0
    bne L_80013CD4
    li r3, 0x0
    b L_80013D34
    L_80013CFC:
    li r0, 0x53
    li r31, 0x0
    stb r0, 0x3(r30)
    L_80013D08:
    lwz r3, 0x28(r30)
    lwzx r3, r3, r31
    cmplwi r3, 0x0
    beq L_80013D30
    lwz r3, 0x0(r3)
    cmplwi r3, 0x0
    beq L_80013D28
    bl fn_8000D1D0
    L_80013D28:
    addi r31, r31, 0x4
    b L_80013D08
    L_80013D30:
    li r3, 0x1
    L_80013D34:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

int fn_80013D4C(void) {
    void *node;
    void *p;
    int i;

    lbl_803671A8 = 0;
    node = (void *)lbl_80367190;
    while (*(void **)((char *)node + 0x1c) != 0) {
        node = *(void **)((char *)node + 0x1c);
    }
    if (node == 0) {
        lbl_803671A8 = 1;
        return 0;
    }
    *(unsigned short *)&lbl_80367196 = *(unsigned short *)&lbl_80367196 - *(unsigned short *)((char *)node + 0x22);
    i = 0;
    while (1) {
        p = *(void **)((char *)*(void ***)((char *)node + 0x28) + i);
        if (p == 0) {
            break;
        }
        p = *(void **)p;
        if (p != 0) {
            fn_8000D1D0(p);
        }
        i += 4;
    }
    if ((void *)lbl_80367190 != node) {
        void *p;
        p = (void *)lbl_80367190;
        while (*(void **)((char *)p + 0x1c) != node) {
            p = *(void **)((char *)p + 0x1c);
        }
        *(void **)((char *)p + 0x1c) = 0;
    }
    fn_8005C7E8(node);
    return 1;
}

int fn_80013E24(void *arg0) {
    unsigned char *p;
    unsigned int flag;
    void *node;
    unsigned char a;
    unsigned char b;
    unsigned char c;
    unsigned char d;

    flag = (fn_8005C6A0(arg0) >> 14) & 1;
    p = (unsigned char *)fn_8005C84C(arg0);
    if (flag == 0) {
        b = p[0x1a];
        c = p[0x19];
        d = p[0x18];
        a = p[0x1b];
        p[0x18] = a;
        p[0x19] = b;
        p[0x1a] = c;
        p[0x1b] = d;
        c = p[0x1e];
        d = p[0x1d];
        a = p[0x1c];
        b = p[0x1f];
        p[0x1c] = b;
        p[0x1d] = c;
        p[0x1e] = d;
        p[0x1f] = a;
        a = p[0x22];
        b = p[0x23];
        p[0x22] = b;
        p[0x23] = a;
        b = p[0x26];
        c = p[0x25];
        d = p[0x24];
        a = p[0x27];
        p[0x24] = a;
        p[0x25] = b;
        p[0x26] = c;
        p[0x27] = d;
        b = p[0x2a];
        c = p[0x29];
        d = p[0x28];
        a = p[0x2b];
        p[0x28] = a;
        p[0x29] = b;
        p[0x2a] = c;
        p[0x2b] = d;
    }
    lbl_803671A8 = 0;
    node = (void *)lbl_80367190;
    if (node == 0) {
        lbl_80367190 = (int)p;
    } else {
        while (*(void **)((char *)node + 0x1c) != 0) {
            node = *(void **)((char *)node + 0x1c);
        }
        *(void **)((char *)node + 0x1c) = p;
    }
    ((void (*)(void *, int))fn_800140B4)(p, flag);
    fn_8005C4C4(arg0, 0x4000);
    return 1;
}

void fn_80013F48(void* arg) {
    void** p = (void**)arg;
    *(void**)((char*)p + 0x18) = *p;
    *(int*)((char*)p + 0x10) = 0;
    *(int*)((char*)p + 0x14) = 0;
    *(int*)((char*)p + 0xc) = 0;
    *(int*)((char*)p + 0x8) = 0;
    *(unsigned char*)((char*)p + 0x1c) = 0;
}

int fn_80013F6C(void *arg0, int arg1) {
    char *p;
    void *alloc;

    p = (char *)arg0;
    lbl_803671A8 = 0;
    alloc = HeapAllocWrapper(arg1 << 2, lbl_80267E28, 0);
    *(void **)p = alloc;
    if (*(void **)p == 0) {
        lbl_803671A8 = 4;
        return 0;
    }
    *(int *)(p + 4) = arg1;
    *(int *)(p + 0x18) = *(int *)p;
    *(int *)(p + 0x10) = 0;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0xc) = 0;
    *(int *)(p + 0x8) = 0;
    return 1;
}

int fn_80014000(int arg0, int arg1) {
    void *p;

    lbl_803671A8 = 0;
    lbl_80367190 = 0;
    lbl_80367194 = arg0;
    lbl_80367196 = 0;
    p = HeapAllocWrapper(arg0 << 2, lbl_80267E28, 0);
    lbl_80367198 = (int)p;
    if (p == 0) {
        lbl_803671A8 = 4;
        return 0;
    }
    lbl_8036719C = arg1;
    lbl_8036719E = 0;
    p = HeapAllocWrapper(arg1 << 4, lbl_80267E28, 0);
    lbl_803671A0 = (int)p;
    if (p == 0) {
        lbl_803671A8 = 4;
        return 0;
    }
    return 1;
}

asm void fn_800140B4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    clrlwi. r0, r4, 24
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r3
    beq L_80014108
    li r30, 0x0
    L_800140DC:
    lwz r3, 0x28(r29)
    lwzx r4, r3, r30
    cmplwi r4, 0x0
    beq L_80014294
    lwz r3, 0x0(r4)
    cmplwi r3, 0x0
    beq L_800140FC
    bl fn_8000D3EC
    L_800140FC:
    addi r30, r30, 0x4
    b L_800140DC
    b L_80014294
    L_80014108:
    lwz r0, 0x24(r29)
    cmplwi r0, 0x0
    beq L_8001411C
    add r0, r0, r29
    stw r0, 0x24(r29)
    L_8001411C:
    lwz r0, 0x28(r29)
    cmplwi r0, 0x0
    beq L_80014130
    add r0, r0, r29
    stw r0, 0x28(r29)
    L_80014130:
    lhz r0, lbl_80367196(r0)
    sth r0, 0x20(r29)
    lhz r4, lbl_80367196(r0)
    lhz r3, 0x22(r29)
    lhz r0, lbl_80367194(r0)
    add r4, r4, r3
    clrlwi r3, r4, 16
    sth r4, lbl_80367196(r0)
    cmplw r3, r0
    ble L_80014164
    li r0, 0x8
    stw r0, lbl_803671A8(r0)
    b L_80014294
    L_80014164:
    li r31, 0x0
    L_80014168:
    lwz r0, 0x28(r29)
    add r6, r0, r31
    lwz r0, 0x0(r6)
    cmplwi r0, 0x0
    beq L_80014294
    lbz r3, 0x2(r6)
    lbz r4, 0x1(r6)
    lbz r5, 0x0(r6)
    lbz r0, 0x3(r6)
    stb r0, 0x0(r6)
    stb r3, 0x1(r6)
    stb r4, 0x2(r6)
    stb r5, 0x3(r6)
    lwz r3, 0x28(r29)
    lwzx r0, r3, r31
    add r0, r0, r29
    stwx r0, r3, r31
    lwz r3, 0x28(r29)
    lwzx r30, r3, r31
    lbz r3, 0x2(r30)
    lbz r4, 0x1(r30)
    lbz r5, 0x0(r30)
    lbz r0, 0x3(r30)
    stb r0, 0x0(r30)
    stb r3, 0x1(r30)
    stb r4, 0x2(r30)
    stb r5, 0x3(r30)
    lbz r3, 0x6(r30)
    lbz r4, 0x5(r30)
    lbz r5, 0x4(r30)
    lbz r0, 0x7(r30)
    stb r0, 0x4(r30)
    stb r3, 0x5(r30)
    stb r4, 0x6(r30)
    stb r5, 0x7(r30)
    lbz r3, 0x12(r30)
    lbz r0, 0x13(r30)
    stb r0, 0x12(r30)
    stb r3, 0x13(r30)
    lbz r3, 0x10(r30)
    lbz r0, 0x11(r30)
    stb r0, 0x10(r30)
    stb r3, 0x11(r30)
    lbz r0, 0xc(r30)
    extsb. r0, r0
    beq L_80014254
    mr r4, r30
    li r5, 0x0
    b L_80014244
    L_8001422C:
    lbz r3, 0x14(r4)
    addi r5, r5, 0x1
    lbz r0, 0x15(r4)
    stb r0, 0x14(r4)
    stb r3, 0x15(r4)
    addi r4, r4, 0x2
    L_80014244:
    lbz r0, 0xe(r30)
    extsb r0, r0
    cmpw r5, r0
    blt L_8001422C
    L_80014254:
    stw r29, 0x8(r30)
    lwz r0, 0x0(r30)
    cmplwi r0, 0x0
    beq L_80014278
    add r0, r0, r29
    mr r4, r30
    stw r0, 0x0(r30)
    lwz r3, 0x0(r30)
    bl fn_8000D3EC
    L_80014278:
    lwz r0, 0x4(r30)
    cmplwi r0, 0x0
    beq L_8001428C
    add r0, r0, r29
    stw r0, 0x4(r30)
    L_8001428C:
    addi r31, r31, 0x4
    b L_80014168
    L_80014294:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
