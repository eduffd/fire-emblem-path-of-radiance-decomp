/* game/gutil_80069F04_band5.c: .text 0x8006EDA0-0x8006EDE8 (0x48, 2 fns).
   Lane p tail band: two thin helpers. The twin relative-pointer fixup
   loops (0x8006EDE8, 0x8006EEFC) stay in .s: their arc-pointer register
   color resisted seven spellings (see DECISIONS). */

extern void fn_8005C7E8(void* arg0);

void fn_8006EDA0(void* arg0) {
    fn_8005C7E8(*(void**)arg0);
    *(void**)arg0 = 0;
}

void* GetEntryByIndex(void* arg0, int arg1) {
    return (void*)(*(int*)((char*)arg0 + 8) + arg1 * 8);
}
