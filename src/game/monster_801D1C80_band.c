/* game/monster_801D0460.s carve: fn_801D1C80 (.text 0x801D1C80-0x801D1CAC, 44B).
   Dance-free isolate of the dance-bearing unit (standing order 22, row 346):
   fn_801D0480/107C/15D4/1CAC/2118 carry the (float)(int) cast expansion
   (lis 0x4330 stack-pack + xoris 0x8000 + lfd from .sdata2 bias words) and
   stay .s; this fn reads no sdata2 word. nofralloc register-asm
   transcription (rows 2175/2185 recipe).*/

asm void fn_801D1C80(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lwz r12, 0x0(r3)
    lwz r12, 0x20(r12)
    mtctr r12
    bctrl
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
