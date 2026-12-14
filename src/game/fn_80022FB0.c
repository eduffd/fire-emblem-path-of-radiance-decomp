/* fn_80022FB0 (20B) tail carve of game/item_8001FC40.s (wave-2 lane d50-w2b).
   Whole-body asm-block transcription: clrlwi+slwi+add+mr, frame 0. */

int fn_80022FB0(int arg0) {
    asm {
        clrlwi r4, r3, 16
        slwi r0, r3, 16
        add r4, r4, r0
        mr r3, r4
    }
}
