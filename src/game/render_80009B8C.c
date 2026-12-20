/* game/render_80009B8C.s whole-unit asm->C conversion (predicate campaign).
   2 fn(s): fn_80009B98, fn_80009BC0; 23 instructions; 0 local label(s).
   claim: .text       start:0x80009B98 end:0x80009BF4
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern int lbl_80367140;

asm void fn_80009B98(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    li r0, 0x0
    stw r0, 0x2c(r3)
    lwz r3, lbl_80367140(r0)
    stw r0, 0x30(r3)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    rlwinm r0, r0, 0, 20, 16
    sth r0, 0x20(r3)
    blr
}

asm void fn_80009BC0(...) {
    nofralloc
    lwz r5, lbl_80367140(r0)
    stw r3, 0x2c(r5)
    lwz r3, lbl_80367140(r0)
    stw r4, 0x30(r3)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    rlwinm r0, r0, 0, 20, 16
    sth r0, 0x20(r3)
    lwz r3, lbl_80367140(r0)
    lhz r0, 0x20(r3)
    ori r0, r0, 0x2000
    sth r0, 0x20(r3)
    blr
}
