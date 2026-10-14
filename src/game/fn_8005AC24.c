typedef struct GXColor {
    unsigned char r;
    unsigned char g;
    unsigned char b;
    unsigned char a;
} GXColor;

extern GXColor lbl_8036C438;

void fn_8005AC24(void* obj, int a, int b, int c) {
    GXColor color;
    register void (*fnptr)(void*, int, int, int, void*);
    asm {
        lwz r0, lbl_8036C438(r0)
        stw r0, 8(r1)
        lwz r12, 0x44(r3)
        lwz fnptr, 0x1c(r12)
    }
    fnptr(obj, a, b, c, &color);
}
