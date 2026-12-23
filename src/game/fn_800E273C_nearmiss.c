extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetStateTransform(float arg0, float arg1, float arg2, float arg3);
extern void Prim2DSetTextureObject(int arg0, int arg1);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddPrimitive(int arg0);
extern void Prim2DSetQuadRect(float arg0, float arg1, float arg2, float arg3);
extern void Prim2DSetColor(unsigned char arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3);
extern void Prim2DIncrementPrimCount(void);

extern float lbl_80369EE8;
extern float lbl_80369EEC;

void fn_800E273C(void* arg0) {
    int mode;
    int c;
    int d;
    int a;
    int b;
    int v;
    mode = 0x10;
    a = *(int*)((char*)arg0 + 0x54);
    b = *(int*)((char*)arg0 + 0x58);
    c = *(int*)((char*)arg0 + 0x5c) - a;
    d = *(int*)((char*)arg0 + 0x60) - b;
    v = (int)(*(float*)((char*)(*(void**)((char*)arg0 + 0x38)) + 0x6c) *
              (float)*(unsigned char*)((char*)arg0 + 0x53));
    if (*(unsigned char*)((char*)arg0 + 0x64) != 0) {
        mode = 0x800;
    }
    Prim2DBeginStateSetup();
    Prim2DSetStateTransform(lbl_80369EE8, lbl_80369EE8, (float)*(int*)((char*)arg0 + 0x44), lbl_80369EEC);
    Prim2DSetTextureObject(0, mode);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetQuadRect((float)a, (float)b, (float)c, (float)d);
    Prim2DSetColor(*(unsigned char*)((char*)arg0 + 0x50), *(unsigned char*)((char*)arg0 + 0x51),
                *(unsigned char*)((char*)arg0 + 0x52), (unsigned char)v);
    Prim2DIncrementPrimCount();
}
