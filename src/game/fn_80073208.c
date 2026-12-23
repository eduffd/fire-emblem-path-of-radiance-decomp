extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetStateTransform(float arg0, float arg1, float arg2, float arg3);
extern void Prim2DSetAlphaScale(unsigned char arg0);
extern void Prim2DEndStateSetup(void);
extern void fn_801DDAC8(void* arg0);
extern void fn_801DCD3C(void* arg0);
extern void fn_8007CB3C(void* arg0, int arg1);

extern unsigned char lbl_80311D50[0x1ea];
extern float lbl_80369368;
extern float lbl_8036936C;
extern float lbl_80369370;

void fn_80073208(void* arg0) {
    Prim2DBeginStateSetup();
    Prim2DSetStateTransform(lbl_80369368, lbl_80369368, lbl_8036936C, lbl_80369370);
    Prim2DEndStateSetup();
    fn_801DDAC8(lbl_80311D50);
    fn_801DCD3C(lbl_80311D50);
    *(short*)((char*)arg0 + 0x38) =
        *(short*)((char*)arg0 + 0x38) + *(short*)((char*)arg0 + 0x3a);
    if (*(short*)((char*)arg0 + 0x38) > 0xff) {
        *(short*)((char*)arg0 + 0x38) = 0xff;
    }
    if (*(short*)((char*)arg0 + 0x38) < 0) {
        *(short*)((char*)arg0 + 0x38) = 0;
    }
    Prim2DBeginStateSetup();
    Prim2DSetAlphaScale((unsigned char)*(short*)((char*)arg0 + 0x38));
    Prim2DEndStateSetup();
    fn_8007CB3C(*(void**)((char*)arg0 + 0x34), 0);
}
