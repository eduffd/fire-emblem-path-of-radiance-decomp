extern void fn_800C8208(...);
extern unsigned char lbl_8029773C;
extern unsigned char lbl_80376554;
extern unsigned char lbl_80378140;
extern unsigned char lbl_80378144;
extern unsigned char lbl_80378148;
extern unsigned char lbl_8037814C;

asm void fn_800C8208(...) {
    nofralloc
    stwu r1, -0x30(r1)
    li r3, 0x0
    lwz r6, lbl_80376554(r0)
    rlwinm. r7, r6, 0, 13, 14
    beq L_800C8228
    rlwinm. r0, r6, 0, 13, 13
    bne L_800C8228
    li r3, 0x1
    L_800C8228:
    clrlwi. r0, r3, 24
    beq L_800C8238
    lfs f2, lbl_80378140(r0)
    b L_800C823C
    L_800C8238:
    lfs f2, lbl_80378144(r0)
    L_800C823C:
    lfs f0, lbl_80378148(r0)
    lis r3, lbl_8029773C@ha
    cmplwi r7, 0x0
    lfs f1, lbl_8037814C(r0)
    fdivs f0, f0, f2
    addi r4, r3, lbl_8029773C@l
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x8(r1)
    lwz r0, 0xc(r1)
    slwi r5, r0, 16
    addi r0, r5, 0x100a
    stw r0, 0x84(r4)
    beq L_800C8280
    rlwinm. r0, r6, 0, 13, 13
    bne L_800C8280
    li r3, 0x1
    L_800C8280:
    clrlwi. r0, r3, 24
    beq L_800C8290
    lfs f0, lbl_80378140(r0)
    b L_800C8294
    L_800C8290:
    lfs f0, lbl_80378144(r0)
    L_800C8294:
    fdivs f0, f1, f0
    lis r3, lbl_8029773C@ha
    cmplwi r7, 0x0
    lfs f1, lbl_8037814C(r0)
    addi r4, r3, lbl_8029773C@l
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x10(r1)
    lwz r0, 0x14(r1)
    slwi r5, r0, 16
    addi r0, r5, 0x100a
    stw r0, 0xc0(r4)
    beq L_800C82D4
    rlwinm. r0, r6, 0, 13, 13
    bne L_800C82D4
    li r3, 0x1
    L_800C82D4:
    clrlwi. r0, r3, 24
    beq L_800C82E4
    lfs f0, lbl_80378140(r0)
    b L_800C82E8
    L_800C82E4:
    lfs f0, lbl_80378144(r0)
    L_800C82E8:
    fdivs f0, f1, f0
    lis r3, lbl_8029773C@ha
    cmplwi r7, 0x0
    lfs f1, lbl_8037814C(r0)
    addi r4, r3, lbl_8029773C@l
    li r3, 0x0
    fctiwz f0, f0
    stfd f0, 0x18(r1)
    lwz r0, 0x1c(r1)
    slwi r5, r0, 16
    addi r0, r5, 0x100a
    stw r0, 0xf4(r4)
    beq L_800C8328
    rlwinm. r0, r6, 0, 13, 13
    bne L_800C8328
    li r3, 0x1
    L_800C8328:
    clrlwi. r0, r3, 24
    beq L_800C8338
    lfs f0, lbl_80378140(r0)
    b L_800C833C
    L_800C8338:
    lfs f0, lbl_80378144(r0)
    L_800C833C:
    fdivs f0, f1, f0
    lis r3, lbl_8029773C@ha
    addi r3, r3, lbl_8029773C@l
    fctiwz f0, f0
    stfd f0, 0x20(r1)
    lwz r0, 0x24(r1)
    slwi r4, r0, 16
    addi r0, r4, 0x100a
    stw r0, 0x128(r3)
    addi r1, r1, 0x30
    blr
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc gfep01_init_80270834 = (TInitFunc)fn_800C8208;
