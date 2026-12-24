/* monster_800E29EC near-miss draft, w18-l3 (unregistered; do NOT add to configure.py).
   Best shape reached this lane: fn_800E2B10 and fn_800E2CF4 byte-exact, the absorbed
   .sdata2 pool 0x80369F08-0x80369F20 byte-exact (contiguous claim, three placeholder
   TUs deleted, lbl_80369F10 24.0f spelled as a TU-private literal, emission order
   4330000080000000 / 41C00000 / pad / 4330000000000000 verified against the DOL),
   fn_800E2A00 exactly ONE instruction short: the entry-block hoist
   `lwz r0, 0xc(r4)` above stmw (33 DOL bytes, all inside 0x800E2A0C-0x800E2A34).
   To resume: flip the claim (splits key .s->.c + .sdata2 start:0x80369F08 end:0x80369F20;
   delete data_80369F08/10/18 placeholders), rename this file monster_800E29EC.c.
   Shape laws measured this lane:
   - local coloring follows DECLARATION order, first-declared takes the highest register
     (decl must be dy, dx, v0, v4 -> r27, r26, v25, r24); assignment order is irrelevant.
   - the subf-tree statement order drives temp allocation: first subf statement's temp
     takes r3, second takes r0 (statement order v4, v0, dy, dx gives DOL's 0xc->r0, 0x8->r3).
   - v4/v0 must be plain `l = *(int*)((char*)arg1 + N);` statements; spelling f[4] as an
     operand inside dx's tree (CSE) colors its web LAST (r27) and breaks the pool.
   - Prim2DSetStateTransform/fn_800077D8/Prim2DSetPosition take float params; the int args convert via the
     signed dance ending in fsubs (double-typed params emit fsub and mismatch).
   - fn_8000727C is a 1-arg float call (r3 inherits); GetStringData's return feeds
     Prim2DSetText directly (mr r3, r31; bl; bl).
   Burned shapes on the hoist: plain reorders (2), scratch temp local t (folds away),
   register int t + asm { lwz t, 0xc(r4) } (allocator disruption, 33 raw words).
   Rows 222/231/251 name the same prologue-hoist wall; next lever is whatever makes
   mwcc schedule a 4th-statement r0-dest load above stmw + the 5 param-copy mrs
   (DOL interleaves mr/load; our scheduler batches the mrs after stmw). */
typedef struct {
    int a;
    int b;
    int c;
} TmpVec;

typedef struct {
    int w[8];
} Eff;

extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetStateTransform(float, float, float, float);
extern void Prim2DSetTextureObject(int, int);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddPrimitive(int);
extern void Prim2DSetQuadRect(float, float, float, float);
extern void Prim2DSetColor(unsigned char, unsigned char, unsigned char, unsigned char);
extern void Prim2DIncrementPrimCount(void);
extern void Prim2DSetPosition(float, float);
extern void fn_8000727C(float);
extern void fn_80007290(unsigned char, unsigned char, unsigned char, unsigned char);
extern int Prim2DSetText(char*);
extern char* GetStringData(void*);
extern void fn_800DF7A0(void*);
extern void ConstructString(void*, void*, void*);
extern void FindTableRecord(void*, void*, void*);
extern void DestroyString(void*, int);

extern float lbl_80369F00;
extern float lbl_80369F04;
extern char lbl_8028E090[];
extern char lbl_80271DB0[];

void fn_800E2A00(void* arg0, void* arg1, int arg2, int arg3, int arg4, int arg5) {
    int dy, dx, v0, v4;
    float z;

    v4 = *(int*)((char*)arg1 + 0x4);
    v0 = *(int*)((char*)arg1 + 0x0);
    dy = *(int*)((char*)arg1 + 0x8) - v0;
    dx = *(int*)((char*)arg1 + 0xc) - v4;
    Prim2DBeginStateSetup();
    z = lbl_80369F00;
    Prim2DSetStateTransform(z, z, *(int*)((char*)arg0 + 0x44), lbl_80369F04);
    Prim2DSetTextureObject(0, 0x10);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetQuadRect(v0, v4, dy, dx);
    Prim2DSetColor(arg2, arg3, arg4, arg5);
    Prim2DIncrementPrimCount();
}

void fn_800E2B10(void* arg0, float arg1, int arg2, int arg3, void* arg4, int arg5, int arg6) {
    int dy, dx, v0, v4;
    float f;
    int v28;
    float z;
    void* work;

    f = arg1;
    work = *(void**)((char*)arg0 + 0x38);
    v28 = (int)(*(float*)((char*)work + 0x6c) * (unsigned)*(unsigned char*)((char*)arg0 + 0x53));
    Prim2DBeginStateSetup();
    z = lbl_80369F00;
    Prim2DSetStateTransform(z, z, *(int*)((char*)arg0 + 0x44), lbl_80369F04);
    if ((unsigned char)arg5 != 0) {
        Prim2DSetTextureObject(0, 0x33);
    } else {
        Prim2DSetTextureObject(0, 0x13);
    }
    Prim2DEndStateSetup();
    if ((unsigned char)arg6 == 0xff) {
        arg6 = 5;
    }
    Prim2DAddPrimitive(arg6);
    Prim2DSetPosition(arg2, arg3);
    f = f / 24.0f;
    fn_8000727C(f);
    Prim2DSetText(GetStringData(arg4));
    fn_80007290(0xff, 0xff, 0xff, v28);
    Prim2DSetColor(0xff, 0xff, 0xff, v28);
    Prim2DIncrementPrimCount();
    if ((unsigned char)arg5 != 0) {
        Prim2DAddPrimitive(arg6);
        Prim2DSetPosition(arg2, arg3);
        Prim2DSetText(GetStringData(arg4));
        fn_8000727C(f);
        fn_80007290(0, 0, 0, v28);
        Prim2DIncrementPrimCount();
    }
}

void* fn_800E2CF4(void* arg0, int arg1, void* arg2) {
    int tC;
    int t8;
    TmpVec t1c;
    TmpVec t10;
    Eff res;
    Eff t48;
    Eff t28;

    fn_800DF7A0(arg0);
    *(void**)((char*)arg0 + 0x40) = lbl_8028E090;
    ConstructString(&t1c, lbl_80271DB0, &tC);
    FindTableRecord(&t48, arg2, &t1c);
    res = t48;
    DestroyString(&t1c, -1);
    *(int*)((char*)arg0 + 0x48) = res.w[0];
    *(int*)((char*)arg0 + 0x4c) = res.w[1];
    ConstructString(&t10, lbl_80271DB0 + 4, &t8);
    FindTableRecord(&t28, arg2, &t10);
    res = t28;
    DestroyString(&t10, -1);
    *(unsigned char*)((char*)arg0 + 0x50) = res.w[0];
    *(unsigned char*)((char*)arg0 + 0x51) = res.w[1];
    *(unsigned char*)((char*)arg0 + 0x52) = res.w[2];
    *(unsigned char*)((char*)arg0 + 0x53) = res.w[3];
    return arg0;
}
