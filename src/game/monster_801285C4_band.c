/* Two-function band of game/monster_80127C74.s: .text 0x801285C4-0x80128630. */

typedef struct {
    unsigned char pad00[0x40];
    float f40;
    float f44;
} T618;

typedef struct {
    unsigned char pad00[0x18];
    T618* f18;
    unsigned char pad1c[0x14];
    float f30;
    float f34;
} S5C4;

extern float fn_801099A0(T618*, int);

void fn_801285C4(S5C4* obj) {
    T618* w;

    w = obj->f18;
    obj->f30 = fn_801099A0(w, 0);
    obj->f34 = fn_801099A0(w, 1);
}

void fn_80128618(S5C4* obj) {
    float a;
    float b;
    T618* p;

    p = obj->f18;
    a = obj->f30;
    b = obj->f34;
    p->f40 = a;
    p->f44 = b;
}
