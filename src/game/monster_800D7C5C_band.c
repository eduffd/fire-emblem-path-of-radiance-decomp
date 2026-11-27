extern void* lbl_803678A8;
extern void* lbl_803678C8;

extern void fn_800D758C(void* arg0);
extern void fn_800D75C4(void* arg0);
extern void* fn_800DC3C0(void* arg0);
extern void fn_800DA5AC(void* arg0, int arg1);

int fn_800D7C5C(void) {
    fn_800D758C(lbl_803678A8);
    fn_800D758C(lbl_803678C8);
    return 0;
}

int fn_800D7C8C(void) {
    fn_800DA5AC(fn_800DC3C0(*(void**)((char*)lbl_803678A8 + 0x424)), 1);
    fn_800D75C4(lbl_803678C8);
    return 0;
}

int fn_800D7CC8(void) {
    fn_800DA5AC(fn_800DC3C0(*(void**)((char*)lbl_803678A8 + 0x424)), 0);
    fn_800D75C4(lbl_803678C8);
    return 0;
}
