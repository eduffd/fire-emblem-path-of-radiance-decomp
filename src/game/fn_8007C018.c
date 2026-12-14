/* fn_8007C018 (44B), carved from game/gutil_8007B9EC.s, wave-2 lane d50-w2c. */

extern void fn_80200270(void* arg0);

void fn_8007C018(void* arg0) {
    if (*(unsigned int*)((char*)arg0 + 0x30) != 0)
        fn_80200270(*(void**)*(void**)((char*)arg0 + 0x34));
}
