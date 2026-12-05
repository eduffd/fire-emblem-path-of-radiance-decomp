/* UNREGISTERED near-miss draft for game/gutil_8005C7C8.s fn fn_8005EB5C
   (.text 0x8005EB5C-0x8005EB80, 36B); not in configure.py/splits.txt, so
   the .s claim and relink are unchanged. Exact DOL size, but 2/9 words
   byte-exact: the DOL emits a 2-deep software-pipelined lbz/stb copy
   (lbz r5,0(r4); lbz r0,1(r4); stb r5,0x88(r3); lbz r5,2(r4); stb r0,
   0x89(r3); lbz r0,3(r4); stb r5,0x8a(r3); stb r0,0x8b(r3)) with the
   r5/r0 temps rotating, while every C spelling tried collapses to a
   serial L,S,L,S,L,S,L,S chain all in r0 (7/9 words differ). Tried:
   (v1) four direct ((unsigned char*)arg0)[0x88+i] = ((unsigned
   char*)arg1)[i] statements; (v2) a 4-iteration for loop unrolled by
   mwcc to the same serial chain. Both obj bytes identical. Next lever:
   a source shape that makes mwcc keep two loads in flight - a do-while
   with pointer increments, volatile byte temps, or an explicit two-phase
   load-then-store split - so the scheduler pipelines instead of
   serialising each store behind its load. */
void fn_8005EB5C(void *arg0, void *arg1) {
    ((unsigned char *)arg0)[0x88] = ((unsigned char *)arg1)[0];
    ((unsigned char *)arg0)[0x89] = ((unsigned char *)arg1)[1];
    ((unsigned char *)arg0)[0x8a] = ((unsigned char *)arg1)[2];
    ((unsigned char *)arg0)[0x8b] = ((unsigned char *)arg1)[3];
}
