extern void DestroyProcInstances(void*);
extern void* CreateProcInstance(void*, int);
extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetStateTransform(float, float, float, float);
extern void Prim2DSetTextureObject(int, int);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddPrimitive(int);
extern void Prim2DSetQuadRect(float, float, float, float);
extern void Prim2DIncrementPrimCount(void);

extern unsigned char lbl_802899C0[];
extern float lbl_80369690;
extern float lbl_803696B0;
extern float lbl_803696B4;
extern float lbl_803696B8;

int fn_800894F8(void) {
    DestroyProcInstances(lbl_802899C0);
    return 1;
}

int fn_80089524(void) {
    CreateProcInstance(lbl_802899C0, 4);
    return 1;
}

void fn_80089554(void) {
    Prim2DBeginStateSetup();
    Prim2DSetStateTransform(lbl_80369690, lbl_80369690, lbl_80369690, lbl_803696B0);
    Prim2DSetTextureObject(0, 0x800);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetQuadRect(lbl_80369690, lbl_80369690, lbl_803696B4, lbl_803696B8);
    Prim2DIncrementPrimCount();
}
