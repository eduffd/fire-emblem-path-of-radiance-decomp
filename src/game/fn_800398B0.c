/* game/fn_800398B0.s whole-unit conversion (FIED-22 wave-45 lane Q164;
   recipe 83c9b199; same-band precedent btlanm_8003A1E0.c; rows
   2175/2185/2198). 1 fn, 493 instructions, 75 labels, .text
   0x800398B0-0x8003A064 (1,972B) - the registered asm residual after the
   btlanm_800386B0 head/tail slices (row 395 park history; rows 366/608
   gate-family context). The fn is a nofralloc register-asm function
   (ptmf.c row-199 recipe) transcribed verbatim from the DOL slice in
   written DOL order, prologue/epilogue/blr included - the scheduler
   never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction.
   Dance-free census: 0 fsubs, 0 xoris 0x8000, 0 lis 0x4330 stack-packs,
   0 lfd/lfs/stfd/stfs/fadds/fmuls/fctiwz/psq, 0 @sda21 reads, 0 lbl_
   reads - the unit holds zero float instructions and zero data-label
   reads, so this TU emits no .sdata2/.sdata of its own, shifts no pool,
   needs no home grant; every memory operand is an r30-relative struct
   field or a stack slot. The lone jumptable site (0x800398D4/0x800398DC
   lis@ha/addi@l pairs + lwzx/mtctr/bctr 0x800398E0-0x800398E8):
   jumptable_80285658 is tree-owned in data_802832E0_head2b.s (.obj
   global, 0x28B = 10 case entries for the 0-9 switch above it) and
   spells char-array extern verbatim (jumptable_80285680 sibling
   precedent, btlanm_8003A1E0.c, same payload file). The 7 bl sites over
   out-of-unit fn_ callees (fn_8003A778/AA40/AEB0/AF28/AFA0/B258,
   fn_80105BC0) read extern void decls. The 9 48 00 00 08 branches each
   skip the -1-case li of their fallthrough group; 0 scheduler fillers
   (48 00 00 04), no nops, no b-to-next - the row-2334/2338 -opt
   level=0 wall is not expected. All 75 .L_ branch labels become
   last-5-hex local labels (collision-free verified: the 0x398B0-0x3A064
   window does not wrap; mwcc labels are assembler-local, absent from
   the .o symtab). Label census scanned every operand identifier (Q5
   lesson): vocabulary is only fn_/jumptable_/.L_ names, no extern
   char __files[]-form sites. */

extern void fn_8003A778(...);
extern void fn_8003AA40(...);
extern void fn_8003AEB0(...);
extern void fn_8003AF28(...);
extern void fn_8003AFA0(...);
extern void fn_8003B258(...);
extern void fn_80105BC0(...);
extern char jumptable_80285658[];

