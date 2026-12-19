/* game/monster_80097740.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_80097740; 140 instructions; 35 local label(s).
   claim: .text       start:0x80097740 end:0x80097970
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern unsigned char lbl_803120C0[];
extern unsigned char lbl_80330EAC[];
extern int lbl_80367500;
extern int lbl_80367504;

asm void fn_80097740(...) {
    nofralloc
    lis r3, lbl_80330EAC@ha
    addi r3, r3, lbl_80330EAC@l
    addi r4, r3, 0x8a0
    lha r3, 0x8a0(r3)
    cmpwi r3, 0x0
    beq L97760
    addi r0, r3, 0x1
    sth r0, 0x0(r4)
    L97760:
    lis r5, lbl_803120C0@ha
    addi r5, r5, lbl_803120C0@l
    addi r6, r5, 0x14
    addi r7, r5, 0x28
    L97770:
    lha r8, 0x0(r4)
    slwi r5, r8, 2
    addi r0, r5, 0x4
    lbzx r0, r4, r0
    cmpwi r0, 0x23
    beq L9795C
    bge L977B0
    cmpwi r0, 0x20
    beq L977E8
    bge L977A4
    cmpwi r0, 0x0
    beqlr
    b L9795C
    L977A4:
    cmpwi r0, 0x22
    bge L978E0
    b L97864
    L977B0:
    cmpwi r0, 0x53
    beq L9795C
    bge L977D0
    cmpwi r0, 0x50
    bgelr
    cmpwi r0, 0x25
    bge L9795C
    b L97958
    L977D0:
    cmpwi r0, 0x55
    bge L9795C
    b L977E0
    blr
    L977E0:
    mr r3, r8
    b L9795C
    L977E8:
    lis r3, lbl_803120C0@ha
    addic. r3, r3, 0x20C0
    beq L9781C
    lwz r5, 0x0(r3)
    cmplwi r5, 0x0
    beq L97808
    lwz r0, 0x280(r5)
    b L9780C
    L97808:
    li r0, 0x0
    L9780C:
    cmplwi r0, 0x0
    beq L9781C
    stw r3, lbl_80367500(r0)
    b L97824
    L9781C:
    li r0, 0x0
    stw r0, lbl_80367500(r0)
    L97824:
    cmplwi r6, 0x0
    beq L97854
    lwz r3, 0x0(r6)
    cmplwi r3, 0x0
    beq L97840
    lwz r0, 0x280(r3)
    b L97844
    L97840:
    li r0, 0x0
    L97844:
    cmplwi r0, 0x0
    beq L97854
    stw r6, lbl_80367504(r0)
    b L9785C
    L97854:
    li r0, 0x0
    stw r0, lbl_80367504(r0)
    L9785C:
    lha r3, 0x0(r4)
    b L9795C
    L97864:
    cmplwi r6, 0x0
    beq L97894
    lwz r3, 0x0(r6)
    cmplwi r3, 0x0
    beq L97880
    lwz r0, 0x280(r3)
    b L97884
    L97880:
    li r0, 0x0
    L97884:
    cmplwi r0, 0x0
    beq L97894
    stw r6, lbl_80367500(r0)
    b L9789C
    L97894:
    li r0, 0x0
    stw r0, lbl_80367500(r0)
    L9789C:
    lis r3, lbl_803120C0@ha
    addic. r3, r3, 0x20C0
    beq L978D0
    lwz r5, 0x0(r3)
    cmplwi r5, 0x0
    beq L978BC
    lwz r0, 0x280(r5)
    b L978C0
    L978BC:
    li r0, 0x0
    L978C0:
    cmplwi r0, 0x0
    beq L978D0
    stw r3, lbl_80367504(r0)
    b L978D8
    L978D0:
    li r0, 0x0
    stw r0, lbl_80367504(r0)
    L978D8:
    lha r3, 0x0(r4)
    b L9795C
    L978E0:
    cmplwi r7, 0x0
    beq L97910
    lwz r3, 0x0(r7)
    cmplwi r3, 0x0
    beq L978FC
    lwz r0, 0x280(r3)
    b L97900
    L978FC:
    li r0, 0x0
    L97900:
    cmplwi r0, 0x0
    beq L97910
    stw r7, lbl_80367500(r0)
    b L97918
    L97910:
    li r0, 0x0
    stw r0, lbl_80367500(r0)
    L97918:
    cmplwi r6, 0x0
    beq L97948
    lwz r3, 0x0(r6)
    cmplwi r3, 0x0
    beq L97934
    lwz r0, 0x280(r3)
    b L97938
    L97934:
    li r0, 0x0
    L97938:
    cmplwi r0, 0x0
    beq L97948
    stw r6, lbl_80367504(r0)
    b L97950
    L97948:
    li r0, 0x0
    stw r0, lbl_80367504(r0)
    L97950:
    lha r3, 0x0(r4)
    b L9795C
    L97958:
    mr r3, r8
    L9795C:
    lha r5, 0x0(r4)
    addi r0, r5, 0x1
    sth r0, 0x0(r4)
    b L97770
    blr
}
