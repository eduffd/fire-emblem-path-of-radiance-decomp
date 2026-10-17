extern void fn_800E56CC(void* arg0);
extern void fn_800D75C4(void* arg0);
extern void* lbl_803678C8;
extern void* lbl_80367918;

int fn_800ED77C(void) {
    if (*(void**)((char*)lbl_803678C8 + 0x440) != 0) {
        fn_800E56CC(*(void**)((char*)lbl_803678C8 + 0x440));
    }
    fn_800D75C4(lbl_80367918);
    return 0;
}
