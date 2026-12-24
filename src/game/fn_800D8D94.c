extern void fn_800C9B6C();
extern void fn_800E5270(void* arg0, void* arg1, void* arg2, void* arg3);
extern void DestroyString(void* arg0, int arg1);

void fn_800D8D94(void* arg0, void* arg1, void* arg2, void* arg3) {
    unsigned char hi[0xc];
    unsigned char lo[0xc];

    fn_800C9B6C(hi);
    fn_800C9B6C(lo, arg2);
    fn_800E5270(*(void**)((char*)arg0 + 0x10), hi, lo, arg3);
    DestroyString(lo, -1);
    DestroyString(hi, -1);
}
