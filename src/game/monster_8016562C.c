/* Carve of game/monster_80165258.s band 2 (pilot lane d50-pa):
   .text 0x8016562C-0x801656E4, fn_8016562C (184B), byte-exact. Same
   vtbl-bctrl helper form and named-external float reads as band 1; the two
   case arms share the (short)(field-diff) argument expressions. */

extern void fn_80161364(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5);
extern void fn_801610A8(int arg0, int arg1, int arg2, int arg3, int arg4, int arg5);

typedef unsigned int (*M2)(void*, void*);

static inline void call10(register void* obj) {
    register void (*method)(void*);
    asm {
        lwz r12, 0x0(obj)
        lwz method, 0x10(r12)
    }
    method(obj);
}

void fn_8016562C(void* arg0) {
    void* self = arg0;
    call10(arg0);
    switch (*(int*)((char*)self + 0x58)) {
    case 0:
        fn_80161364(0, 0,
                    (short)(*(short*)((char*)self + 0xe) - *(short*)((char*)self + 0xa)),
                    (short)(*(short*)((char*)self + 0x10) - *(short*)((char*)self + 0xc)),
                    0x10, *(short*)((char*)self + 0xa));
        break;
    case 1:
        fn_801610A8(0, 0,
                    (short)(*(short*)((char*)self + 0xe) - *(short*)((char*)self + 0xa)),
                    (short)(*(short*)((char*)self + 0x10) - *(short*)((char*)self + 0xc)),
                    0x10, *(short*)((char*)self + 0xa));
        break;
    }
}

