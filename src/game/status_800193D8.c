/* game/status_800193D8.s whole-unit conversion (lane FIED-22-Q333,
   COORDINATION row FIED-22-Q333).
   1 fn, .text 0x800193D8-0x80019558 384B / 96 insns (sliced from
   game/status_80018B24.s). Whole-unit nofralloc register-asm transcription
   (recipe 83c9b199; Q326 monster_80134E48.c exemplar on the same shape).
   Dance-free per census (0 fsubs): every register instruction transcribes
   verbatim in DOL order. The 2 sda21 lfs reads (lbl_80368CE4, lbl_80368CA0)
   spell the named-external plain (r0) form through extern float
   (status_80017C1C.c precedent on the same lbl_80368CA0 symbol; strtold.c
   row 2287 recipe), so this TU emits no .sdata2 of its own; the other 14 lfs
   sites are stack-offset loads spelled numeric. The 1 lis@ha/addi@l pair
   (lbl_802682C8) reads the extern unsigned char array defined in
   data_80267B60_rodata.s (rows 2185/2198). The stmw r27/lmw r27
   prologue/epilogue pair transcribes per autoproc precedent. The 1 bl site
   (fn_8005A0E0) goes an extern void decl. Zero crclr/crset, zero
   mtctr/bctrl, zero lwzu/psq/addic, zero scheduler fillers; the 5 .L_
   branch labels become L9474/L9498/L94AC/L94C0/L94D4 local labels. */

extern void fn_8005A0E0(...);

extern unsigned char lbl_802682C8[];
extern float lbl_80368CA0;
extern float lbl_80368CE4;

asm void fn_800193D8(...) {
    nofralloc
    stwu r1, -0x90(r1)
    mflr r0
    lfs f1, lbl_80368CE4(r0)
    lis r4, lbl_802682C8@ha
    stw r0, 0x94(r1)
    lfs f0, lbl_80368CA0(r0)
    stmw r27, 0x7c(r1)
    addi r29, r4, lbl_802682C8@l
    mr r31, r3
    addi r28, r1, 0x44
    stfs f1, 0x2c(r1)
    li r27, 0x0
    stfs f1, 0x30(r1)
    stfs f0, 0x20(r1)
    lwz r30, 0x0(r29)
    lwz r12, 0x4(r29)
    lwz r11, 0x8(r29)
    lwz r10, 0xc(r29)
    lwz r9, 0x10(r29)
    lwz r8, 0x14(r29)
    lwz r7, 0x18(r29)
    lwz r6, 0x1c(r29)
    lwz r5, 0x20(r29)
    lwz r4, 0x24(r29)
    lwz r3, 0x28(r29)
    lwz r0, 0x2c(r29)
    stw r30, 0x44(r1)
    stw r12, 0x48(r1)
    stw r11, 0x4c(r1)
    stw r10, 0x50(r1)
    stw r9, 0x54(r1)
    stw r8, 0x58(r1)
    stw r7, 0x5c(r1)
    stw r6, 0x60(r1)
    stw r5, 0x64(r1)
    stw r4, 0x68(r1)
    stw r3, 0x6c(r1)
    stw r0, 0x70(r1)
    stfs f0, 0x24(r1)
    L9474:
    mr r4, r28
    addi r5, r1, 0x38
    li r3, 0x0
    bl fn_8005A0E0
    lfs f0, 0x2c(r1)
    lfs f1, 0x38(r1)
    fcmpo cr0, f0, f1
    ble L9498
    stfs f1, 0x2c(r1)
    L9498:
    lfs f0, 0x30(r1)
    lfs f1, 0x3c(r1)
    fcmpo cr0, f0, f1
    ble L94AC
    stfs f1, 0x30(r1)
    L94AC:
    lfs f0, 0x20(r1)
    lfs f1, 0x38(r1)
    fcmpo cr0, f0, f1
    bge L94C0
    stfs f1, 0x20(r1)
    L94C0:
    lfs f0, 0x24(r1)
    lfs f1, 0x3c(r1)
    fcmpo cr0, f0, f1
    bge L94D4
    stfs f1, 0x24(r1)
    L94D4:
    addi r27, r27, 0x1
    addi r28, r28, 0xc
    cmpwi r27, 0x4
    blt L9474
    lwz r0, 0x2c(r1)
    lwz r3, 0x30(r1)
    stw r0, 0x14(r1)
    lwz r0, 0x34(r1)
    stw r3, 0x18(r1)
    lfs f1, 0x14(r1)
    stw r0, 0x1c(r1)
    lwz r0, 0x20(r1)
    lwz r3, 0x24(r1)
    stw r0, 0x8(r1)
    lwz r0, 0x28(r1)
    stw r3, 0xc(r1)
    lfs f0, 0x18(r1)
    stfs f1, 0x28(r31)
    lfs f1, 0x1c(r1)
    stfs f0, 0x2c(r31)
    lfs f0, 0x8(r1)
    stfs f1, 0x30(r31)
    lfs f1, 0xc(r1)
    stw r0, 0x10(r1)
    stfs f0, 0x34(r31)
    lfs f0, 0x10(r1)
    stfs f1, 0x38(r31)
    stfs f0, 0x3c(r31)
    lmw r27, 0x7c(r1)
    lwz r0, 0x94(r1)
    mtlr r0
    addi r1, r1, 0x90
    blr
}