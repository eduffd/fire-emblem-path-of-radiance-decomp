/* Carve of game/monster_80165258.s band 1 (pilot lane d50-pa):
   .text 0x80165258-0x8016533C, fns fn_80165258 (168B) + fn_80165300 (60B),
   228B byte-exact. The vtbl bctrl (vtbl at obj+0, method at +0x10) uses the
   landed asm-block register-bound helper form (800DF5E0_band.c). The sdata2
   float constant lbl_8036A8B0 is read as the named external (owned by parked
   game/data_8036A8B0.c), so this TU emits no .sdata2 of its own.
   Residue: fn_8016533C and fn_801656E4 (the two 2^52+2^31 bias-dance fns)
   stay sliced .s units - see the park row for the named wall. */

extern void Prim2DBeginStateSetup(void);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddStateDepth(float arg0);
extern void fn_80154138(int arg0, int arg1, int arg2);
extern void fn_80152F28(int arg0, int arg1, int arg2, int arg3);
extern void fn_80153190(int arg0, int arg1, int arg2, int arg3);

extern float lbl_8036A8B0;

typedef unsigned int (*M2)(void*, void*);

static inline void call10(register void* obj) {
    register void (*method)(void*);
    asm {
        lwz r12, 0x0(obj)
        lwz method, 0x10(r12)
    }
    method(obj);
}

void fn_80165258(void* arg0) {
    void* self = arg0;
    call10(arg0);
    fn_80154138(0, 0, 0x10);
    Prim2DBeginStateSetup();
    Prim2DAddStateDepth(lbl_8036A8B0);
    Prim2DEndStateSetup();
    switch (*(int*)((char*)self + 0x58)) {
    case 0:
        fn_80152F28(*(short*)((char*)self + 0x5e), -0x18,
                    (*(short*)((char*)self + 0x5c)) & 0xff, 0x10);
        break;
    case 1:
        fn_80153190(*(short*)((char*)self + 0x5e), -0x18,
                    (*(short*)((char*)self + 0x5c)) & 0xff, 0x10);
        break;
    }
}

void fn_80165300(void* arg0) {
    call10(arg0);
    fn_80154138(0, 0, 0x10);
}

