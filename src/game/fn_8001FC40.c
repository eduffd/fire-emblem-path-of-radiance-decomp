/* fn_8001FC40 (60B) head carve of game/item_8001FC40.s (wave-2 lane d50-w2b).
   Natural C: one byte store + a 4-arg tail call; frame 0x10 (LR only). */

extern void fn_8001FC7C(void* arg0, void* arg1, void* arg2, void* arg3);

void fn_8001FC40(void* arg0, void* arg1, void* arg2) {
    *(char*)((char*)arg0 + 0xc) = 1;
    fn_8001FC7C(arg0, (char*)arg0 + 0x14194, arg1, arg2);
}
