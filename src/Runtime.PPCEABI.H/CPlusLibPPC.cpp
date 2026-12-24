// Runtime.PPCEABI.H CPlusLibPPC fragment, converted from the tracked .s to C++.
// Byte source: src/Runtime.PPCEABI.H/CPlusLibPPC.s (.text 0x8022C1B8-0x8022C518,
// extab 0x80005600-0x80005640, extabindex 0x80005640-0x80005670).
//
// Authentic Metrowerks shapes: libs/PowerPC_EABI_Support/Runtime/Src/CPlusLibPPC.cp
// (__copy, zeldaret/tp) and the MSL C++ array helpers of NMWException.cp
// (zeldaret/tww, InusualZ/mhtri-decomp): __destroy_arr, __construct_array and
// __construct_new_array with the __partial_array_destructor guard whose
// out-of-line destructor the extab records name as their cleanup. The TU is
// compiled with #pragma exceptions on because the target carries extab and
// extabindex fragments; that is also what makes the compiler append the
// deleting-dtor tail (extsh flag; ble skip; bl operator delete) to the
// out-of-line destructor. The tail's operator delete is routed to the game's
// override OperatorDelete through an inlined member operator delete, since no TU
// in this build exposes a linkable ::operator delete.
//
// LAYOUT. The unit is compiled with -inline deferred,auto (extra_cflags on the
// Object line): deferred inlining is what lets __construct_array inline the
// destructor body, and under it mwcc emits function bodies in REVERSE
// definition order. The definitions below are therefore laid out backwards
// (new_array, dtor, construct_array, destroy_arr, copy) so the object's .text
// comes out in the target order copy, destroy_arr, construct_array, dtor,
// new_array, with the destructor's extab/extabindex fragments between
// __construct_array's and __construct_new_array's.

#pragma exceptions on

typedef void* ConstructorDestructor;

extern "C" void OperatorDelete(void* block);

// Stack guard over an array under construction: destroys the elements built
// so far when unwound early. The public counter i is driven by the callers'
// loops. The member operator delete exists only to route the compiler's
// deleting-dtor tail to the game's operator delete (fully inlined).
class __partial_array_destructor {
private:
    void* p;
    unsigned long size;
    unsigned long n;
    ConstructorDestructor dtor;

public:
    unsigned long i;

    __partial_array_destructor(void* array, unsigned long elementsize, unsigned long nelements,
                               ConstructorDestructor destructor) {
        p = array;
        size = elementsize;
        n = nelements;
        dtor = destructor;
        i = n;
    }

    ~__partial_array_destructor();

    void operator delete(void* ptr) { OperatorDelete(ptr); }
};

// __construct_new_array: writes the {size, n} header and constructs n elements
// after the 16-byte header under the guard; returns the first element.
extern "C" void* fn_8022C414(void* block, void* ctor, void* dtor, unsigned long size, unsigned long n) {
    char* ptr;

    if ((ptr = (char*)block) != 0) {
        unsigned long* header = (unsigned long*)ptr;

        header[0] = size;
        header[1] = n;
        ptr += 16;

        if (ctor) {
            __partial_array_destructor pad(ptr, size, n, (ConstructorDestructor)dtor);
            char* q;

            for (pad.i = 0, q = ptr; pad.i < n; pad.i++, q += size) {
                ((void (*)(void*, int))ctor)(q, 1);
            }
        }
    }

    return ptr;
}

// Out-of-line destructor: emitted here (between __construct_new_array's and
// __construct_array's fragments in the reversed emission order) and referenced
// by the callers' extab records as their cleanup.
__partial_array_destructor::~__partial_array_destructor() {
    char* ptr;

    if (i < n && dtor) {
        for (ptr = (char*)p + size * i; i > 0; i--) {
            ptr -= size;
            ((void (*)(void*, int))dtor)(ptr, -1);
        }
    }
}

// __construct_array: constructs n elements of size bytes at ptr under the guard.
extern "C" void fn_8022C260(void* ptr, void* ctor, void* dtor, unsigned long size, unsigned long n) {
    __partial_array_destructor pad(ptr, size, n, (ConstructorDestructor)dtor);
    char* p;

    for (pad.i = 0, p = (char*)ptr; pad.i < n; pad.i++, p += size) {
        ((void (*)(void*, int))ctor)(p, 1);
    }
}

// __destroy_arr: destroys n elements of size bytes at block, last element first.
extern "C" void fn_8022C1E8(void* block, ConstructorDestructor dtor, unsigned long size, unsigned long n) {
    char* p;

    for (p = (char*)block + size * n; n > 0; n--) {
        p -= size;
        ((void (*)(void*, int))dtor)(p, -1);
    }
}

// __copy: byte-wise copy used for arrays of trivially-copyable elements.
extern "C" void* fn_8022C1B8(char* dest, char* src, unsigned long size) {
    char* p;

    if (dest && size) {
        p = dest;
        do {
            *p = *src;
            ++p;
            ++src;
            --size;
        } while (size);
    }

    return dest;
}
