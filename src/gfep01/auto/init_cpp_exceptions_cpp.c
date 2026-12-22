extern void __fini_cpp_exceptions(...);
extern void __init_cpp_exceptions(...);
extern void __register_fragment(...);
extern void __unregister_fragment(...);
extern unsigned char _eti_init_info;
extern unsigned char fragmentID_803752F8;

asm void __fini_cpp_exceptions(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, fragmentID_803752F8(r0)
    cmpwi r3, -0x2
    beq L_80235A6C
    bl __unregister_fragment
    li r0, -0x2
    stw r0, fragmentID_803752F8(r0)
    L_80235A6C:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void __init_cpp_exceptions(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r0, fragmentID_803752F8(r0)
    cmpwi r0, -0x2
    bne L_80235AA8
    lis r3, _eti_init_info@ha
    mr r4, r2
    addi r3, r3, _eti_init_info@l
    bl __register_fragment
    stw r3, fragmentID_803752F8(r0)
    L_80235AA8:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".dtors") static TInitFunc gfep01_fini_802708A4 = (TInitFunc)__fini_cpp_exceptions;
