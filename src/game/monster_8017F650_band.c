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

extern void* CreateProcInstance(void* arg0, int arg1);
extern void fn_8009822C(void* arg0, void* arg1);
extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetStateTransform(float arg0, float arg1, float arg2, float arg3);
extern void Prim2DLoadTexture(void* arg0, int arg1, int arg2);
extern void Prim2DSetAlphaScale(unsigned char arg0);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddPrimitive(int arg0);
extern void Prim2DSetQuadOffset(float arg0, float arg1, float arg2, float arg3, float arg4, float arg5);
extern void Prim2DCompleteQuad(void);
extern void Prim2DIncrementPrimCount(void);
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
    Prim2DBeginStateSetup();
    Prim2DSetStateTransform(out.x + arg0->f38, out.y, lbl_8036AC7C, lbl_8036AC48);
    Prim2DLoadTexture(arg0->f34, 0xA, 0x11);
    Prim2DSetAlphaScale((unsigned char)arg0->f40);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetQuadOffset(lbl_8036AC8C, lbl_8036AC30, lbl_8036AC30, lbl_8036AC30, lbl_8036AC90, lbl_8036AC74);
    Prim2DCompleteQuad();
    Prim2DIncrementPrimCount();
    fn_80009B28();
}

void fn_8017F70C(S* arg0, int arg1) {
    void* mgr = CreateProcInstance(&lbl_802954B0, arg1);
    *(void**)((char*)mgr + 0x30) = arg0;
}
