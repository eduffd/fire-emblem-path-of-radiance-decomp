extern void __register_global_object(...);
extern unsigned char __global_destructor_chain;

asm void __register_global_object(...) {
    nofralloc
    lwz r0, __global_destructor_chain(r0)
    stw r0, 0x0(r5)
    stw r4, 0x4(r5)
    stw r3, 0x8(r5)
    stw r5, __global_destructor_chain(r0)
    blr
}
