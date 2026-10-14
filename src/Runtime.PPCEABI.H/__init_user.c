// Runtime.PPCEABI.H __init_user fragment, converted from the tracked .s to C.
// Byte source: src/Runtime.PPCEABI.H/__init_user.s (.text 0x8020B498-0x8020B52C).
//
// Shapes follow the Metrowerks runtime source (zeldaret/tp
// libs/dolphin/src/os/__ppc_eabi_init.cpp): the peephole pragma keeps the
// unoptimized loop-branch chain in __init_cpp, which is the documented
// row-200 fuzzy-scoring artifact class — the DOL must stay byte-identical.

typedef void (*voidfunctionptr)(); // pointer to function returning void

extern voidfunctionptr _ctors[];
extern void PPCHalt(void);
extern void __init_cpp(void);

void __init_user(void) {
    __init_cpp();
}

#pragma peephole off
void __init_cpp(void) {
    /**
     *	call static initializers
     */
    voidfunctionptr* constructor;
    for (constructor = _ctors; *constructor; constructor++) {
        (*constructor)();
    }
}
#pragma peephole reset

void _ExitProcess(void) {
    PPCHalt();
}
