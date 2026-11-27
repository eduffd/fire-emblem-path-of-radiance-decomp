extern void* lbl_803678B8;

extern void fn_800D7540(void* arg0);
extern void fn_800D7564(void* arg0);

void fn_800DA2CC(void* arg0) {
    register void* base = lbl_803678B8;
    void* old = *(void**)((char*)base + 0x30);
    if (old != 0) {
        fn_800D7540(old);
    }
    *(void**)((char*)base + 0x30) = arg0;
    fn_800D7564(*(void**)((char*)base + 0x30));
}
