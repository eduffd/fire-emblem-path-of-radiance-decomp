
typedef unsigned char u8;
typedef struct { u8 pad[0x40]; u8 f40; } SMonEntry;
typedef unsigned int u32;

extern u8 BMapMenuState[0x18];
extern u8 HelpWindowState[0x128];
extern u32 lbl_80367110;
extern u32 lbl_80367240[2];
extern u8 lbl_803683B8;
extern float lbl_8036B780;
extern float lbl_8036B788;
extern float lbl_8036B78C;
extern float lbl_8036B790;
extern double lbl_8036B798;

extern void Prim2DBeginStateSetup(void);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddStateDepth(float);
extern void fn_8008C1D8(int, int, int, int, int);
extern void fn_8008AB7C(int, int, int, int, int, int, int);
extern int GetProcInstanceByIndex(int);
extern void fn_80071D28(void*, void*);
extern int GetScaledFontHeight(int);
extern int MeasureTextWidth(int, float, int);
extern void Prim2DAddPrimitive(int);
extern void Prim2DSetPosition(float, float);
extern int Prim2DSetText(char*);
extern char* ResolveMessageText(char*);
extern int IsHelpProcActive(void*);
extern void fn_80176888(void*, void*, float, float);

extern char lbl_8027EE08[];

typedef unsigned int (*TMethod)(void*, int);
typedef unsigned int (*TMethod2)(void*, void*, void*);

/* vtbl+0x7c via vtbl-ptr-at-0x4(r3) */
static inline unsigned int call7c(register void* obj, void* a) {
    register unsigned int (*method)(void*, void*);
    asm { lwz r12, 0x4(obj); lwz method, 0x7c(r12); }
    return method(obj, a);
}

static inline unsigned int call58(register void* obj, void* a) {
    register unsigned int (*method)(void*, void*);
    asm { lwz r12, 0x4(obj); lwz method, 0x58(r12); }
    return method(obj, a);
}

static inline unsigned int call50(register void* obj, void* a) {
    register TMethod2 method;
    asm { lwz r12, 0x4(obj); lwz method, 0x50(r12); }
    return method(obj, a, 0);
}

static inline unsigned int call50n(register void* obj) {
    register unsigned int (*method)(void*);
    asm { lwz r12, 0x4(obj); lwz method, 0x50(r12); }
    return method(obj);
}

static inline unsigned int call50b(register void* obj, void* a) {
    register void* sub;
    register unsigned int (*method)(void*, void*);
    asm { lwz sub, 0x3c(obj); lwz r12, 0x4(sub); lwz method, 0x50(r12); }
    return method(sub, a);
}

static inline unsigned int call3c(register void* obj, void* a, void* b) {
    typedef unsigned int (*M3)(void*, void*, void*);
    register M3 method;
    asm { lwz r12, 0x0(obj); lwz method, 0x3c(r12); }
    return method(obj, a, b);
}

static inline unsigned int call2c(register void* obj, void* a, void* b) {
    typedef unsigned int (*M3)(void*, void*, void*);
    register M3 method;
    asm { lwz r12, 0x0(obj); lwz method, 0x2c(r12); }
    return method(obj, a, b);
}

static inline unsigned int call20(register void* obj, void* a, void* b) {
    typedef unsigned int (*M3)(void*, void*, void*);
    register M3 method;
    asm { lwz r12, 0x4(obj); lwz method, 0x20(r12); }
    return method(obj, a, b);
}

static inline unsigned int call24(register void* obj, void* a, void* b) {
    typedef unsigned int (*M3)(void*, void*, void*);
    register M3 method;
    asm { lwz r12, 0x4(obj); lwz method, 0x24(r12); }
    return method(obj, a, b);
}

static inline unsigned int call30(register void* obj, void* a, void* b) {
    typedef unsigned int (*M3)(void*, void*, void*);
    register M3 method;
    asm { lwz r12, 0x0(obj); lwz method, 0x30(r12); }
    return method(obj, a, b);
}

static inline unsigned int call34(register void* obj, void* a, void* b) {
    typedef unsigned int (*M3)(void*, void*, void*);
    register M3 method;
    asm { lwz r12, 0x0(obj); lwz method, 0x34(r12); }
    return method(obj, a, b);
}

static inline unsigned int call18(register void* obj, void* a) {
    register unsigned int (*method)(void*, void*);
    asm { lwz r12, 0x0(obj); lwz method, 0x18(r12); }
    return method(obj, a);
}

static inline unsigned int call4c(register void* obj, void* a) {
    register unsigned int (*method)(void*, void*);
    asm { lwz r12, 0x0(obj); lwz method, 0x4c(r12); }
    return method(obj, a);
}

char* fn_801EC370(void) {
    register char* s;
    s = ResolveMessageText(&lbl_8027EE08[0x26c]);
    return s;
}

char* fn_801EC39C(void) {
    return &lbl_8027EE08[0x279];
}

int fn_801EC3AC(void) {
    unsigned char x = lbl_803683B8;
    return (unsigned char)!(0x86 - x);
}

int fn_801EC3C0(void* unused, void* arg0) {
    ((u8*)((void**)arg0)[6])[0x54] = 1;
    BMapMenuState[8] = 0x86;
    return 5;
}

