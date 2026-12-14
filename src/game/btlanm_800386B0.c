/* game/btlanm_800386B0.s whole-unit conversion (wave-10 lane fied22-q34).
   Every fn is a nofralloc register-asm function (ptmf.c row-199 recipe;
   rows 2175/2185/2195/2198 exemplars) transcribed verbatim from the DOL
   slice in written DOL order, prologue/epilogue/blr included - the
   scheduler never runs over asm-function bodies, so scheduling/register-
   allocation products match by construction. The three fns are gate-family
   siblings; the semantic-C carve attempts on fn_80038A48/fn_80038F28 (rows
   404/428) died on register coloring - this mechanism is verbatim
   transcription, outside every measured spelling. Dance census clean (no
   xoris 0x8000 / lis 0x4330 / lfd / fsubs / psq: integer-only unit); zero
   indirect sites (no bctrl/mtctr/bctr, no jumptables); zero sda21 reads;
   zero lwzu. The lone data reference (lbl_80330708 lis@ha/addi@l +0x3c0 ->
   fn_801660A8) spells the array extern verbatim (row 2175;
   monster_801181F8.c carries the same decl for the same label), so this TU
   emits no .sdata2/.sdata of its own and shifts no pool. bl targets take
   the unprototyped extern void exemplar form.
*/

extern void fn_8000D354(...);
extern void fn_8001CB64(...);
extern void fn_80105BC0(...);
extern void fn_80165E90(...);
extern void fn_801660A8(...);
extern void fn_801660C4(...);

extern unsigned char lbl_80330708[];

