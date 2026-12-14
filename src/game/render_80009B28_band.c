/* game/render_80007870.s carve: fn_80009B28 (.text 0x80009B28-0x80009B80,
   88B). Dance-free tail band of the dance-bearing unit (standing order
   22, row 346): no dance shape, no calls; the 7 lwz reads of lbl_80367140
   (sbss 4byte) go named-external int scalar (row 2175). nofralloc
   register-asm transcription (rows 2175/2185 recipe). */


extern int lbl_80367140;

asm void fn_80009B28(...) {
    nofralloc
    lwz r3, lbl_80367140(r0)
    li r0, 0x1
    li r6, 0xff
    li r5, 0x80
    stb r0, 0xa8(r3)
    li r4, 0x0
    li r0, 0x2
    lwz r3, lbl_80367140(r0)
    stb r6, 0x23(r3)
    lwz r3, lbl_80367140(r0)
    stb r5, 0x24(r3)
    lwz r3, lbl_80367140(r0)
    stw r4, 0x2c(r3)
    lwz r3, lbl_80367140(r0)
    stw r4, 0x30(r3)
    lwz r4, lbl_80367140(r0)
    lhz r3, 0x20(r4)
    rlwinm r3, r3, 0, 20, 16
    sth r3, 0x20(r4)
    lwz r3, lbl_80367140(r0)
    stb r0, 0xa8(r3)
    blr
}
