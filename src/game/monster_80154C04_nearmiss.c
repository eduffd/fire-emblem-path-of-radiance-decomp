extern void GXInitTexObjFromEntry(void*, void*, unsigned short);
extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetTextureObject(void*, unsigned short);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddPrimitive(int);
extern void Prim2DSetQuadOffset(float, float, float, float, float, float);
extern void Prim2DIncrementPrimCount(void);

extern short lbl_80367BD8;
extern short lbl_80367BD0;
extern void* lbl_803680C8;
extern unsigned char MonsterTexObj[];

void fn_8015B820(short a, short b, int c) {
    register short dy, dx;

    GXInitTexObjFromEntry(lbl_803680C8, &MonsterTexObj, 0x76);
    dx = (&lbl_80367BD8)[2] - lbl_80367BD8;
    dy = (&lbl_80367BD8)[3] - (&lbl_80367BD8)[1];
    if (dx == 0) {
        return;
    }
    if (dy == 0) {
        return;
    }
    Prim2DBeginStateSetup();
    Prim2DSetTextureObject(&MonsterTexObj, c | 1);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetQuadOffset(a, b, lbl_80367BD8, (&lbl_80367BD8)[1], dx, dy);
    Prim2DIncrementPrimCount();
}

void fn_8015B954(short a, short b, int c) {
    register short dy, dx;

    GXInitTexObjFromEntry(lbl_803680C8, &MonsterTexObj, 0x75);
    dx = (&lbl_80367BD0)[2] - lbl_80367BD0;
    dy = (&lbl_80367BD0)[3] - (&lbl_80367BD0)[1];
    if (dx == 0) {
        return;
    }
    if (dy == 0) {
        return;
    }
    Prim2DBeginStateSetup();
    Prim2DSetTextureObject(&MonsterTexObj, c | 1);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetQuadOffset(a, b, lbl_80367BD0, (&lbl_80367BD0)[1], dx, dy);
    Prim2DIncrementPrimCount();
}
