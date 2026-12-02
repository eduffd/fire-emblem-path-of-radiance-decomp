/*
  Conversion of game/monster_801EBFA4.s (.text 0x801EBFA8-0x801EC7B4, 35 fns, 2060B).
  Monster-side battle unit: status getters, string getters, action dispatch.
*/

typedef unsigned char u8;
typedef struct { u8 pad[0x40]; u8 f40; } SMonEntry;
typedef unsigned int u32;

extern u8 lbl_802EF4C8[0x18];
extern u8 lbl_80330D68[0x128];
extern u32 lbl_80367110;
extern u32 lbl_80367240[2];
extern u8 lbl_803683B8;
extern float lbl_8036B780;
extern float lbl_8036B788;
extern float lbl_8036B78C;
extern float lbl_8036B790;
extern double lbl_8036B798;

extern void fn_8000A258(void);
extern void fn_8000A248(void);
extern void fn_80009C0C(float);
extern void fn_8008C1D8(int, int, int, int, int);
extern void fn_8008AB7C(int, int, int, int, int, int, int);
extern int fn_8000B908(int);
extern void fn_80071D28(void*, void*);
extern int fn_800102BC(int);
extern int fn_80010B78(int, float, int);
extern void fn_80007898(int);
extern void fn_80007858(float, float);
extern int fn_80007124(char*);
extern char* fn_8000E0E4(char*);
extern int fn_80166D8C(void*);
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

char* fn_801EC4F0(void) {
    register char* s;
    s = fn_8000E0E4(&lbl_8027EE08[0x29a]);
    return s;
}

char* fn_801EC51C(void) {
    return &lbl_8027EE08[0x2a2];
}

int fn_801EC52C(void) {
    return (unsigned char)!(0x85 - (unsigned char)lbl_803683B8);
}

int fn_801EC540(void) {
    lbl_802EF4C8[8] = 0x85;
    return 5;
}

char* fn_801EC558(void) {
    register char* s; s = fn_8000E0E4(&lbl_8027EE08[0x2ab]); return s;
}

char* fn_801EC584(void) {
    return &lbl_8027EE08[0x2b4];
}

int fn_801EC594(void) {
    return (unsigned char)!(0x84 - (unsigned char)lbl_803683B8);
}

int fn_801EC5A8(void) {
    lbl_802EF4C8[8] = 0x84;
    return 5;
}

char* fn_801EC5C0(void) {
    register char* s; s = fn_8000E0E4(&lbl_8027EE08[0x2bd]); return s;
}

char* fn_801EC5EC(void) {
    return &lbl_8027EE08[0x2cd];
}

int fn_801EC5FC(void) {
    return (unsigned char)!(0x83 - (unsigned char)lbl_803683B8);
}

int fn_801EC610(void) {
    lbl_802EF4C8[8] = 0x83;
    return 5;
}

char* fn_801EC628(void) {
    register char* s; s = fn_8000E0E4(&lbl_8027EE08[0x2d8]); return s;
}

char* fn_801EC654(void) {
    return &lbl_8027EE08[0x2e4];
}

int fn_801EC664(void) {
    return (unsigned char)!(0x82 - (unsigned char)lbl_803683B8);
}

int fn_801EC678(void) {
    lbl_802EF4C8[8] = 0x82;
    return 5;
}

char* fn_801EC690(void) {
    register char* s; s = fn_8000E0E4(&lbl_8027EE08[0x2f0]); return s;
}

char* fn_801EC6BC(void) {
    return &lbl_8027EE08[0x2fd];
}

int fn_801EC6CC(void) {
    return 0x2;
}

