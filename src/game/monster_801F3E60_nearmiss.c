/* fn_801F3E60 (5208B, .text 0x801F3E60-0x801F52A8) from game/monster_801F3E60.s.
   DRAFT KIT (unregistered; the unit stays the .s slice) from the FIED-13-D1
   re-split attempt. Full structure is mapped and spelled; the blocker is the
   GPR callee-saved allocation: this draft compiles to a 13-register window
   (stmw r19) where the DOL uses 9 (stmw r23), with per-block temps landing
   one-to-two slots off and col1 taking a register where the DOL spills it.
   Confirmed mwcc law (row FIED-13-D1 attempt): among locals needing
   callee-saved registers, sorted by DECLARATION order, the FIRST-DEFINED gets
   r(32-K) and the rest get r31, r30, ... descending, with K = the number of
   such locals and disjoint live ranges sharing slots (tr-style reuse) - but
   the DOL's own p=r31 violates the first-defined rule, so the rule is
   incomplete for this shape. Spellings verified against the DOL in this
   draft: the (4 - p->f16) temp must precede both EvaluateEaseCurve calls (load
   order f16,f18,f1c), switch lowering matches mwcc's cmpwi binary chain
   as-is, DrawFormattedText is variadic (5 ints + 2 float varargs + pointer in r8,
   crset cr1eq), MeasureTextWidth(void*,int,float)/2 rounds toward zero, the
   ceil-div (v+2)/3 lowers to mulhw 0x55555556 + fixup + rem>0 increment, and
   the OSGetTime block is OSGetTime()/(*(u32*)0x800000F8/4000)%2000 with the
   (float)longlong helper fn_8022CB78. The grant path for the dance pool is
   splits.txt .sdata2 0x8036B8D0-0x8036B8E0 on this TU (spend
   data_8036B8D0.c/data_8036B8D8.c), per the row-1455 mechanism. */

extern void Prim2DBeginStateSetup(void);
extern void Prim2DEndStateSetup(void);
extern void Prim2DSetStateTransform(float, float, float, float);
extern void Prim2DSetAlphaScale(unsigned char);
extern void Prim2DSetRgbScale(int);
extern void fn_80009B98(void);
extern void Prim2DAddStateDepth(float);
extern void Prim2DLoadTexture(void*, int, int);
extern void Prim2DSetTextureObject(int, int);
extern void Prim2DSetColor(unsigned char, unsigned char, unsigned char, unsigned char);
extern void Prim2DCompleteQuad(void);
extern void Prim2DIncrementPrimCount(void);
extern void Prim2DAddPrimitive(int);
extern void Prim2DSetVertex0(float, float, float, float);
extern void Prim2DSetVertex1(float, float, float, float);
extern int MeasureTextWidth(void*, int, float);
extern void DrawFormattedText(int, int, int, int, int, ...);
extern void* GetEntryByIndex(void*, int);
extern int GetPaletteColor(int);
extern void fn_80009BC0(void*, void*);
extern void fn_80152010(int, int, int, int, int);
extern char* ResolveMessageText(char*);
extern char* fn_80019E8C(char*);
extern int fn_801E3570(char*, char*);
extern int fn_800A8A88(void*);
extern void fn_8007CB3C(void*, int);
extern void fn_8015F24C(int, int, int, int, int, int);
extern void fn_8008BF68(int, int, int);
extern void fn_8008AB7C(int, int, int, int, int, int, int);
extern void fn_800578A8(void*, int, int, int);
extern void fn_80057860(void*, int);
extern void fn_80057898(void*, int);
extern void fn_80057880(void*, int);
extern void fn_800578A0(void*, float);
extern void fn_80057020(void*);
extern void fn_80057AE0(void*);
extern float fn_8022CB78(long long);
extern long long OSGetTime(void);
extern double sin(double);
extern float EvaluateEaseCurve(int, float, float, float, float);
extern void fn_801F52A8(void);

extern char lbl_8027F868[];
extern char lbl_80331FB8[];
extern char lbl_803683E0;
extern unsigned short lbl_803683E4[];