asm void fn_80038A48(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r5, 0x18c(r3)
    lwz r3, 0x188(r3)
    lbz r4, 0x1ab(r30)
    lbz r0, 0x44(r5)
    lbz r6, 0x4c(r5)
    add r0, r0, r4
    lbz r3, 0x1d(r3)
    extsb r6, r6
    lbz r4, 0x1a8(r30)
    add r0, r3, r0
    extsb r5, r0
    cmpw r5, r6
    ble L38a9c
    mr r5, r6
    L38a9c:
    extsb. r0, r5
    bge L38aa8
    li r5, 0x0
    L38aa8:
    lbz r0, 0x1d1(r30)
    li r6, 0x0
    extrwi. r0, r0, 1, 24
    beq L38acc
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L38acc
    mr r3, r6
    b L38b30
    L38acc:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L38aec
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L38aec
    li r3, 0x1
    b L38b30
    L38aec:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L38b0c
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L38b0c
    li r3, 0x2
    b L38b30
    L38b0c:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L38b2c
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L38b2c
    li r3, 0x3
    b L38b30
    L38b2c:
    li r3, -0x1
    L38b30:
    extsb. r0, r3
    bge L38b40
    li r3, 0x0
    b L38b50
    L38b40:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L38b50:
    cmplwi r3, 0x0
    beq L38b60
    lwz r3, 0x0(r3)
    lbz r6, 0x1f(r3)
    L38b60:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L38b80
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L38b80
    li r3, 0x0
    b L38be4
    L38b80:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L38ba0
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L38ba0
    li r3, 0x1
    b L38be4
    L38ba0:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L38bc0
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L38bc0
    li r3, 0x2
    b L38be4
    L38bc0:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L38be0
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L38be0
    li r3, 0x3
    b L38be4
    L38be0:
    li r3, -0x1
    L38be4:
    extsb. r0, r3
    bge L38bf4
    li r3, 0x0
    b L38c04
    L38bf4:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L38c04:
    cmplwi r3, 0x0
    beq L38c1c
    lwz r3, 0x0(r3)
    lbz r0, 0x1f(r3)
    add r0, r6, r0
    extsb r6, r0
    L38c1c:
    add r0, r5, r6
    extsb r4, r4
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    cmpw r4, r0
    bgt L38ca4
    addi r3, r30, 0x1bc
    li r4, 0x10
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L38ca4
    lwz r5, 0x18c(r30)
    lwz r3, 0x188(r30)
    lbz r4, 0x1af(r30)
    lbz r0, 0x48(r5)
    lbz r5, 0x50(r5)
    lbz r3, 0x21(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r5
    ble L38c84
    mr r3, r5
    L38c84:
    extsb. r0, r3
    bge L38c90
    li r3, 0x0
    L38c90:
    extsb r3, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsb r31, r0
    L38ca4:
    lwz r0, 0x1a0(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L38d24
    addi r3, r30, 0x1bc
    li r4, 0x16
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L38d24
    lwz r5, 0x18c(r30)
    lwz r3, 0x188(r30)
    lbz r4, 0x1af(r30)
    lbz r0, 0x48(r5)
    lbz r5, 0x50(r5)
    lbz r3, 0x21(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r4, r0
    cmpw r4, r5
    ble L38cf8
    mr r4, r5
    L38cf8:
    extsb. r0, r4
    bge L38d04
    li r4, 0x0
    L38d04:
    extsb r3, r31
    extsb r0, r4
    add r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r0, r0, r31
    extsb r31, r0
    L38d24:
    lbz r0, 0x1d1(r30)
    extrwi. r0, r0, 1, 24
    beq L38d44
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L38d44
    li r3, 0x0
    b L38da8
    L38d44:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L38d64
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L38d64
    li r3, 0x1
    b L38da8
    L38d64:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L38d84
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L38d84
    li r3, 0x2
    b L38da8
    L38d84:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L38da4
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L38da4
    li r3, 0x3
    b L38da8
    L38da4:
    li r3, -0x1
    L38da8:
    extsb. r0, r3
    bge L38db8
    li r3, 0x0
    b L38dc8
    L38db8:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L38dc8:
    cmplwi r3, 0x0
    beq L38de0
    lwz r3, 0x0(r3)
    lbz r0, 0x23(r3)
    add r0, r31, r0
    extsb r31, r0
    L38de0:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L38e00
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L38e00
    li r3, 0x0
    b L38e64
    L38e00:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L38e20
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L38e20
    li r3, 0x1
    b L38e64
    L38e20:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L38e40
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L38e40
    li r3, 0x2
    b L38e64
    L38e40:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L38e60
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L38e60
    li r3, 0x3
    b L38e64
    L38e60:
    li r3, -0x1
    L38e64:
    extsb. r0, r3
    bge L38e74
    li r3, 0x0
    b L38e84
    L38e74:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L38e84:
    cmplwi r3, 0x0
    beq L38f0c
    lwz r4, 0x0(r3)
    lbz r0, 0x23(r4)
    add r31, r31, r0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x2
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L38f0c
    lwz r3, 0x18c(r30)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L38edc
    bl fn_8000D354
    b L38ee0
    L38edc:
    mr r3, r4
    L38ee0:
    lwz r4, 0x18c(r30)
    lbz r3, 0x48(r3)
    lbz r0, 0x48(r4)
    extsb r3, r3
    extsb r0, r0
    subf r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r0, r0, r31
    extsb r31, r0
    L38f0c:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80038F28(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    li r31, 0x0
    stw r30, 0x8(r1)
    mr r30, r3
    lwz r5, 0x18c(r3)
    lwz r3, 0x188(r3)
    lbz r4, 0x1ab(r30)
    lbz r0, 0x44(r5)
    lbz r6, 0x4c(r5)
    add r0, r0, r4
    lbz r3, 0x1d(r3)
    extsb r6, r6
    lbz r4, 0x1a8(r30)
    add r0, r3, r0
    extsb r5, r0
    cmpw r5, r6
    ble L38f7c
    mr r5, r6
    L38f7c:
    extsb. r0, r5
    bge L38f88
    li r5, 0x0
    L38f88:
    lbz r0, 0x1d1(r30)
    li r6, 0x0
    extrwi. r0, r0, 1, 24
    beq L38fac
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L38fac
    mr r3, r6
    b L39010
    L38fac:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L38fcc
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L38fcc
    li r3, 0x1
    b L39010
    L38fcc:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L38fec
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L38fec
    li r3, 0x2
    b L39010
    L38fec:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L3900c
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L3900c
    li r3, 0x3
    b L39010
    L3900c:
    li r3, -0x1
    L39010:
    extsb. r0, r3
    bge L39020
    li r3, 0x0
    b L39030
    L39020:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L39030:
    cmplwi r3, 0x0
    beq L39040
    lwz r3, 0x0(r3)
    lbz r6, 0x1f(r3)
    L39040:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L39060
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L39060
    li r3, 0x0
    b L390c4
    L39060:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L39080
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L39080
    li r3, 0x1
    b L390c4
    L39080:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L390a0
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L390a0
    li r3, 0x2
    b L390c4
    L390a0:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L390c0
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L390c0
    li r3, 0x3
    b L390c4
    L390c0:
    li r3, -0x1
    L390c4:
    extsb. r0, r3
    bge L390d4
    li r3, 0x0
    b L390e4
    L390d4:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L390e4:
    cmplwi r3, 0x0
    beq L390fc
    lwz r3, 0x0(r3)
    lbz r0, 0x1f(r3)
    add r0, r6, r0
    extsb r6, r0
    L390fc:
    add r0, r5, r6
    extsb r4, r4
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    cmpw r4, r0
    bgt L39184
    addi r3, r30, 0x1bc
    li r4, 0x10
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L39184
    lwz r5, 0x18c(r30)
    lwz r3, 0x188(r30)
    lbz r4, 0x1ae(r30)
    lbz r0, 0x47(r5)
    lbz r5, 0x4f(r5)
    lbz r3, 0x20(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r5
    ble L39164
    mr r3, r5
    L39164:
    extsb. r0, r3
    bge L39170
    li r3, 0x0
    L39170:
    extsb r3, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsb r31, r0
    L39184:
    lwz r0, 0x1a0(r30)
    rlwinm. r0, r0, 0, 30, 30
    beq L39204
    addi r3, r30, 0x1bc
    li r4, 0x16
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    bne L39204
    lwz r5, 0x18c(r30)
    lwz r3, 0x188(r30)
    lbz r4, 0x1ae(r30)
    lbz r0, 0x47(r5)
    lbz r5, 0x4f(r5)
    lbz r3, 0x20(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r4, r0
    cmpw r4, r5
    ble L391d8
    mr r4, r5
    L391d8:
    extsb. r0, r4
    bge L391e4
    li r4, 0x0
    L391e4:
    extsb r3, r31
    extsb r0, r4
    add r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r0, r0, r31
    extsb r31, r0
    L39204:
    lbz r0, 0x1d1(r30)
    extrwi. r0, r0, 1, 24
    beq L39224
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L39224
    li r3, 0x0
    b L39288
    L39224:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L39244
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L39244
    li r3, 0x1
    b L39288
    L39244:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L39264
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L39264
    li r3, 0x2
    b L39288
    L39264:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L39284
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L39284
    li r3, 0x3
    b L39288
    L39284:
    li r3, -0x1
    L39288:
    extsb. r0, r3
    bge L39298
    li r3, 0x0
    b L392a8
    L39298:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L392a8:
    cmplwi r3, 0x0
    beq L392c0
    lwz r3, 0x0(r3)
    lbz r0, 0x22(r3)
    add r0, r31, r0
    extsb r31, r0
    L392c0:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L392e0
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L392e0
    li r3, 0x0
    b L39344
    L392e0:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L39300
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L39300
    li r3, 0x1
    b L39344
    L39300:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L39320
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L39320
    li r3, 0x2
    b L39344
    L39320:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L39340
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L39340
    li r3, 0x3
    b L39344
    L39340:
    li r3, -0x1
    L39344:
    extsb. r0, r3
    bge L39354
    li r3, 0x0
    b L39364
    L39354:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L39364:
    cmplwi r3, 0x0
    beq L393ec
    lwz r4, 0x0(r3)
    lbz r0, 0x22(r4)
    add r31, r31, r0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x2
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L393ec
    lwz r3, 0x18c(r30)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L393bc
    bl fn_8000D354
    b L393c0
    L393bc:
    mr r3, r4
    L393c0:
    lwz r4, 0x18c(r30)
    lbz r3, 0x47(r3)
    lbz r0, 0x47(r4)
    extsb r3, r3
    extsb r0, r0
    subf r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r0, r0, r31
    extsb r31, r0
    L393ec:
    lwz r0, 0x14(r1)
    mr r3, r31
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80039408(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    li r31, 0x0
    stw r30, 0x18(r1)
    mr r30, r3
    lwz r5, 0x18c(r3)
    lwz r3, 0x188(r3)
    lbz r4, 0x1ab(r30)
    lbz r0, 0x44(r5)
    lbz r6, 0x4c(r5)
    add r0, r0, r4
    lbz r3, 0x1d(r3)
    extsb r6, r6
    lbz r4, 0x1a8(r30)
    add r0, r3, r0
    extsb r5, r0
    cmpw r5, r6
    ble L3945c
    mr r5, r6
    L3945c:
    extsb. r0, r5
    bge L39468
    li r5, 0x0
    L39468:
    lbz r0, 0x1d1(r30)
    li r6, 0x0
    extrwi. r0, r0, 1, 24
    beq L3948c
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L3948c
    mr r3, r6
    b L394f0
    L3948c:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L394ac
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L394ac
    li r3, 0x1
    b L394f0
    L394ac:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L394cc
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L394cc
    li r3, 0x2
    b L394f0
    L394cc:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L394ec
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L394ec
    li r3, 0x3
    b L394f0
    L394ec:
    li r3, -0x1
    L394f0:
    extsb. r0, r3
    bge L39500
    li r3, 0x0
    b L39510
    L39500:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L39510:
    cmplwi r3, 0x0
    beq L39520
    lwz r3, 0x0(r3)
    lbz r6, 0x1f(r3)
    L39520:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L39540
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L39540
    li r3, 0x0
    b L395a4
    L39540:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L39560
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L39560
    li r3, 0x1
    b L395a4
    L39560:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L39580
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L39580
    li r3, 0x2
    b L395a4
    L39580:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L395a0
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L395a0
    li r3, 0x3
    b L395a4
    L395a0:
    li r3, -0x1
    L395a4:
    extsb. r0, r3
    bge L395b4
    li r3, 0x0
    b L395c4
    L395b4:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L395c4:
    cmplwi r3, 0x0
    beq L395dc
    lwz r3, 0x0(r3)
    lbz r0, 0x1f(r3)
    add r0, r6, r0
    extsb r6, r0
    L395dc:
    add r0, r5, r6
    extsb r4, r4
    extsb r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    cmpw r4, r0
    bgt L39664
    addi r3, r30, 0x1bc
    li r4, 0x10
    bl fn_80105BC0
    clrlwi. r0, r3, 24
    beq L39664
    lwz r5, 0x18c(r30)
    lwz r3, 0x188(r30)
    lbz r4, 0x1ac(r30)
    lbz r0, 0x45(r5)
    lbz r5, 0x4d(r5)
    lbz r3, 0x1e(r3)
    add r0, r0, r4
    extsb r5, r5
    add r0, r3, r0
    extsb r3, r0
    cmpw r3, r5
    ble L39644
    mr r3, r5
    L39644:
    extsb. r0, r3
    bge L39650
    li r3, 0x0
    L39650:
    extsb r3, r3
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    extsb r31, r0
    L39664:
    lbz r0, 0x1d1(r30)
    extrwi. r0, r0, 1, 24
    beq L39684
    lwz r0, 0x1cc(r30)
    cmplwi r0, 0x0
    beq L39684
    li r3, 0x0
    b L396e8
    L39684:
    lbz r0, 0x1d9(r30)
    extrwi. r0, r0, 1, 24
    beq L396a4
    lwz r0, 0x1d4(r30)
    cmplwi r0, 0x0
    beq L396a4
    li r3, 0x1
    b L396e8
    L396a4:
    lbz r0, 0x1e1(r30)
    extrwi. r0, r0, 1, 24
    beq L396c4
    lwz r0, 0x1dc(r30)
    cmplwi r0, 0x0
    beq L396c4
    li r3, 0x2
    b L396e8
    L396c4:
    lbz r0, 0x1e9(r30)
    extrwi. r0, r0, 1, 24
    beq L396e4
    lwz r0, 0x1e4(r30)
    cmplwi r0, 0x0
    beq L396e4
    li r3, 0x3
    b L396e8
    L396e4:
    li r3, -0x1
    L396e8:
    extsb. r0, r3
    bge L396f8
    li r3, 0x0
    b L39708
    L396f8:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1cc
    add r3, r30, r3
    L39708:
    cmplwi r3, 0x0
    beq L39720
    lwz r3, 0x0(r3)
    lbz r0, 0x20(r3)
    add r0, r31, r0
    extsb r31, r0
    L39720:
    lbz r0, 0x1f1(r30)
    extrwi. r0, r0, 1, 24
    beq L39740
    lwz r0, 0x1ec(r30)
    cmplwi r0, 0x0
    beq L39740
    li r3, 0x0
    b L397a4
    L39740:
    lbz r0, 0x1f9(r30)
    extrwi. r0, r0, 1, 24
    beq L39760
    lwz r0, 0x1f4(r30)
    cmplwi r0, 0x0
    beq L39760
    li r3, 0x1
    b L397a4
    L39760:
    lbz r0, 0x201(r30)
    extrwi. r0, r0, 1, 24
    beq L39780
    lwz r0, 0x1fc(r30)
    cmplwi r0, 0x0
    beq L39780
    li r3, 0x2
    b L397a4
    L39780:
    lbz r0, 0x209(r30)
    extrwi. r0, r0, 1, 24
    beq L397a0
    lwz r0, 0x204(r30)
    cmplwi r0, 0x0
    beq L397a0
    li r3, 0x3
    b L397a4
    L397a0:
    li r3, -0x1
    L397a4:
    extsb. r0, r3
    bge L397b4
    li r3, 0x0
    b L397c4
    L397b4:
    extsb r0, r3
    slwi r3, r0, 3
    addi r3, r3, 0x1ec
    add r3, r30, r3
    L397c4:
    cmplwi r3, 0x0
    beq L3984c
    lwz r4, 0x0(r3)
    lbz r0, 0x20(r4)
    add r31, r31, r0
    bl fn_8001CB64
    lwz r5, 0x0(r3)
    li r0, 0x2
    lwz r3, 0x4(r3)
    li r4, 0x0
    and r0, r5, r0
    and r3, r3, r4
    xor r3, r3, r4
    xor r0, r0, r4
    or. r0, r3, r0
    beq L3984c
    lwz r3, 0x18c(r30)
    lwz r3, 0xc(r3)
    cmplwi r3, 0x0
    beq L3981c
    bl fn_8000D354
    b L39820
    L3981c:
    mr r3, r4
    L39820:
    lwz r4, 0x18c(r30)
    lbz r3, 0x45(r3)
    lbz r0, 0x45(r4)
    extsb r3, r3
    extsb r0, r0
    subf r3, r3, r0
    srwi r0, r3, 31
    add r0, r0, r3
    srawi r0, r0, 1
    subf r0, r0, r31
    extsb r31, r0
    L3984c:
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    addi r3, r3, 0x3c0
    bl fn_801660A8
    lwz r6, 0x188(r30)
    lhz r5, 0x228(r30)
    lhz r4, 0x58(r6)
    lbz r6, 0x55(r6)
    bl fn_801660C4
    addi r3, r1, 0x8
    addi r4, r30, 0x1bc
    bl fn_80165E90
    lwz r0, 0x8(r1)
    lbz r3, 0xc(r1)
    stw r0, 0x10(r1)
    lbz r0, 0x10(r1)
    stb r3, 0x14(r1)
    add r31, r31, r0
    mr r3, r31
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
