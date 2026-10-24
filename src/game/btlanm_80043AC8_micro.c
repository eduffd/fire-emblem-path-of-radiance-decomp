extern unsigned int lbl_803682A4;
extern void* lbl_803672AC;

extern void fn_80068550(void*);
extern void fn_800C4588(void*);
extern void fn_800432D8(void*);

void fn_80043AC8(void* arg0) {
    void* q;

    fn_80068550(*(void**)((char*)arg0 + 0x54));
    q = *(void**)((char*)arg0 + 0x58);
    fn_800C4588(*(void**)((char*)q + 0x114));
    *(void**)((char*)q + 0x114) = 0;
    fn_800C4588(q);
    lbl_803682A4 &= ~0x8u;
}

void fn_80043B20(void) {
    fn_800432D8(lbl_803672AC);
}
