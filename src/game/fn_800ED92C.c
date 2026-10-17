extern void fn_800E56CC(void* arg0);
extern void* lbl_803678C8;

int fn_800ED92C(void) {
    if (*(void**)((char*)lbl_803678C8 + 0x440) != 0) {
        fn_800E56CC(*(void**)((char*)lbl_803678C8 + 0x440));
    }
    return 0;
}
