/* game/monster_801D3288.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_801D3288; 101 instructions; 6 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern void fn_800152F8(...);
extern void fn_8003F670(...);
extern void fn_80089650(...);
extern void fn_8008A290(...);
extern void fn_800BDBC8(...);
extern void fn_800C9A60(...);
extern void fn_80109020(...);
extern void fn_80140304(...);
extern void fn_80146C94(...);
extern void fn_801480D8(...);
extern void fn_8014D8FC(...);
extern void fn_80161F7C(...);
extern unsigned char lbl_8027E148[];
extern unsigned char lbl_802B14E4[];
extern unsigned char lbl_80330708[];
extern short lbl_80367A58;
extern int lbl_80367110;

asm void fn_801D3288(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r3
    lhz r0, lbl_80367A58(r0)
    rlwinm r0, r0, 0, 28, 26
    sth r0, lbl_80367A58(r0)
    lwz r3, 0x44(r3)
    bl fn_8003F670
    bl fn_80161F7C
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    bl fn_8014D8FC
    lwz r3, 0x44(r3)
    bl fn_80109020
    cmplwi r31, 0x0
    beq LD32E8
    addi r3, r31, 0x48
    li r4, -0x1
    bl fn_800C9A60
    mr r3, r31
    li r4, 0x0
    bl fn_80140304
    LD32E8:
    lis r3, lbl_80330708@ha
    li r12, 0x0
    addi r11, r3, lbl_80330708@l
    addi r0, r1, 0x10
    stw r12, 0x6c(r11)
    li r3, 0x1
    li r4, 0x0
    li r5, 0x0
    stw r12, 0x68(r11)
    li r6, 0x0
    li r7, 0x0
    li r8, 0x1
    sth r12, 0x70(r11)
    li r9, 0x1
    li r10, 0x1
    sth r12, 0x72(r11)
    stw r0, 0x8(r1)
    bl fn_800152F8
    li r0, 0x9f
    li r5, 0x1
    mtctr r0
    LD333C:
    clrlwi. r3, r5, 24
    beq LD335C
    subi r0, r3, 0x1
    lis r3, lbl_802B14E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802B14E4@l
    add r6, r0, r4
    b LD3360
    LD335C:
    li r6, 0x0
    LD3360:
    lwz r0, 0x188(r6)
    cmplwi r0, 0x0
    beq LD33A0
    lwz r4, 0x190(r6)
    addi r3, r1, 0x10
    lbz r0, 0x8(r4)
    lbzx r0, r3, r0
    cmplwi r0, 0x0
    beq LD33A0
    lis r3, 0xfff7
    lwz r4, 0x1a0(r6)
    addi r3, r3, 0x7fff
    li r0, 0x0
    and r3, r4, r3
    stw r3, 0x1a0(r6)
    sth r0, 0x22c(r6)
    LD33A0:
    addi r5, r5, 0x1
    bdnz LD333C
    lis r4, lbl_80330708@ha
    lis r3, lbl_8027E148@ha
    addi r5, r4, lbl_80330708@l
    addi r4, r3, lbl_8027E148@l
    addi r3, r5, 0xb4
    addi r4, r4, 0x2d
    bl fn_800BDBC8
    lwz r0, lbl_80367110(r0)
    li r3, 0x0
    li r4, 0x0
    clrrwi r0, r0, 2
    stw r0, lbl_80367110(r0)
    bl fn_80089650
    li r3, 0x1
    li r4, 0x0
    bl fn_8008A290
    lis r3, lbl_8027E148@ha
    addi r3, r3, lbl_8027E148@l
    addi r3, r3, 0x39
    bl fn_80146C94
    extsb. r0, r3
    beq LD3408
    li r3, 0x2ee
    bl fn_801480D8
    LD3408:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
