/* game/btlanm_800381EC.c whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800381EC; 225 instructions; 38 local label(s).
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

asm void fn_800381EC(...) {
    nofralloc
    lwz r5, 0x18c(r3)
    lwz r6, 0x188(r3)
    lbz r0, 0x1ab(r3)
    lbz r8, 0x44(r5)
    extsb r0, r0
    lbz r7, 0x4c(r5)
    lbz r9, 0x1d(r6)
    add r8, r8, r0
    extsb r7, r7
    add r8, r9, r8
    extsb r9, r8
    cmpw r9, r7
    ble L38224
    mr r9, r7
    L38224:
    extsb. r8, r9
    bge L38230
    li r9, 0x0
    L38230:
    lbz r8, 0x1d1(r3)
    li r10, 0x0
    extrwi. r8, r8, 1, 24
    beq L38254
    lwz r8, 0x1cc(r3)
    cmplwi r8, 0x0
    beq L38254
    mr r11, r10
    b L382B8
    L38254:
    lbz r8, 0x1d9(r3)
    extrwi. r8, r8, 1, 24
    beq L38274
    lwz r8, 0x1d4(r3)
    cmplwi r8, 0x0
    beq L38274
    li r11, 0x1
    b L382B8
    L38274:
    lbz r8, 0x1e1(r3)
    extrwi. r8, r8, 1, 24
    beq L38294
    lwz r8, 0x1dc(r3)
    cmplwi r8, 0x0
    beq L38294
    li r11, 0x2
    b L382B8
    L38294:
    lbz r8, 0x1e9(r3)
    extrwi. r8, r8, 1, 24
    beq L382B4
    lwz r8, 0x1e4(r3)
    cmplwi r8, 0x0
    beq L382B4
    li r11, 0x3
    b L382B8
    L382B4:
    li r11, -0x1
    L382B8:
    extsb. r8, r11
    bge L382C8
    li r8, 0x0
    b L382D8
    L382C8:
    extsb r8, r11
    slwi r8, r8, 3
    addi r8, r8, 0x1cc
    add r8, r3, r8
    L382D8:
    cmplwi r8, 0x0
    beq L382E8
    lwz r8, 0x0(r8)
    lbz r10, 0x1f(r8)
    L382E8:
    lbz r8, 0x1f1(r3)
    extrwi. r8, r8, 1, 24
    beq L38308
    lwz r8, 0x1ec(r3)
    cmplwi r8, 0x0
    beq L38308
    li r11, 0x0
    b L3836C
    L38308:
    lbz r8, 0x1f9(r3)
    extrwi. r8, r8, 1, 24
    beq L38328
    lwz r8, 0x1f4(r3)
    cmplwi r8, 0x0
    beq L38328
    li r11, 0x1
    b L3836C
    L38328:
    lbz r8, 0x201(r3)
    extrwi. r8, r8, 1, 24
    beq L38348
    lwz r8, 0x1fc(r3)
    cmplwi r8, 0x0
    beq L38348
    li r11, 0x2
    b L3836C
    L38348:
    lbz r8, 0x209(r3)
    extrwi. r8, r8, 1, 24
    beq L38368
    lwz r8, 0x204(r3)
    cmplwi r8, 0x0
    beq L38368
    li r11, 0x3
    b L3836C
    L38368:
    li r11, -0x1
    L3836C:
    extsb. r8, r11
    bge L3837C
    li r8, 0x0
    b L3838C
    L3837C:
    extsb r8, r11
    slwi r8, r8, 3
    addi r8, r8, 0x1ec
    add r8, r3, r8
    L3838C:
    cmplwi r8, 0x0
    beq L383A4
    lwz r8, 0x0(r8)
    lbz r8, 0x1f(r8)
    add r8, r10, r8
    extsb r10, r8
    L383A4:
    add r8, r9, r10
    extsb r8, r8
    cmpw r4, r8
    ble L3855C
    lbz r4, 0x44(r5)
    lbz r5, 0x1d(r6)
    add r0, r4, r0
    add r0, r5, r0
    extsb r5, r0
    cmpw r5, r7
    ble L383D4
    mr r5, r7
    L383D4:
    extsb. r0, r5
    bge L383E0
    li r5, 0x0
    L383E0:
    lbz r0, 0x1d1(r3)
    li r6, 0x0
    extrwi. r0, r0, 1, 24
    beq L38404
    lwz r0, 0x1cc(r3)
    cmplwi r0, 0x0
    beq L38404
    mr r4, r6
    b L38468
    L38404:
    lbz r0, 0x1d9(r3)
    extrwi. r0, r0, 1, 24
    beq L38424
    lwz r0, 0x1d4(r3)
    cmplwi r0, 0x0
    beq L38424
    li r4, 0x1
    b L38468
    L38424:
    lbz r0, 0x1e1(r3)
    extrwi. r0, r0, 1, 24
    beq L38444
    lwz r0, 0x1dc(r3)
    cmplwi r0, 0x0
    beq L38444
    li r4, 0x2
    b L38468
    L38444:
    lbz r0, 0x1e9(r3)
    extrwi. r0, r0, 1, 24
    beq L38464
    lwz r0, 0x1e4(r3)
    cmplwi r0, 0x0
    beq L38464
    li r4, 0x3
    b L38468
    L38464:
    li r4, -0x1
    L38468:
    extsb. r0, r4
    bge L38478
    li r4, 0x0
    b L38488
    L38478:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1cc
    add r4, r3, r4
    L38488:
    cmplwi r4, 0x0
    beq L38498
    lwz r4, 0x0(r4)
    lbz r6, 0x1f(r4)
    L38498:
    lbz r0, 0x1f1(r3)
    extrwi. r0, r0, 1, 24
    beq L384B8
    lwz r0, 0x1ec(r3)
    cmplwi r0, 0x0
    beq L384B8
    li r4, 0x0
    b L3851C
    L384B8:
    lbz r0, 0x1f9(r3)
    extrwi. r0, r0, 1, 24
    beq L384D8
    lwz r0, 0x1f4(r3)
    cmplwi r0, 0x0
    beq L384D8
    li r4, 0x1
    b L3851C
    L384D8:
    lbz r0, 0x201(r3)
    extrwi. r0, r0, 1, 24
    beq L384F8
    lwz r0, 0x1fc(r3)
    cmplwi r0, 0x0
    beq L384F8
    li r4, 0x2
    b L3851C
    L384F8:
    lbz r0, 0x209(r3)
    extrwi. r0, r0, 1, 24
    beq L38518
    lwz r0, 0x204(r3)
    cmplwi r0, 0x0
    beq L38518
    li r4, 0x3
    b L3851C
    L38518:
    li r4, -0x1
    L3851C:
    extsb. r0, r4
    bge L3852C
    li r4, 0x0
    b L3853C
    L3852C:
    extsb r0, r4
    slwi r4, r0, 3
    addi r4, r4, 0x1ec
    add r4, r3, r4
    L3853C:
    cmplwi r4, 0x0
    beq L38554
    lwz r4, 0x0(r4)
    lbz r0, 0x1f(r4)
    add r0, r6, r0
    extsb r6, r0
    L38554:
    add r0, r5, r6
    extsb r4, r0
    L3855C:
    cmpwi r4, 0x0
    bge L38568
    li r4, 0x0
    L38568:
    stb r4, 0x1a8(r3)
    blr
}
