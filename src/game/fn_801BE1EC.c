typedef void (*TVirt2)(void*, int);

void fn_801BE1EC(void* arg0) {
    register TVirt2 method;
    asm {
        lwz r12, 0x40(r3)
        lwz method, 8(r12)
    }
    method(arg0, -1);
}
