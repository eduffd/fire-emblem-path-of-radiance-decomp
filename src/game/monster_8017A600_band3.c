/* Band of game/monster_8017A600.s: .text 0x8017A9DC-0x8017AAA0. */

typedef struct W {
    void* f0;
    unsigned char* f4;
    void* f8;
    unsigned char fC;
    void* f10;
} W;

typedef struct M {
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
    void* f38;
} M;

extern void* CreateProcChild(void* arg0, int arg1);
extern void ProcJumpToLabel(void* arg0, int arg1);

extern unsigned char lbl_80295370[];

unsigned int fn_8017A9DC(W* arg0) {
    unsigned char* p = arg0->f4;
    arg0->f4 = p + 1;
    return *p;
}

void fn_8017A9F0(void* arg0, void* arg1, int arg2) {
    M* m = (M*)CreateProcChild(lbl_80295370, arg2);
    m->f30 = arg0;
    m->f38 = arg1;
    ProcJumpToLabel(m, 3);
}

void fn_8017AA48(void* arg0, void* arg1, int arg2) {
    M* m = (M*)CreateProcChild(lbl_80295370, arg2);
    m->f30 = arg0;
    m->f38 = arg1;
    ProcJumpToLabel(m, 0);
}
