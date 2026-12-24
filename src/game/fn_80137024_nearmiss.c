/* fn_80137024 (632B, .text 0x80137024-0x8013729C) carved from
   game/monster_80137024.s. Two vtbl vcalls (slots 0x10 / 0x14) via the
   bandC register-method asm recipe, an 8-iteration loop that rebuilds a
   4-word stack table from the lbl_8036A608..614 sdata2 globals and walks
   it with lhax, and a branchy i==7 + bit-test select. */

typedef struct Mon {
    void** vtbl;
    unsigned char pad04[6];
    short fA;
    short fC;
    short fE;
    short f10;
    unsigned char pad12[0x22];
    unsigned int f34;
    unsigned char pad38[4];
    void* f3C;
} Mon;

typedef void (*TVirt1)(void*);
typedef void (*TVirt2)(void*, void*);

extern unsigned int lbl_8036A608;
extern unsigned int lbl_8036A60C;
extern unsigned int lbl_8036A610;
extern unsigned int lbl_8036A614;
extern const float lbl_8036A61C;
extern const float lbl_8036A620;
extern unsigned char lbl_802767E0[];
extern unsigned int lbl_802F0308[];

extern void fn_801546B0(int, int, short, short, int);
extern void* fn_80092ADC(void*, int);
extern void* fn_8001CDE4(void*);
extern int HasSkill(const void*, int);
extern void* ResolveMessageText(void*);
extern int fn_8005A310(unsigned int*, int, int);
extern void fn_8001E5D0(int, int);
extern int GetScaledFontHeight(int, float);
extern void fn_8005AC24(void*, int, int, int);
extern void Prim2DBeginStateSetup(void);
extern void Prim2DEndStateSetup(void);
extern void Prim2DSetTextureObject(int, int);
extern void DrawText(int, int, int, ...);
extern void Prim2DAddStateDepth(float);
extern signed char CalculateMovement(void*);
extern signed char fn_8003A1E0(void*);
extern signed char fn_8003A5B4(void*);

void fn_80137024(Mon* self, void* arg) {
    int i;
    signed char idx;

    ((TVirt1)self->vtbl[4])(self);
    fn_801546B0(0, 0, self->fE - self->fA, self->f10 - self->fC, 0x10);
    ((TVirt2)self->vtbl[5])(self, arg);
    Prim2DBeginStateSetup();
    Prim2DAddStateDepth(lbl_8036A61C);
    Prim2DEndStateSetup();

    idx = 0;
    for (i = 0; i < 8; i++) {
        unsigned int tbl[4];
        char* rec;
        short t0;
        short t1;
        int flag;
        int x;

        tbl[0] = lbl_8036A608;
        tbl[1] = lbl_8036A60C;
        tbl[2] = lbl_8036A610;
        tbl[3] = lbl_8036A614;
        rec = fn_8001CDE4(fn_80092ADC(self->f3C, (unsigned char)i));
        if (*rec == '-') {
            continue;
        }
        t1 = ((short*)tbl)[idx + 4];
        t0 = ((short*)tbl)[idx];
        if (i == 7 && HasSkill((char*)self->f3C + 0x1BC, 0x23)) {
            flag = 0x53;
            ResolveMessageText(&lbl_802767E0[0x3B]);
        } else {
            flag = fn_8005A310(lbl_802F0308, (unsigned char)i, 0);
            fn_8001E5D0((unsigned char)i, 0);
        }
        x = GetScaledFontHeight(-1, lbl_8036A620);
        fn_8005AC24(lbl_802F0308, t0, t1 + ((x - 0x18) >> 1), flag);
        Prim2DBeginStateSetup();
        Prim2DSetTextureObject(0, (int)((self->f34 | 3) & 0xFFFF));
        Prim2DEndStateSetup();
        DrawText(t0 + 0x20, t1, 2, rec);
        idx = idx + 1;
    }

    Prim2DBeginStateSetup();
    Prim2DSetTextureObject(0, (int)((self->f34 | 3) & 0xFFFF));
    Prim2DEndStateSetup();
    DrawText(0xE0, 0x12, 2, &lbl_802767E0[0x44], CalculateMovement(self->f3C));
    DrawText(0xE0, 0x34, 2, &lbl_802767E0[0x44], fn_8003A1E0(self->f3C));
    DrawText(0xE0, 0x54, 2, &lbl_802767E0[0x44], fn_8003A5B4(self->f3C));
}