/* Band of game/monster_8017762C.s: .text 0x8017F474-0x8017F4B0. */

typedef struct S {
    void* f0;
    void* f4;
    void* f8;
    void* fC;
    void* f10;
    void* f14;
    void* f18;
    void* f1C;
    void* f20;
    void* f24;
    void* f28;
    void* f2C;
    void* f30;
    void* f34;
    float f38;
    int f3C;
    int f40;
} S;

typedef struct {
    float x, y, z;
} V3;

extern void* CreateProcInstance(void* arg0, int arg1);

extern unsigned char lbl_802954DC[];

void fn_8017F474(S* arg0, int arg1) {
    if (arg0 != 0) {
        void* mgr = CreateProcInstance(&lbl_802954DC, arg1);
        *(void**)((char*)mgr + 0x30) = arg0;
    }
}
