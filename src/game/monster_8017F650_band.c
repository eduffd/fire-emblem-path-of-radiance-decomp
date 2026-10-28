/* Band of game/monster_8017762C.s: .text 0x8017F650-0x8017F744. */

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

extern void* fn_8000CAF0(void* arg0, int arg1);
extern void fn_8009822C(void* arg0, void* arg1);
extern void fn_8000A258(void);
extern void fn_80009D74(float arg0, float arg1, float arg2, float arg3);
extern void fn_80009F90(void* arg0, int arg1, int arg2);
extern void fn_80009B8C(unsigned char arg0);
extern void fn_8000A248(void);
extern void fn_80007898(int arg0);
extern void fn_8000770C(float arg0, float arg1, float arg2, float arg3, float arg4, float arg5);
extern void fn_800075D8(void);
extern void fn_80007884(void);
extern void fn_80009B28(void);

extern unsigned char lbl_802954B0[];

extern float lbl_8036AC30;
extern float lbl_8036AC48;
extern float lbl_8036AC74;
extern float lbl_8036AC7C;
extern float lbl_8036AC8C;
extern float lbl_8036AC90;

void fn_8017F650(S* arg0) {
    V3 out;
    V3 pos;
    fn_8009822C(&pos, arg0->f30);
    out = pos;
    fn_8000A258();
    fn_80009D74(out.x + arg0->f38, out.y, lbl_8036AC7C, lbl_8036AC48);
    fn_80009F90(arg0->f34, 0xA, 0x11);
    fn_80009B8C((unsigned char)arg0->f40);
    fn_8000A248();
    fn_80007898(1);
    fn_8000770C(lbl_8036AC8C, lbl_8036AC30, lbl_8036AC30, lbl_8036AC30, lbl_8036AC90, lbl_8036AC74);
    fn_800075D8();
    fn_80007884();
    fn_80009B28();
}

void fn_8017F70C(S* arg0, int arg1) {
    void* mgr = fn_8000CAF0(&lbl_802954B0, arg1);
    *(void**)((char*)mgr + 0x30) = arg0;
}
