/* Band of game/monster_800B49D0.s: .text 0x800B6B20-0x800B6B94. */

typedef struct S {
    void* f0;
    int f4;
    int f8;
} S;

extern void* fn_800C0658(void);
extern void fn_8000CAA0(void* arg0, void* arg1);
extern void fn_80013864(void);
extern void fn_8000C188(void* arg0);

extern void* lbl_80367240;
extern unsigned char lbl_8028D298[];

int fn_800B6B20(void) {
    fn_8000CAA0(lbl_8028D298, fn_800C0658());
    fn_80013864();
    return 1;
}

void fn_800B6B58(void* arg0) {
    S* p = lbl_80367240;
    int a = p->f4;
    int b = p->f8;
    if ((b ^ a) & a & 0x1f70) {
        fn_8000C188(arg0);
    }
}
