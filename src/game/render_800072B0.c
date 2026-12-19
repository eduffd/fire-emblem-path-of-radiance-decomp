/* game/render_800072B0.s whole-unit asm->C conversion (predicate campaign).
   1 fn(s): fn_800072B0; 36 instructions; 0 local label(s).
   claim: .text       start:0x800072B0 end:0x80007340
   Whole-unit nofralloc register-asm transcription verbatim in written DOL order,
   prologue/epilogue/blr included; the scheduler never runs over asm-function bodies.
   sda21 reads spell named-external symbols; lis@ha/@l pairs keep their relocs verbatim.
*/

extern int lbl_80367140;

asm void fn_800072B0(...) {
    nofralloc
    lwz r7, lbl_80367140(r0)
    lbz r0, 0x0(r3)
    lwz r8, 0xc(r7)
    lbz r7, 0x1(r3)
    lwz r9, 0x4(r8)
    lbz r8, 0x2(r3)
    stb r0, 0xc(r9)
    lbz r0, 0x3(r3)
    stb r7, 0xd(r9)
    lbz r7, 0x0(r4)
    stb r8, 0xe(r9)
    lbz r3, 0x1(r4)
    stb r0, 0xf(r9)
    lbz r0, 0x2(r4)
    stb r7, 0x50(r9)
    lbz r4, 0x3(r4)
    stb r3, 0x51(r9)
    lbz r3, 0x0(r5)
    stb r0, 0x52(r9)
    lbz r0, 0x1(r5)
    stb r4, 0x53(r9)
    lbz r4, 0x2(r5)
    stb r3, 0x54(r9)
    lbz r3, 0x3(r5)
    stb r0, 0x55(r9)
    lbz r0, 0x0(r6)
    stb r4, 0x56(r9)
    lbz r4, 0x1(r6)
    stb r3, 0x57(r9)
    lbz r3, 0x2(r6)
    stb r0, 0x58(r9)
    lbz r0, 0x3(r6)
    stb r4, 0x59(r9)
    stb r3, 0x5a(r9)
    stb r0, 0x5b(r9)
    blr
}