asm void fn_800398B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    clrlwi r0, r4, 24
    cmplwi r0, 0x9
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    bgt L3a048
    lis r4, jumptable_80285658@ha
    slwi r0, r0, 2
    addi r4, r4, jumptable_80285658@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lwz r5, 0x18c(r30)
    lwz r3, 0x188(r30)
    lbz r4, 0x1ab(r30)
    lbz r0, 0x44(r5)
    lbz r5, 0x4c(r5)
    lbz r3, 0x1d(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r4, r0
    cmpw r4, r5
    ble L39920
    mr r4, r5
    L39920:
    extsb. r0, r4
    bge L3992c
    li r4, 0x0
    L3992c:
    lbz r0, 0x1d1(r30)
    li r5, 0x0
    extrwi. r0, r0, 1, 24
    beq L39950
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L39950
    mr r3, r5
    b L399b4
    L39950:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L39970
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L39970
    li r3, 0x1
    b L399b4
    L39970:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L39990
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L39990
    li r3, 0x2
    b L399b4
    L39990:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L399b0
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L399b0
    li r3, 0x3
    b L399b4
    L399b0:
    li r3, -0x1
    L399b4:
    extsb. r0, r3
    bge L399c4
    li r3, 0x0
    b L399d4
    L399c4:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L399d4:
    cmplwi r3, 0x0
    beq L399e4
    lwz r3, 0x0(r3)
    lbz r5, 0x1f(r3)
    L399e4:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L39a04
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L39a04
    li r3, 0x0
    b L39a68
    L39a04:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L39a24
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L39a24
    li r3, 0x1
    b L39a68
    L39a24:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L39a44
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L39a44
    li r3, 0x2
    b L39a68
    L39a44:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L39a64
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L39a64
    li r3, 0x3
    b L39a68
    L39a64:
    li r3, -0x1
    L39a68:
    extsb. r0, r3
    bge L39a78
    li r3, 0x0
    b L39a88
    L39a78:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L39a88:
    cmplwi r3, 0x0
    beq L39aa0
    lwz r3, 0x0(r3)
    lbz r0, 0x1f(r3)
    add r0, r5, r0
    extsb r5, r0
    L39aa0:
    add r0, r4, r5
    extsb r3, r0
    b L3a04c
    bl fn_8003B258
    b L3a04c
    bl fn_8003AFA0
    b L3a04c
    bl fn_8003AF28
    b L3a04c
    bl fn_8003AEB0
    b L3a04c
    lwz r3, 0x188(r30)
    lbz r0, 0x1b0(r30)
    lbz r3, 0x22(r3)
    add r0, r3, r0
    extsb r4, r0
    cmpwi r4, 0x28
    ble L39aec
    li r4, 0x28
    L39aec:
    extsb. r0, r4
    bge L39af8
    li r4, 0x0
    L39af8:
    lbz r0, 0x1d1(r30)
    li r5, 0x0
    extrwi. r0, r0, 1, 24
    beq L39b1c
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L39b1c
    mr r3, r5
    b L39b80
    L39b1c:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L39b3c
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L39b3c
    li r3, 0x1
    b L39b80
    L39b3c:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L39b5c
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L39b5c
    li r3, 0x2
    b L39b80
    L39b5c:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L39b7c
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L39b7c
    li r3, 0x3
    b L39b80
    L39b7c:
    li r3, -0x1
    L39b80:
    extsb. r0, r3
    bge L39b90
    li r3, 0x0
    b L39ba0
    L39b90:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L39ba0:
    cmplwi r3, 0x0
    beq L39bb4
    lwz r3, 0x0(r3)
    lbz r0, 0x24(r3)
    extsb r5, r0
    L39bb4:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L39bd4
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L39bd4
    li r3, 0x0
    b L39c38
    L39bd4:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L39bf4
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L39bf4
    li r3, 0x1
    b L39c38
    L39bf4:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L39c14
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L39c14
    li r3, 0x2
    b L39c38
    L39c14:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L39c34
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L39c34
    li r3, 0x3
    b L39c38
    L39c34:
    li r3, -0x1
    L39c38:
    extsb. r0, r3
    bge L39c48
    li r3, 0x0
    b L39c58
    L39c48:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L39c58:
    cmplwi r3, 0x0
    beq L39c70
    lwz r3, 0x0(r3)
    lbz r0, 0x24(r3)
    add r0, r5, r0
    extsb r5, r0
    L39c70:
    add r0, r4, r5
    extsb. r3, r0
    bge L3a04c
    li r3, 0x0
    b L3a04c
    bl fn_8003AA40
    b L3a04c
    bl fn_8003A778
    b L3a04c
    lwz r3, 0x188(r30)
    li r6, 0x0
    lwz r4, 0x18c(r30)
    lbz r5, 0x1b(r3)
    lbz r0, 0x1d1(r30)
    lbz r3, 0x1a9(r30)
    extsb r5, r5
    extrwi. r0, r0, 1, 24
    lbz r4, 0x3c(r4)
    extsb r0, r3
    add r5, r5, r4
    add r5, r5, r0
    beq L39cdc
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L39cdc
    mr r3, r6
    b L39d40
    L39cdc:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L39cfc
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L39cfc
    li r3, 0x1
    b L39d40
    L39cfc:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L39d1c
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L39d1c
    li r3, 0x2
    b L39d40
    L39d1c:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L39d3c
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L39d3c
    li r3, 0x3
    b L39d40
    L39d3c:
    li r3, -0x1
    L39d40:
    extsb. r0, r3
    bge L39d50
    li r3, 0x0
    b L39d60
    L39d50:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L39d60:
    cmplwi r3, 0x0
    beq L39d74
    lwz r3, 0x0(r3)
    lbz r0, 0x28(r3)
    extsb r6, r0
    L39d74:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L39d94
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L39d94
    li r3, 0x0
    b L39df8
    L39d94:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L39db4
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L39db4
    li r3, 0x1
    b L39df8
    L39db4:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L39dd4
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L39dd4
    li r3, 0x2
    b L39df8
    L39dd4:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L39df4
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L39df4
    li r3, 0x3
    b L39df8
    L39df4:
    li r3, -0x1
    L39df8:
    extsb. r0, r3
    bge L39e08
    li r3, 0x0
    b L39e18
    L39e08:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L39e18:
    cmplwi r3, 0x0
    beq L39e30
    lwz r3, 0x0(r3)
    lbz r0, 0x28(r3)
    add r0, r6, r0
    extsb r6, r0
    L39e30:
    extsb r0, r6
    add r5, r5, r0
    cmpwi r5, 0x63
    ble L39e44
    li r5, 0x63
    L39e44:
    cmpwi r5, 0x0
    bge L39e50
    li r5, 0x0
    L39e50:
    extsb r3, r5
    b L3a04c
    lbz r0, 0x1a4(r30)
    extrwi. r0, r0, 3, 27
    beq L39e6c
    li r3, 0x0
    b L3a04c
    L39e6c:
    lwz r5, 0x18c(r30)
    addi r3, r30, 0x1bc
    lbz r0, 0x1aa(r30)
    li r4, 0xe
    lbz r31, 0x3e(r5)
    extsb r0, r0
    add r31, r31, r0
    bl fn_80105BC0
    clrlwi r5, r3, 24
    lbz r0, 0x1d1(r30)
    neg r4, r5
    li r3, 0x2
    or r4, r4, r5
    extrwi. r0, r0, 1, 24
    srawi r4, r4, 31
    li r5, 0x0
    and r3, r3, r4
    add r31, r31, r3
    beq L39ecc
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L39ecc
    mr r3, r5
    b L39f30
    L39ecc:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L39eec
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L39eec
    li r3, 0x1
    b L39f30
    L39eec:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L39f0c
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L39f0c
    li r3, 0x2
    b L39f30
    L39f0c:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L39f2c
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L39f2c
    li r3, 0x3
    b L39f30
    L39f2c:
    li r3, -0x1
    L39f30:
    extsb. r0, r3
    bge L39f40
    li r3, 0x0
    b L39f50
    L39f40:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L39f50:
    cmplwi r3, 0x0
    beq L39f64
    lwz r3, 0x0(r3)
    lbz r0, 0x27(r3)
    extsb r5, r0
    L39f64:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L39f84
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L39f84
    li r3, 0x0
    b L39fe8
    L39f84:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L39fa4
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L39fa4
    li r3, 0x1
    b L39fe8
    L39fa4:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L39fc4
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L39fc4
    li r3, 0x2
    b L39fe8
    L39fc4:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L39fe4
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L39fe4
    li r3, 0x3
    b L39fe8
    L39fe4:
    li r3, -0x1
    L39fe8:
    extsb. r0, r3
    bge L39ff8
    li r3, 0x0
    b L3a008
    L39ff8:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L3a008:
    cmplwi r3, 0x0
    beq L3a020
    lwz r3, 0x0(r3)
    lbz r0, 0x27(r3)
    add r0, r5, r0
    extsb r5, r0
    L3a020:
    extsb r0, r5
    add r31, r31, r0
    cmpwi r31, 0x14
    ble L3a034
    li r31, 0x14
    L3a034:
    cmpwi r31, 0x0
    bge L3a040
    li r31, 0x0
    L3a040:
    extsb r3, r31
    b L3a04c
    L3a048:
    li r3, -0x1
    L3a04c:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
