/* Band of game/monster_8017762C.s: .text 0x8017F86C-0x8017F9D4. */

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
extern void* fn_8006D948(char* arg0);
extern void fn_80059208(void* arg0, int arg1);
extern void fn_8005C8B4(char* arg0);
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

extern char lbl_802788B8[];

extern float lbl_8036AC30;
extern float lbl_8036AC48;
extern float lbl_8036AC74;
extern float lbl_8036AC7C;
extern float lbl_8036AC88;
extern float lbl_8036AC98;
extern float lbl_8036AC9C;

void fn_8017F8EC(S* arg0);

void fn_8017F86C(S* arg0) {
    fn_8006D8E8(arg0->f34);
}

void fn_8017F890(S* arg0) {
    arg0->f3C = 0;
    arg0->f40 = 0xFF;
    arg0->f34 = fn_8006D948(lbl_802788B8 + 0x122);
    fn_80059208((void*)fn_8017F8EC, (int)arg0);
}

void fn_8017F8EC(S* arg0) {
    V3 out;
    V3 pos;
    fn_8009822C(&pos, arg0->f30);
    out = pos;
    Prim2DBeginStateSetup();
    Prim2DSetStateTransform(out.x, out.y + arg0->f38, lbl_8036AC7C, lbl_8036AC48);
    Prim2DLoadTexture(arg0->f34, 0x9, 0x11);
    Prim2DSetAlphaScale((unsigned char)arg0->f40);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetQuadOffset(lbl_8036AC98, lbl_8036AC30, lbl_8036AC30, lbl_8036AC30, lbl_8036AC9C, lbl_8036AC74);
    Prim2DCompleteQuad();
    Prim2DIncrementPrimCount();
    fn_80009B28();
}

void fn_8017F9A8(void) {
    fn_8005C8B4(lbl_802788B8 + 0x122);
}
