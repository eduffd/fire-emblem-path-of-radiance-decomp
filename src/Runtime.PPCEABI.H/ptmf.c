// Runtime.PPCEABI.H ptmf fragment, converted from the tracked .s to C.
// Byte source: src/Runtime.PPCEABI.H/ptmf.s (.text 0x8022C518-0x8022C568).
//
// The pointer-to-member-function call thunks from the Metrowerks runtime
// (zeldaret/tp libs/PowerPC_EABI_Support/Runtime/Src/ptmf.c, __ptmf_scall):
// the ptmf struct arrives in r12 and the object in r3 (or r4 when the member
// returns a struct), and the thunk tail-jumps to the target with all other
// argument registers passed through. That contract is only expressible as a
// register-based asm function; plain C cannot receive r12 or tail-jump
// without an epilogue.

asm void fn_8022C518(...) {
    nofralloc
    lwz r0, 0(r12)
    lwz r11, 4(r12)
    lwz r12, 8(r12)
    add r3, r3, r0
    cmpwi r11, 0
    blt lbl_8022C538
    lwzx r12, r3, r12
    lwzx r12, r12, r11
lbl_8022C538:
    mtctr r12
    bctr
}

asm void fn_8022C540(...) {
    nofralloc
    lwz r0, 0(r12)
    lwz r11, 4(r12)
    lwz r12, 8(r12)
    add r4, r4, r0
    cmpwi r11, 0
    blt lbl_8022C560
    lwzx r12, r4, r12
    lwzx r12, r12, r11
lbl_8022C560:
    mtctr r12
    bctr
}
