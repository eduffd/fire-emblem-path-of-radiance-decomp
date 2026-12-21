/* src/game/monster_80097AB4.c whole-unit asm->C conversion.
   1 fn(s): fn_80097AB4; 376 instructions.
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
   addic. symbol operands use the numeric low-16 word; the matching
   R_PPC_ADDR16_LO reloc is appended by tools/fe9/reloc_insert.py.
*/
extern void fn_800340E4(...);
extern unsigned char lbl_803120C0[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367500;
extern int lbl_80367504;
extern float lbl_803697BC;
extern float lbl_803697C4;

asm void fn_80097AB4(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    lis r3, lbl_803120C0@ha
    lfs f0, lbl_803697BC(r0)
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    addi r31, r3, lbl_803120C0@l
    li r26, 0x0
    lis r3, lbl_80330EAC@ha
    addi r4, r3, lbl_80330EAC@l
    addi r28, r31, 0x14
    addi r30, r4, 0x8a0
    mr r3, r30
    stw r26, 0x0(r31)
    lha r25, 0x8a0(r4)
    stfs f0, 0x4(r31)
    stfs f0, 0x8(r31)
    stfs f0, 0xc(r31)
    stfs f0, 0x10(r31)
    stw r26, 0x14(r31)
    stfs f0, 0x18(r31)
    stfs f0, 0x1c(r31)
    stfs f0, 0x20(r31)
    stfs f0, 0x24(r31)
    stw r26, 0x28(r31)
    stfs f0, 0x2c(r31)
    stfs f0, 0x30(r31)
    stfs f0, 0x34(r31)
    stfs f0, 0x38(r31)
    stw r4, 0x0(r31)
    bl fn_800340E4
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r29, r3, 0x2e0
    L97B3C:
    lha r0, 0x0(r30)
    slwi r5, r0, 2
    addi r0, r5, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L97BA4
    bge L97B70
    cmpwi r0, 0x4
    beq L97B7C
    bge L97BC0
    cmpwi r0, 0x0
    beq L97BD0
    b L97BC0
    L97B70:
    cmpwi r0, 0x54
    beq L97BD0
    b L97BC0
    L97B7C:
    lis r3, lbl_803120C0@ha
    lis r4, lbl_80330EAC@ha
    lwz r0, lbl_803120C0@l(r3)
    addi r3, r4, lbl_80330EAC@l
    cmplw r3, r0
    bne L97BC0
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r26, r0
    b L97BC0
    L97BA4:
    lis r3, lbl_803120C0@ha
    lwz r0, lbl_803120C0@l(r3)
    cmplw r29, r0
    bne L97BC0
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r26, r0
    L97BC0:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L97B3C
    L97BD0:
    xoris r3, r26, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_803120C0@ha
    lfd f1, lbl_803697C4+4(r0)
    addi r26, r3, lbl_803120C0@l
    stw r0, 0x8(r1)
    mr r3, r30
    li r27, 0x0
    lfd f0, 0x8(r1)
    sth r25, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x4(r26)
    bl fn_800340E4
    L97C08:
    lha r0, 0x0(r30)
    slwi r5, r0, 2
    addi r0, r5, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L97C70
    bge L97C3C
    cmpwi r0, 0x3
    beq L97C48
    bge L97C8C
    cmpwi r0, 0x0
    beq L97C9C
    b L97C8C
    L97C3C:
    cmpwi r0, 0x54
    beq L97C9C
    b L97C8C
    L97C48:
    lis r3, lbl_803120C0@ha
    lis r4, lbl_80330EAC@ha
    lwz r0, lbl_803120C0@l(r3)
    addi r3, r4, lbl_80330EAC@l
    cmplw r3, r0
    bne L97C8C
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    b L97C8C
    L97C70:
    lis r3, lbl_803120C0@ha
    lwz r0, lbl_803120C0@l(r3)
    cmplw r29, r0
    bne L97C8C
    addi r0, r5, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    L97C8C:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L97C08
    L97C9C:
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_803120C0@ha
    lfd f3, lbl_803697C4+4(r0)
    addi r4, r3, lbl_803120C0@l
    stw r0, 0x8(r1)
    mr r3, r30
    lfs f1, 0x4(r26)
    extsh r26, r25
    lfd f2, 0x8(r1)
    li r27, 0x0
    lfs f0, lbl_803697BC(r0)
    fsubs f2, f2, f3
    sth r25, 0x0(r30)
    stfs f1, 0x10(r4)
    stfs f2, 0x8(r4)
    stfs f0, 0xc(r4)
    stw r29, 0x0(r28)
    bl fn_800340E4
    L97CEC:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L97D50
    bge L97D20
    cmpwi r0, 0x4
    beq L97D2C
    bge L97D68
    cmpwi r0, 0x0
    beq L97D78
    b L97D68
    L97D20:
    cmpwi r0, 0x54
    beq L97D78
    b L97D68
    L97D2C:
    lis r3, lbl_80330EAC@ha
    lwz r0, 0x0(r28)
    addi r3, r3, lbl_80330EAC@l
    cmplw r3, r0
    bne L97D68
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    b L97D68
    L97D50:
    lwz r0, 0x0(r28)
    cmplw r29, r0
    bne L97D68
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r27, r0
    L97D68:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L97CEC
    L97D78:
    xoris r3, r27, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r30
    lfd f1, lbl_803697C4+4(r0)
    li r25, 0x0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    sth r26, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x18(r31)
    bl fn_800340E4
    L97DA8:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L97E0C
    bge L97DDC
    cmpwi r0, 0x3
    beq L97DE8
    bge L97E24
    cmpwi r0, 0x0
    beq L97E34
    b L97E24
    L97DDC:
    cmpwi r0, 0x54
    beq L97E34
    b L97E24
    L97DE8:
    lis r3, lbl_80330EAC@ha
    lwz r0, 0x0(r28)
    addi r3, r3, lbl_80330EAC@l
    cmplw r3, r0
    bne L97E24
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L97E24
    L97E0C:
    lwz r0, 0x0(r28)
    cmplw r29, r0
    bne L97E24
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L97E24:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L97DA8
    L97E34:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    lfs f1, 0x18(r31)
    stw r0, 0x8(r1)
    addi r0, r3, 0x5c0
    lfd f3, lbl_803697C4+4(r0)
    mr r3, r30
    lfd f2, 0x8(r1)
    extsh r27, r26
    lfs f0, lbl_803697BC(r0)
    li r25, 0x0
    fsubs f2, f2, f3
    sth r26, 0x0(r30)
    stfs f1, 0x24(r31)
    stfs f2, 0x1c(r31)
    stfs f0, 0x20(r31)
    stw r0, 0x28(r31)
    bl fn_800340E4
    L97E88:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0x10
    beq L97EEC
    bge L97EBC
    cmpwi r0, 0x4
    beq L97EC8
    bge L97F04
    cmpwi r0, 0x0
    beq L97F14
    b L97F04
    L97EBC:
    cmpwi r0, 0x54
    beq L97F14
    b L97F04
    L97EC8:
    lis r3, lbl_80330EAC@ha
    lwz r0, 0x28(r31)
    addi r3, r3, lbl_80330EAC@l
    cmplw r3, r0
    bne L97F04
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L97F04
    L97EEC:
    lwz r0, 0x28(r31)
    cmplw r29, r0
    bne L97F04
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L97F04:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L97E88
    L97F14:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    mr r3, r30
    lfd f1, lbl_803697C4+4(r0)
    li r25, 0x0
    stw r0, 0x8(r1)
    lfd f0, 0x8(r1)
    sth r27, 0x0(r30)
    fsubs f0, f0, f1
    stfs f0, 0x2c(r31)
    bl fn_800340E4
    L97F44:
    lha r0, 0x0(r30)
    slwi r4, r0, 2
    addi r0, r4, 0x4
    lbzx r0, r30, r0
    cmpwi r0, 0xf
    beq L97FA8
    bge L97F78
    cmpwi r0, 0x3
    beq L97F84
    bge L97FC0
    cmpwi r0, 0x0
    beq L97FD0
    b L97FC0
    L97F78:
    cmpwi r0, 0x54
    beq L97FD0
    b L97FC0
    L97F84:
    lis r3, lbl_80330EAC@ha
    lwz r0, 0x28(r31)
    addi r3, r3, lbl_80330EAC@l
    cmplw r3, r0
    bne L97FC0
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    b L97FC0
    L97FA8:
    lwz r0, 0x28(r31)
    cmplw r29, r0
    bne L97FC0
    addi r0, r4, 0x6
    lhax r0, r30, r0
    extsb r25, r0
    L97FC0:
    lha r3, 0x0(r30)
    addi r0, r3, 0x1
    sth r0, 0x0(r30)
    b L97F44
    L97FD0:
    xoris r3, r25, 0x8000
    lis r0, 0x4330
    stw r3, 0xc(r1)
    lis r3, lbl_803120C0@ha
    lfs f1, 0x2c(r31)
    addic. r3, r3, 0x20c0
    stw r0, 0x8(r1)
    lfd f3, lbl_803697C4+4(r0)
    lfd f2, 0x8(r1)
    lfs f0, lbl_803697BC(r0)
    fsubs f2, f2, f3
    sth r27, 0x0(r30)
    stfs f1, 0x38(r31)
    stfs f2, 0x30(r31)
    stfs f0, 0x34(r31)
    beq L98038
    lwz r4, 0x0(r3)
    cmplwi r4, 0x0
    beq L98024
    lwz r0, 0x280(r4)
    b L98028
    L98024:
    li r0, 0x0
    L98028:
    cmplwi r0, 0x0
    beq L98038
    stw r3, lbl_80367500(r0)
    b L98040
    L98038:
    li r0, 0x0
    stw r0, lbl_80367500(r0)
    L98040:
    cmplwi r28, 0x0
    beq L98070
    lwz r3, 0x0(r28)
    cmplwi r3, 0x0
    beq L9805C
    lwz r0, 0x280(r3)
    b L98060
    L9805C:
    li r0, 0x0
    L98060:
    cmplwi r0, 0x0
    beq L98070
    stw r28, lbl_80367504(r0)
    b L98078
    L98070:
    li r0, 0x0
    stw r0, lbl_80367504(r0)
    L98078:
    mr r3, r30
    bl fn_800340E4
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}
