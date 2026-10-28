/* Band of game/monster_8017762C.s: .text 0x8017F5C8-0x8017F5EC. */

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

extern void fn_8006D8E8(void* arg0);

void fn_8017F5C8(S* arg0) {
    fn_8006D8E8(arg0->f34);
}
