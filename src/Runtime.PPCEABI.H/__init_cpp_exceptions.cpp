// Runtime.PPCEABI.H __init_cpp_exceptions fragment, converted from the tracked
// .s to C++. Byte source: src/Runtime.PPCEABI.H/__init_cpp_exceptions.s.
//
// Function shapes follow the Metrowerks runtime source (Gecko_ExceptionPPC.cp):
// __register_fragment is a loop over a one-element ProcessInfo table returning
// the index, __unregister_fragment guards with a single && chain. fragmentID
// (.sdata 0x80367058) and fragmentinfo (.bss 0x8033DD28) stay in their dtk auto
// fragments; this TU references them cross-object, as the .s did.
// _eti_init_info is synthesized by the linker (DECISIONS row 123).

struct ProcessInfo {
    int* exception_info;
    char* TOC;
    int active;
};

extern "C" {

extern int _eti_init_info[];
extern struct ProcessInfo fragmentinfo_8033DD28[1];
__declspec(section ".sdata") extern int fragmentID_80367058;

extern void __destroy_global_chain(void);

int __register_fragment(int* fragment, void* toc);
void __unregister_fragment(int fragmentId);

void __fini_cpp_exceptions(void) {
    if (fragmentID_80367058 != -2) {
        __unregister_fragment(fragmentID_80367058);
        fragmentID_80367058 = -2;
    }
}

void __init_cpp_exceptions(void) {
    if (fragmentID_80367058 == -2) {
        register void* toc;
        asm { mr toc, r2 }
        fragmentID_80367058 = __register_fragment(_eti_init_info, toc);
    }
}

void __unregister_fragment(int fragmentId) {
    struct ProcessInfo* f;
    if (fragmentId >= 0 && fragmentId < 1) {
        f = &fragmentinfo_8033DD28[fragmentId];
        f->exception_info = 0;
        f->TOC = 0;
        f->active = 0;
    }
}

int __register_fragment(int* fragment, void* toc) {
    struct ProcessInfo* f;
    int i;

    for (i = 0, f = fragmentinfo_8033DD28; i < 1; ++i, ++f) {
        if (f->active == 0) {
            f->exception_info = fragment;
            f->TOC = (char*)toc;
            f->active = 1;
            return i;
        }
    }

    return -1;
}

__declspec(section ".ctors") void (*__init_cpp_exceptions_reference)(void) = __init_cpp_exceptions;
__declspec(section ".dtors") void (*__destroy_global_chain_reference)(void) = __destroy_global_chain;
__declspec(section ".dtors") void (*__fini_cpp_exceptions_reference)(void) = __fini_cpp_exceptions;

}
