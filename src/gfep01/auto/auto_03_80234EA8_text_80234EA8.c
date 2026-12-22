extern void __destroy_global_chain(...);
extern void __register_global_object(...);
extern unsigned char __global_destructor_chain;

asm void __destroy_global_chain(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    b L_80234ED4
    L_80234EB8:
    lwz r0, 0x0(r3)
    li r4, -0x1
    stw r0, __global_destructor_chain(r0)
    lwz r12, 0x4(r3)
    lwz r3, 0x8(r3)
    mtctr r12
    bctrl
    L_80234ED4:
    lwz r3, __global_destructor_chain(r0)
    cmplwi r3, 0x0
    bne L_80234EB8
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void __register_global_object(...) {
    nofralloc
    lwz r0, __global_destructor_chain(r0)
    stw r0, 0x0(r5)
    stw r4, 0x4(r5)
    stw r3, 0x8(r5)
    stw r5, __global_destructor_chain(r0)
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".dtors") static TInitFunc gfep01_fini_802708A0 = (TInitFunc)__destroy_global_chain;
