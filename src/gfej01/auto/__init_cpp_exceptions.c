extern void __fini_cpp_exceptions(...);
extern void __init_cpp_exceptions(...);
extern void GetR2__Fv_802274A8(...);
extern void __register_fragment(...);
extern void __unregister_fragment(...);
extern unsigned char _eti_init_info;
extern unsigned char fragmentID_80364A58;

asm void __fini_cpp_exceptions(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r3, fragmentID_80364A58(r0)
    cmpwi r3, -0x2
    beq L_802274D4
    bl __unregister_fragment
    li r0, -0x2
    stw r0, fragmentID_80364A58(r0)
    L_802274D4:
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
    lwz r0, fragmentID_80364A58(r0)
    cmpwi r0, -0x2
    bne L_80227514
    bl GetR2__Fv_802274A8
    lis r5, _eti_init_info@ha
    mr r4, r3
    addi r3, r5, _eti_init_info@l
    bl __register_fragment
    stw r3, fragmentID_80364A58(r0)
    L_80227514:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

extern void __destroy_global_chain(...);

__declspec(section ".ctors") void* const __init_cpp_exceptions_reference = (void*)__init_cpp_exceptions;
__declspec(section ".dtors") void* const __destroy_global_chain_reference = (void*)__destroy_global_chain;
__declspec(section ".dtors") void* const __fini_cpp_exceptions_reference = (void*)__fini_cpp_exceptions;
