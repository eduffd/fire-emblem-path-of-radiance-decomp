
extern void fn_8006DA64(void *, int, void *);
extern unsigned char lbl_8026B7F8[];
extern unsigned char lbl_80285EC8[];
extern unsigned char lbl_80285EE8[];
extern char lbl_80367301;
extern char lbl_80367302;

asm void fn_80069DBC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r0, lbl_80367302(r0)
    cmplwi r0, 0x8
    blt L69DEC
    lis r3, lbl_8026B7F8@ha
    li r4, 0x70
    addi r5, r3, lbl_8026B7F8@l
    addi r3, r5, 0x1
    addi r5, r5, 0x25
    bl fn_8006DA64
    L69DEC:
    lbz r4, lbl_80367302(r0)
    lis r3, lbl_80285EE8@ha
    addi r3, r3, lbl_80285EE8@l
    clrlslwi r0, r4, 24, 2
    addi r4, r4, 0x1
    stb r4, lbl_80367302(r0)
    lwzx r3, r3, r0
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

void* fn_80069E18(void) {
    void *p;
    if ((unsigned char)lbl_80367301 >= 8) {
        fn_8006DA64(lbl_8026B7F8 + 0x1, 0x4f, lbl_8026B7F8 + 0xd);
    }
    p = ((void **)lbl_80285EC8)[(unsigned char)lbl_80367301++];
    return p;
}
