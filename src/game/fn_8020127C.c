/* fn_8020127C (20B, .text 0x8020127C-0x80201290) carved from
   game/monster_80201174.s. EuRgb60HzProc class-table getter: returns
   whether bit 5 (0x20) of the system flags word lbl_803682A4 is clear.
   DOL idiom: rlwinm 0,26,26 (in-place 0x20 mask, MSB-numbered) + cntlzw
   + srwi-5 materializes the zero-test as 0/1 without a branch - the
   same cntlzw/srwi-5 equality family as fn_80005E98's subfic/cntlzw/
   srwi spelling (x == C drops the subfic when C == 0). The == 0
   spelling isel-fuses the AND+EQ0 pair to rlwinm-27-31-31 + xori 1
   (16B, the row-2040 wall); the !() form routes the test through the
   NOT node's zero-test and keeps the in-place mask + cntlzw shape
   (20B, measured EXACT modulo the sda21 reloc slot; named-local
   materialization and unsigned decl both still fuse). */
extern int lbl_803682A4;

int fn_8020127C(void) {
    return !(lbl_803682A4 & 0x20);
}