extern float lbl_8036B850;
extern float lbl_8036B854;
extern float lbl_8036B858;
extern float lbl_8036B85C;
extern float lbl_8036B860;
extern float lbl_8036B864;
extern float lbl_8036B868;
extern float lbl_8036B86C;
extern float lbl_8036B870;
extern float lbl_8036B874;
extern float lbl_8036B878;
extern float lbl_8036B87C;
extern float lbl_8036B880;
extern float lbl_8036B884;
extern float lbl_8036B888;
extern float lbl_8036B88C;
extern float lbl_8036B890;
extern float lbl_8036B894;
extern float lbl_8036B898;
extern float lbl_8036B89C;
extern float lbl_8036B8A0;
extern float lbl_8036B8A4;
extern float lbl_8036B8A8;
extern float lbl_8036B8AC;
extern float lbl_8036B8B0;
extern float lbl_8036B8B4;
extern float lbl_8036B8B8;
extern float lbl_8036B8BC;
extern float lbl_8036B8C0;
extern float lbl_8036B8C4;
extern float lbl_8036B8C8;

void fn_801F3E60(void* arg0) {
    char* p; /* r31 */
    char* q; /* r28 */
    unsigned short kind1; /* r27 */
    unsigned short kind2; /* r29 */
    unsigned char alpha; /* r27 */
    int i; /* r27 */
    int j; /* r30 */
    short y; /* r29 */
    char* str; /* r23 */
    int col1;
    int col2;
    int col3;
    int col4;
    int col5;
    int col6;
    int col7;
    int col8;
    int col9;
    int col10;
    void* d;
    unsigned short w0;
    unsigned short w2;
    float mul; /* f31 */
    float waveA; /* f29 */
    float waveB; /* f30 */
    float waveC; /* f29 */
    float waveD; /* f30 */
    int k; /* r28 */
    int idx; /* r6 */
    int fval; /* r26 */
    short s23; /* r23 */
    unsigned short* e4;
    long long t;
    int t16;

    p = *(char**)((char*)arg0 + 0x30);
    q = p + 0x20;
    if (*(short*)(p + 0x16) > 0) {
        *(short*)(p + 0x16) = *(short*)(p + 0x16) - 1;
        t16 = 4 - *(short*)(p + 0x16);
        *(short*)(p + 0x12) = (short)EvaluateEaseCurve(4, (float)*(short*)(p + 0x18),
            (float)*(short*)(p + 0x1c), (float)t16, lbl_8036B85C);
        *(short*)(p + 0x14) = (short)EvaluateEaseCurve(4, (float)*(short*)(p + 0x1a),
            (float)*(short*)(p + 0x1e), (float)t16, lbl_8036B85C);
    }
    Prim2DBeginStateSetup();
    Prim2DSetStateTransform(lbl_8036B858, lbl_8036B858, lbl_8036B860, lbl_8036B854);
    Prim2DSetAlphaScale(0xff);
    Prim2DEndStateSetup();
    switch (*(unsigned char*)(p + 0x10)) {
    case 1:
        kind1 = 5;
        break;
    case 2:
        kind1 = 6;
        break;
    case 3:
        kind1 = 7;
        break;
    case 4:
        kind1 = 8;
        break;
    }
    switch (*(unsigned char*)(p + 0x11)) {
    case 1:
        kind2 = 5;
        break;
    case 2:
        kind2 = 6;
        break;
    case 3:
        kind2 = 7;
        break;
    case 4:
        kind2 = 8;
        break;
    }
    *(short*)(p + 0x38) = *(short*)(p + 0x38) - 0x10;
    if (*(short*)(p + 0x38) < 0) {
        *(short*)(p + 0x38) = 0;
    }
    *(short*)(p + 0x3a) = *(short*)(p + 0x3a) + 0x10;
    if (*(short*)(p + 0x3a) > 0xff) {
        *(short*)(p + 0x3a) = 0xff;
    }
    col1 = *(int*)GetPaletteColor(1);
    d = *(void**)GetEntryByIndex(*(void**)p, kind1);
    w2 = *(unsigned short*)((char*)d + 2);
    w0 = *(unsigned short*)((char*)d + 0);
    Prim2DBeginStateSetup();
    Prim2DLoadTexture(*(void**)p, kind1, 0x11);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetVertex0(lbl_8036B858, lbl_8036B858, lbl_8036B858, lbl_8036B858);
    Prim2DSetVertex1(lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0,
                lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0);
    Prim2DSetColor((col1 >> 24) & 0xFF, (col1 >> 16) & 0xFF, (col1 >> 8) & 0xFF, 0xFF);
    Prim2DCompleteQuad();
    Prim2DIncrementPrimCount();
    Prim2DBeginStateSetup();
    Prim2DAddStateDepth(lbl_8036B864);
    Prim2DEndStateSetup();
    alpha = (unsigned char)*(short*)(p + 0x3a);
    col2 = *(int*)GetPaletteColor(1);
    d = *(void**)GetEntryByIndex(*(void**)p, kind2);
    w2 = *(unsigned short*)((char*)d + 2);
    w0 = *(unsigned short*)((char*)d + 0);
    Prim2DBeginStateSetup();
    Prim2DLoadTexture(*(void**)p, kind2, 0x11);
    Prim2DEndStateSetup();
    Prim2DAddPrimitive(1);
    Prim2DSetVertex0(lbl_8036B858, lbl_8036B858, lbl_8036B858, lbl_8036B858);
    Prim2DSetVertex1(lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0,
                lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0);
    Prim2DSetColor((col2 >> 24) & 0xFF, (col2 >> 16) & 0xFF, (col2 >> 8) & 0xFF, alpha);
    Prim2DCompleteQuad();
    Prim2DIncrementPrimCount();
    Prim2DBeginStateSetup();
    Prim2DAddStateDepth(lbl_8036B868);
    Prim2DEndStateSetup();
    Prim2DBeginStateSetup();
    Prim2DAddStateDepth(lbl_8036B850);
    Prim2DEndStateSetup();
    if (*(unsigned int*)(p + 0x8) & 4) {
        col3 = *(int*)GetPaletteColor(1);
        d = *(void**)GetEntryByIndex(*(void**)p, 2);
        w2 = *(unsigned short*)((char*)d + 2);
        w0 = *(unsigned short*)((char*)d + 0);
        Prim2DBeginStateSetup();
        Prim2DLoadTexture(*(void**)p, 2, 0x11);
        Prim2DEndStateSetup();
        Prim2DAddPrimitive(1);
        Prim2DSetVertex0(lbl_8036B858, lbl_8036B86C, lbl_8036B858, lbl_8036B858);
        Prim2DSetVertex1(lbl_8036B858 + (float)w2, lbl_8036B86C + (float)w0,
                    lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0);
        Prim2DSetColor((col3 >> 24) & 0xFF, (col3 >> 16) & 0xFF, (col3 >> 8) & 0xFF, 0xFF);
        Prim2DCompleteQuad();
        Prim2DIncrementPrimCount();
        col4 = *(int*)GetPaletteColor(1);
        d = *(void**)GetEntryByIndex(*(void**)p, 2);
        w2 = *(unsigned short*)((char*)d + 2);
        w0 = *(unsigned short*)((char*)d + 0);
        Prim2DBeginStateSetup();
        Prim2DLoadTexture(*(void**)p, 2, 0x11);
        Prim2DEndStateSetup();
        Prim2DAddPrimitive(1);
        Prim2DSetVertex0(lbl_8036B870, lbl_8036B86C, lbl_8036B858 + (float)w2, lbl_8036B858);
        Prim2DSetVertex1(lbl_8036B870 + (float)w2, lbl_8036B86C + (float)w0,
                    lbl_8036B858, lbl_8036B858 + (float)w0);
        Prim2DSetColor((col4 >> 24) & 0xFF, (col4 >> 16) & 0xFF, (col4 >> 8) & 0xFF, 0xFF);
        Prim2DCompleteQuad();
        Prim2DIncrementPrimCount();
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B850);
        Prim2DEndStateSetup();
        Prim2DBeginStateSetup();
        Prim2DSetTextureObject(0, 0x13);
        Prim2DEndStateSetup();
        DrawFormattedText(0xb4, 0x3d, 2, 0, 0, lbl_8036B854, lbl_8036B858, ResolveMessageText(p + 0x3c));
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B850);
        Prim2DEndStateSetup();
        col5 = *(int*)GetPaletteColor(1);
        d = *(void**)GetEntryByIndex(*(void**)p, 0);
        w2 = *(unsigned short*)((char*)d + 2);
        w0 = *(unsigned short*)((char*)d + 0);
        Prim2DBeginStateSetup();
        Prim2DLoadTexture(*(void**)p, 0, 0x11);
        Prim2DEndStateSetup();
        Prim2DAddPrimitive(1);
        Prim2DSetVertex0(lbl_8036B874, lbl_8036B878, lbl_8036B858, lbl_8036B858);
        Prim2DSetVertex1(lbl_8036B874 + (float)w2, lbl_8036B878 + (float)w0,
                    lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0);
        Prim2DSetColor((col5 >> 24) & 0xFF, (col5 >> 16) & 0xFF, (col5 >> 8) & 0xFF, 0xFF);
        Prim2DCompleteQuad();
        Prim2DIncrementPrimCount();
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B850);
        Prim2DEndStateSetup();
        col6 = *(int*)GetPaletteColor(1);
        d = *(void**)GetEntryByIndex(*(void**)p, 1);
        w2 = *(unsigned short*)((char*)d + 2);
        w0 = *(unsigned short*)((char*)d + 0);
        Prim2DBeginStateSetup();
        Prim2DLoadTexture(*(void**)p, 1, 0x11);
        Prim2DEndStateSetup();
        Prim2DAddPrimitive(1);
        Prim2DSetVertex0(lbl_8036B87C, lbl_8036B880, lbl_8036B858, lbl_8036B858);
        Prim2DSetVertex1(lbl_8036B87C + (float)w2, lbl_8036B880 + (float)w0,
                    lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0);
        Prim2DSetColor((col6 >> 24) & 0xFF, (col6 >> 16) & 0xFF, (col6 >> 8) & 0xFF, 0xFF);
        Prim2DCompleteQuad();
        Prim2DIncrementPrimCount();
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B884);
        Prim2DEndStateSetup();
    }
    if (*(unsigned char*)q == 1) {
        i = 0;
        for (j = 0; j < 4; j++) {
            switch (*(unsigned char*)(q + j + 2)) {
            case 1:
                str = lbl_8027F868 + 0x12a9;
                break;
            case 2:
                str = lbl_8027F868 + 0x12b2;
                break;
            case 3:
                str = lbl_8027F868 + 0x12bb;
                break;
            case 4:
                str = lbl_8027F868 + 0x12c4;
                break;
            default:
                str = 0;
                break;
            }
            if (str == 0) {
                continue;
            }
            Prim2DBeginStateSetup();
            if (i == *(short*)(p + 0xc)) {
                Prim2DSetRgbScale(0x80);
            } else {
                Prim2DSetRgbScale(0x40);
            }
            Prim2DAddStateDepth(lbl_8036B850);
            Prim2DEndStateSetup();
            col7 = *(int*)GetPaletteColor(1);
            d = *(void**)GetEntryByIndex(*(void**)p, 3);
            w2 = *(unsigned short*)((char*)d + 2);
            w0 = *(unsigned short*)((char*)d + 0);
            Prim2DBeginStateSetup();
            Prim2DLoadTexture(*(void**)p, 3, 0x11);
            Prim2DEndStateSetup();
            Prim2DAddPrimitive(1);
            Prim2DSetVertex0(lbl_8036B888, (float)y, lbl_8036B858, lbl_8036B858);
            Prim2DSetVertex1(lbl_8036B888 + (float)w2, (float)y + (float)w0,
                        lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0);
            Prim2DSetColor((col7 >> 24) & 0xFF, (col7 >> 16) & 0xFF, (col7 >> 8) & 0xFF, 0xFF);
            Prim2DCompleteQuad();
            Prim2DIncrementPrimCount();
            Prim2DBeginStateSetup();
            Prim2DAddStateDepth(lbl_8036B850);
            Prim2DEndStateSetup();
            DrawFormattedText((short)(0xb0 - MeasureTextWidth(ResolveMessageText(str), -1, lbl_8036B854) / 2),
                        (short)(y + 7), 1, 1, 0, lbl_8036B854, lbl_8036B858, ResolveMessageText(str));
            Prim2DBeginStateSetup();
            Prim2DSetRgbScale(0x80);
            Prim2DAddStateDepth(lbl_8036B854);
            Prim2DEndStateSetup();
            y += 0x30;
            i += 1;
        }
    }
    if (*(unsigned char*)(p + 0x26) == 1) {
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B88C);
        Prim2DEndStateSetup();
        switch (*(unsigned char*)(p + 0x27)) {
        case 1:
            str = lbl_8027F868 + 0x12a9;
            break;
        case 2:
            str = lbl_8027F868 + 0x12b2;
            break;
        case 3:
            str = lbl_8027F868 + 0x12bb;
            break;
        case 4:
            str = lbl_8027F868 + 0x12c4;
            break;
        default:
            str = 0;
            break;
        }
        if (str != 0) {
            Prim2DBeginStateSetup();
            Prim2DAddStateDepth(lbl_8036B890);
            Prim2DEndStateSetup();
            col8 = *(int*)GetPaletteColor(1);
            d = *(void**)GetEntryByIndex(*(void**)p, 3);
            w2 = *(unsigned short*)((char*)d + 2);
            w0 = *(unsigned short*)((char*)d + 0);
            Prim2DBeginStateSetup();
            Prim2DLoadTexture(*(void**)p, 3, 0x11);
            Prim2DEndStateSetup();
            Prim2DAddPrimitive(1);
            Prim2DSetVertex0(lbl_8036B894, lbl_8036B898, lbl_8036B858, lbl_8036B858);
            Prim2DSetVertex1(lbl_8036B894 + (float)w2, lbl_8036B898 + (float)w0,
                        lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0);
            Prim2DSetColor((col8 >> 24) & 0xFF, (col8 >> 16) & 0xFF, (col8 >> 8) & 0xFF, 0xFF);
            Prim2DCompleteQuad();
            Prim2DIncrementPrimCount();
            Prim2DBeginStateSetup();
            Prim2DAddStateDepth(lbl_8036B850);
            Prim2DEndStateSetup();
            DrawFormattedText((short)(0x130 - MeasureTextWidth(ResolveMessageText(str), -1, lbl_8036B854) / 2),
                        0x77, 1, 1, 0, lbl_8036B854, lbl_8036B858, ResolveMessageText(str));
            Prim2DBeginStateSetup();
            Prim2DAddStateDepth(lbl_8036B85C);
            Prim2DEndStateSetup();
        }
    }
    if (*(unsigned char*)(p + 0x28) == 1) {
        if (*(char*)&lbl_803683E0 == 0) {
            *(char*)&lbl_803683E0 = 1;
        }
        e4 = (unsigned short*)lbl_803683E4;
        *(unsigned short*)((char*)lbl_803683E4 + (*(short*)(p + 0x2a) - 0x2e)) = 0;
        e4[1] = 0x9c;
        e4[2] = 0x260;
        e4[3] = *(short*)(p + 0x2a) - 0x2e;
        if (*(float*)(p + 0x30) > lbl_8036B858) {
            *(float*)(p + 0x30) = *(float*)(p + 0x30) - lbl_8036B89C;
            if (*(float*)(p + 0x30) < lbl_8036B858) {
                *(float*)(p + 0x30) = lbl_8036B858;
            }
        }
        if (*(float*)(p + 0x30) < lbl_8036B858) {
            *(float*)(p + 0x30) = *(float*)(p + 0x30) + lbl_8036B89C;
            if (*(float*)(p + 0x30) > lbl_8036B858) {
                *(float*)(p + 0x30) = lbl_8036B858;
            }
        }
        fn_8015F24C(0x2d, 0x84, 0x210, *(short*)(p + 0x2a), 0xb3, 0x10);
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B88C);
        Prim2DEndStateSetup();
        for (k = 0; k < 0x1e; k++) {
            idx = k + (*(short*)(p + 0x2c) - 1) * 3;
            if (idx < 0) {
                continue;
            }
            if (idx >= *(unsigned char*)(p + 0x29)) {
                continue;
            }
            if (*(unsigned int*)((char*)*(void**)(p + 0x34) + idx * 8) == 0) {
                break;
            }
            fval = (int)(lbl_8036B8A0 * *(float*)(p + 0x30)
                + (float)((idx / 3 - *(short*)(p + 0x2c)) * 0x1c + 0x9c));
            s23 = (short)(idx % 3 * 0xa0 + 0x45);
            Prim2DBeginStateSetup();
            fn_80009BC0(fn_801F52A8, lbl_803683E4);
            Prim2DEndStateSetup();
            fn_80152010(s23, (short)(fval + 0xc), 0x82, 0xff, 0x10);
            Prim2DBeginStateSetup();
            Prim2DAddStateDepth(lbl_8036B8A4);
            Prim2DEndStateSetup();
            Prim2DBeginStateSetup();
            Prim2DSetTextureObject(0, 0x13);
            Prim2DEndStateSetup();
            if (*(unsigned char*)(p + 0x11) == 1) {
                if ((unsigned char)fn_801E3570(lbl_80331FB8,
                        fn_80019E8C((char*)*(unsigned int*)((char*)*(void**)(p + 0x34) + idx * 8))) != 1) {
                    DrawFormattedText((short)(s23 + 0xc), fval, 0, 1, 0, lbl_8036B854, lbl_8036B858,
                                lbl_8027F868 + 0x12cd);
                } else {
                    DrawFormattedText((short)(s23 + 0xc), fval, 1, 1, 0, lbl_8036B854, lbl_8036B858,
                                fn_800A8A88(fn_80019E8C((char*)*(unsigned int*)((char*)*(void**)(p + 0x34) + idx * 8))));
                }
            } else {
                DrawFormattedText((short)(s23 + 0xc), fval, 1, 1, 0, lbl_8036B854, lbl_8036B858,
                            ResolveMessageText((char*)*(unsigned int*)((char*)*(void**)(p + 0x34) + idx * 8)));
            }
            Prim2DBeginStateSetup();
            Prim2DAddStateDepth(lbl_8036B8A8);
            Prim2DEndStateSetup();
            Prim2DBeginStateSetup();
            fn_80009B98();
            Prim2DEndStateSetup();
        }
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B8AC);
        Prim2DEndStateSetup();
    }
    if (*(unsigned int*)(p + 0x8) & 2) {
        d = *(void**)GetEntryByIndex(*(void**)(p + 4), 0);
        w2 = *(unsigned short*)((char*)d + 2);
        w0 = *(unsigned short*)((char*)d + 0);
        Prim2DBeginStateSetup();
        Prim2DLoadTexture(*(void**)(p + 4), 0, 0x11);
        Prim2DEndStateSetup();
        Prim2DAddPrimitive(1);
        Prim2DSetVertex0(lbl_8036B8B0, lbl_8036B8B4, lbl_8036B858, lbl_8036B858);
        Prim2DSetVertex1((float)(w2 + 0x28), (float)(w0 + 0x18), (float)w2, (float)w0);
        Prim2DCompleteQuad();
        Prim2DIncrementPrimCount();
    }
    if (*(unsigned int*)(p + 0x8) & 1) {
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B8B8);
        Prim2DEndStateSetup();
        if (*(unsigned int*)(p + 0x8) & 8) {
            t = OSGetTime() / (*(unsigned int*)0x800000F8 / 4000) % 2000;
            mul = lbl_8036B85C * (float)sin(lbl_8036B8C0 * (lbl_8036B8AC * ((float)t / lbl_8036B8BC)));
            waveA = (float)(*(short*)(p + 0x14) + 1) + mul;
            waveB = (float)(*(short*)(p + 0x12) - 0x18);
            col9 = *(int*)GetPaletteColor(1);
            d = *(void**)GetEntryByIndex(*(void**)p, 4);
            w2 = *(unsigned short*)((char*)d + 2);
            w0 = *(unsigned short*)((char*)d + 0);
            Prim2DBeginStateSetup();
            Prim2DLoadTexture(*(void**)p, 4, 0x11);
            Prim2DEndStateSetup();
            Prim2DAddPrimitive(1);
            Prim2DSetVertex0(waveB, waveA, lbl_8036B858, lbl_8036B858);
            Prim2DSetVertex1(waveB + (float)w2, waveA + (float)w0,
                        lbl_8036B858 + (float)w2, lbl_8036B858 + (float)w0);
            Prim2DSetColor((col9 >> 24) & 0xFF, (col9 >> 16) & 0xFF, (col9 >> 8) & 0xFF, 0xFF);
            Prim2DCompleteQuad();
            Prim2DIncrementPrimCount();
            waveD = (float)(*(short*)(p + 0x14) + 1) + mul;
            waveC = (float)(*(short*)(p + 0x12) + 0xd0);
            col10 = *(int*)GetPaletteColor(1);
            d = *(void**)GetEntryByIndex(*(void**)p, 4);
            w2 = *(unsigned short*)((char*)d + 2);
            w0 = *(unsigned short*)((char*)d + 0);
            Prim2DBeginStateSetup();
            Prim2DLoadTexture(*(void**)p, 4, 0x11);
            Prim2DEndStateSetup();
            Prim2DAddPrimitive(1);
            Prim2DSetVertex0(waveC, waveD, lbl_8036B858 + (float)w2, lbl_8036B858);
            Prim2DSetVertex1(waveC + (float)w2, waveD + (float)w0,
                        lbl_8036B858, lbl_8036B858 + (float)w0);
            Prim2DSetColor((col10 >> 24) & 0xFF, (col10 >> 16) & 0xFF, (col10 >> 8) & 0xFF, 0xFF);
            Prim2DCompleteQuad();
            Prim2DIncrementPrimCount();
        } else {
            fn_8008BF68(*(short*)(p + 0x12), *(short*)(p + 0x14), 1);
            Prim2DBeginStateSetup();
            Prim2DAddStateDepth(lbl_8036B8A8);
            Prim2DEndStateSetup();
            fn_8008AB7C(*(short*)(p + 0x12) + 0x40, *(short*)(p + 0x14) + 0xe,
                        0x98, 0x18, 0x19, 0x4b, 1);
            Prim2DBeginStateSetup();
            Prim2DAddStateDepth(lbl_8036B8A4);
            Prim2DEndStateSetup();
        }
        Prim2DBeginStateSetup();
        Prim2DAddStateDepth(lbl_8036B8C4);
        Prim2DEndStateSetup();
    }
    if (*(char*)(p + 0x54) != 0) {
        fn_8007CB3C(p + 0x54, 0);
    }
    Prim2DBeginStateSetup();
    Prim2DAddStateDepth(lbl_8036B854);
    Prim2DEndStateSetup();
    fn_80057AE0(*(void**)(p + 0xdc));
    fn_80057AE0(*(void**)(p + 0xe0));
    if (*(unsigned char*)(p + 0x28) == 1) {
        if ((*(unsigned char*)(p + 0x29) + 2) / 3 > 8) {
            fn_800578A8(*(void**)(p + 0xe4), 0x22d, 0x98, 0xe0);
            fn_80057860(*(void**)(p + 0xe4), *(short*)(p + 0x2c));
        }
        fn_80057898(*(void**)(p + 0xe4), (*(unsigned char*)(p + 0x29) + 2) / 3);
        fn_80057880(*(void**)(p + 0xe4), 8);
        fn_800578A0(*(void**)(p + 0xe4), lbl_8036B8C8);
        fn_80057020(*(void**)(p + 0xe4));
    }
    Prim2DBeginStateSetup();
    Prim2DSetAlphaScale(0xff);
    Prim2DEndStateSetup();
}
