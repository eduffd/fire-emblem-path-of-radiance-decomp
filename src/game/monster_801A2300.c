
extern void* FindProcInstance(void*);
extern void* fn_80127C48(void);
extern int GetEventProcInstance(void);
extern void* CreateProcInstance(void*, int);
extern void fn_800C1060(...);
extern unsigned char lbl_80296FA8[];
extern char lbl_80367289;

static inline unsigned char* initp(void) {
    unsigned int q = (unsigned int)fn_80127C48();

    if (q == 0) {
        q = GetEventProcInstance();
    }
    return CreateProcInstance(lbl_80296FA8, (int)q);
}

void* fn_801A251C(void) {
    unsigned char* p = FindProcInstance(lbl_80296FA8);
    p = p != 0 ? p : initp();
    return p;
}

asm void fn_801A2570(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    li r5, 0x1
    stw r0, 0x14(r1)
    lbz r4, lbl_80367289(r0)
    subi r0, r4, 0x1
    clrlwi r4, r0, 24
    subfic r0, r4, 0x1
    orc r4, r5, r4
    srwi r0, r0, 1
    subf r0, r0, r4
    srwi. r0, r0, 31
    bne LA25A8
    li r5, 0x0
    LA25A8:
    clrlwi. r0, r5, 24
    beq LA25B4
    bl fn_800C1060
    LA25B4:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
