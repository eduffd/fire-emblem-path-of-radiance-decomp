extern void DestroyProcInstance(void* arg0);
extern void fn_801C18FC(int arg0);

/* fn_801CFA44: clears the word at +8 and the seven {byte +0x28, ptr +0x2c}
 * sub-entries (stride 8) of the monster struct, destroying any live
 * sub-entry pointer, then notifies fn_801C18FC(1).
 *
 * Counter-init shape note: the zero and the loop counter live in one local
 * struct so mwcc materializes the zero once into a callee-saved register
 * (live across the DestroyProcInstance call) and initializes the counter by copying
 * it (mr r30, r31) — a plain `i = 0` emits li r30, 0 instead and misses the
 * DOL by one word. */
void fn_801CFA44(void* arg0) {
    struct ZeroCount {
        int zero;
        int i;
    } s;
    char* p;

    s.zero = 0;
    *(unsigned long*)((char*)arg0 + 8) = s.zero;
    p = (char*)arg0;
    for (s.i = s.zero; s.i < 7; s.i++) {
        *(unsigned char*)(p + 0x28) = s.zero;
        if (*(unsigned long*)(p + 0x2c) != 0) {
            DestroyProcInstance(*(void**)(p + 0x2c));
            *(unsigned long*)(p + 0x2c) = s.zero;
        }
        p += 8;
    }
    fn_801C18FC(1);
}
