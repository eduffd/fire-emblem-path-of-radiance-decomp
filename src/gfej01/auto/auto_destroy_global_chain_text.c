extern void __destroy_global_chain(...);
extern unsigned char __global_destructor_chain;

asm void __destroy_global_chain(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    b L_80226934
    L_80226918:
    lwz r0, 0x0(r3)
    li r4, -0x1
    stw r0, __global_destructor_chain(r0)
    lwz r12, 0x4(r3)
    lwz r3, 0x8(r3)
    mtctr r12
    bctrl
    L_80226934:
    lwz r3, __global_destructor_chain(r0)
    cmplwi r3, 0x0
    bne L_80226918
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

__declspec(section ".dtors") static void* const jpp_dtors_ref1 = (void*)__destroy_global_chain;
