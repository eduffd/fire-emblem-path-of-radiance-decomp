extern void fn_800C9B6C(void* arg0, void* arg1);
extern void fn_800D9458(void* arg0, void* arg1, int arg2);
extern void* lbl_803678B8;

void fn_800DAA94(void* arg0, void* arg1, int arg2) {
    fn_800C9B6C(arg0, (char*)(*(void**)((char*)arg1 + 0x48)) + arg2 * 12);
}

void fn_800DAAC0(void* arg0, int arg1) {
    fn_800D9458(lbl_803678B8, arg0, arg1);
}
