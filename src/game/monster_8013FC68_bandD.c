typedef struct Obj2 {
    unsigned char pad00[0x128];
    float f128;
} Obj2;

extern void fn_8008D264(void* p, int f, short b, float v, short c);
extern void fn_8008D000(void* p, int f, short b, short c);

void fn_801427D4(Obj2* a, int b, int c, int d, void** e, int f) {
    fn_8008D264(*e, f, b, a->f128, c);
}

void fn_80142814(Obj2* a, int b, int c, int d, void** e, int f) {
    fn_8008D000(*e, f, b, c);
}
