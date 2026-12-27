
extern void OperatorDelete(void* arg0);
extern void fn_8015B820(...);
extern unsigned char lbl_80291CF8[];
extern unsigned char lbl_80291DA0[];
extern unsigned char lbl_802920E0[];

asm void fn_8013E398(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x4(r3)
    lwz r12, 0x80(r12)
    mtctr r12
    bctrl
    li r3, 0x0
    li r4, 0x0
    li r5, 0x10
    bl fn_8015B820
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

void* fn_8013E3D4(void* arg0, short arg1) {
    void* p = arg0;
    if (p != 0) {
        *(void**)((char*)p + 4) = lbl_80291CF8;
        if (p != 0) {
            *(void**)((char*)p + 4) = lbl_80291DA0;
            if (p != 0) {
                *(void**)((char*)p + 4) = lbl_802920E0;
            }
        }
        if (arg1 > 0) {
            OperatorDelete(p);
        }
    }
    return p;
}
