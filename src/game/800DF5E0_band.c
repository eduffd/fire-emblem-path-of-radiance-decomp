typedef void (*TVirt)(void*);

void fn_800DF5E0(void* arg0) {
    register TVirt method;
    asm {
        lwz r12, 0x40(r3)
        lwz method, 0x10(r12)
    }
    method(arg0);
}

typedef void (*TVirt)(void*);

void fn_800DF60C(void* arg0) {
    register TVirt method;
    asm {
        lwz r12, 0x40(r3)
        lwz method, 0xc(r12)
    }
    method(arg0);
}

typedef void (*TVirt)(void*);

void fn_800DF638(void* arg0) {
    register TVirt method;
    asm {
        lwz r12, 0x40(r3)
        lwz method, 0x8(r12)
    }
    method(arg0);
}
