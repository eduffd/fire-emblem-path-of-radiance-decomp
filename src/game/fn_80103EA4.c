/* fn_80103EA4.c - fn_80103EA4 (.text 0x80103EA4-0x80103FA4, 0x100) carved out of
   game/monster_80103E38.s by tools.fe9.slice, and granted the .sdata2 home
   0x8036A0E0-0x8036A0E8 (config/GFEE01/splits.txt): the int-to-float casts in
   the dance expand to mwcc's unsigned bias 0x43300000_00000000, whose high word
   is the TU-private pool literal 4503599627370496.0 at that address (rows
   579/599; row 1100's grant). The pool copy stays private (row 599's
   no-pool-merge law), so the two asm readers left in game/monster_80103FA4.s
   (0x8010403C, 0x801040D8) repoint to lbl_8036A0D8@sda21+8 (row 599's repoint
   recipe), and game/data_803699F8.c stops at gap_8036A0DC while
   stops at gap_8036A0DC while game/data_8036A0E8.c carries the tail.
   Postfix -- / ++ on the two u16 counters is byte-bearing: mwcc's CSE reuses
   the condition's load in the decrement arm and reloads for the increment arm
   (stw r3,0x8(r1) | stw r3,0xc(r1) | stw r3,0xc(r1) spills, 64 insns); the
   explicit-value spelling folds the reload and loses the word. */

extern void* lbl_80367240;

int fn_80103EA4(int arg0, void* arg1) {
    void* work = *(void***)((char*)arg1 + 0x3c);

    if (*(unsigned short*)((char*)work + 0x10) != 0 &&
        *(unsigned short*)((char*)work + 0x12) < 252 &&
        (*(int*)((char*)lbl_80367240 + 0xc) & 0x01000001)) {
        (*(unsigned short*)((char*)work + 0x10))--;
        *(unsigned short*)((char*)work + 0x12) = *(unsigned short*)((char*)work + 0x12) + 1;
        *(float*)((char*)work + 0xc) =
            (float)*(unsigned short*)((char*)work + 0x10) / *(float*)((char*)work + 8);
        *(unsigned char*)((char*)work + 0x1b) = 1;
    } else if (*(unsigned short*)((char*)work + 0x10) < 192 &&
               *(unsigned short*)((char*)work + 0x12) != 0 &&
               (*(int*)((char*)lbl_80367240 + 0xc) & 0x02000002)) {
        (*(unsigned short*)((char*)work + 0x10))++;
        *(unsigned short*)((char*)work + 0x12) = *(unsigned short*)((char*)work + 0x12) - 1;
        *(float*)((char*)work + 0xc) =
            (float)*(unsigned short*)((char*)work + 0x10) / *(float*)((char*)work + 8);
        *(unsigned char*)((char*)work + 0x1b) = 1;
    }
    return 0;
}
