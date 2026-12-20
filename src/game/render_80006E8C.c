/* game/render_80006E8C.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80006E8C; 143 instructions; 6 local label(s).
   claim: .text       start:0x80006E8C end:0x800070C8
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void GXBegin(...);

asm void fn_80006E8C(...) {
    nofralloc
    stwu r1, -0xa0(r1)
    mflr r0
    stw r0, 0xa4(r1)
    stfd f31, 0x90(r1)
    psq_st f31, 0x98(r1), 0, 0
    stfd f30, 0x80(r1)
    psq_st f30, 0x88(r1), 0, 0
    stfd f29, 0x70(r1)
    psq_st f29, 0x78(r1), 0, 0
    stfd f28, 0x60(r1)
    psq_st f28, 0x68(r1), 0, 0
    stfd f27, 0x50(r1)
    psq_st f27, 0x58(r1), 0, 0
    stfd f26, 0x40(r1)
    psq_st f26, 0x48(r1), 0, 0
    stfd f25, 0x30(r1)
    psq_st f25, 0x38(r1), 0, 0
    stfd f24, 0x20(r1)
    psq_st f24, 0x28(r1), 0, 0
    stmw r26, 0x8(r1)
    mr r26, r3
    clrlwi r30, r4, 24
    lfs f0, 0x2c(r3)
    clrlwi r29, r5, 24
    lfs f2, 0x1c(r3)
    clrlwi r28, r6, 24
    lfs f1, 0x34(r3)
    fmr f27, f0
    fsubs f0, f0, f2
    lfs f31, 0x14(r3)
    fadds f29, f2, f1
    clrlwi r27, r7, 24
    lis r31, 0xcc01
    fadds f0, f31, f0
    fsubs f30, f0, f1
    L06F18:
    lfs f1, 0x24(r26)
    fcmpo cr0, f30, f1
    ble L06F30
    fsubs f0, f30, f1
    fmr f30, f1
    fsubs f27, f27, f0
    L06F30:
    lfs f0, 0x28(r26)
    lfs f2, 0x18(r26)
    lfs f1, 0x30(r26)
    fmr f28, f0
    fsubs f0, f0, f2
    lfs f26, 0x10(r26)
    fadds f24, f2, f1
    fadds f0, f26, f0
    fsubs f25, f0, f1
    L06F54:
    lfs f1, 0x20(r26)
    fcmpo cr0, f25, f1
    ble L06F6C
    fsubs f0, f25, f1
    fmr f25, f1
    fsubs f28, f28, f0
    L06F6C:
    li r3, 0x98
    li r4, 0x0
    li r5, 0x4
    bl GXBegin
    lfs f0, 0x8(r26)
    stfs f26, -0x8000(r31)
    stfs f31, -0x8000(r31)
    stfs f0, -0x8000(r31)
    stb r30, -0x8000(r31)
    stb r29, -0x8000(r31)
    stb r28, -0x8000(r31)
    stb r27, -0x8000(r31)
    stfs f24, -0x8000(r31)
    stfs f29, -0x8000(r31)
    lfs f0, 0x8(r26)
    stfs f25, -0x8000(r31)
    stfs f31, -0x8000(r31)
    stfs f0, -0x8000(r31)
    stb r30, -0x8000(r31)
    stb r29, -0x8000(r31)
    stb r28, -0x8000(r31)
    stb r27, -0x8000(r31)
    stfs f28, -0x8000(r31)
    stfs f29, -0x8000(r31)
    lfs f0, 0x8(r26)
    stfs f26, -0x8000(r31)
    stfs f30, -0x8000(r31)
    stfs f0, -0x8000(r31)
    stb r30, -0x8000(r31)
    stb r29, -0x8000(r31)
    stb r28, -0x8000(r31)
    stb r27, -0x8000(r31)
    stfs f24, -0x8000(r31)
    stfs f27, -0x8000(r31)
    lfs f0, 0x8(r26)
    stfs f25, -0x8000(r31)
    stfs f30, -0x8000(r31)
    stfs f0, -0x8000(r31)
    stb r30, -0x8000(r31)
    stb r29, -0x8000(r31)
    stb r28, -0x8000(r31)
    stb r27, -0x8000(r31)
    stfs f28, -0x8000(r31)
    stfs f27, -0x8000(r31)
    lfs f0, 0x20(r26)
    fcmpo cr0, f25, f0
    cror eq, gt, eq
    beq L07048
    lfs f1, 0x18(r26)
    fmr f26, f25
    lfs f0, 0x28(r26)
    fmr f24, f1
    fsubs f0, f0, f1
    fadds f25, f25, f0
    b L06F54
    L07048:
    lfs f0, 0x24(r26)
    fcmpo cr0, f30, f0
    cror eq, gt, eq
    beq L07074
    lfs f1, 0x1c(r26)
    fmr f31, f30
    lfs f0, 0x2c(r26)
    fmr f29, f1
    fsubs f0, f0, f1
    fadds f30, f30, f0
    b L06F18
    L07074:
    psq_l f31, 0x98(r1), 0, 0
    lfd f31, 0x90(r1)
    psq_l f30, 0x88(r1), 0, 0
    lfd f30, 0x80(r1)
    psq_l f29, 0x78(r1), 0, 0
    lfd f29, 0x70(r1)
    psq_l f28, 0x68(r1), 0, 0
    lfd f28, 0x60(r1)
    psq_l f27, 0x58(r1), 0, 0
    lfd f27, 0x50(r1)
    psq_l f26, 0x48(r1), 0, 0
    lfd f26, 0x40(r1)
    psq_l f25, 0x38(r1), 0, 0
    lfd f25, 0x30(r1)
    psq_l f24, 0x28(r1), 0, 0
    lfd f24, 0x20(r1)
    lmw r26, 0x8(r1)
    lwz r0, 0xa4(r1)
    mtlr r0
    addi r1, r1, 0xa0
    blr
}
