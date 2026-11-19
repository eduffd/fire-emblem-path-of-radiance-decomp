extern void fn_800E56CC(void* arg0);
extern void fn_800E56D8(void* arg0, int arg1);
extern void* lbl_803678C8;

int fn_800ED7B8(void) {
    void* s;
    void* t;
    s = lbl_803678C8;
    t = *(void**)((char*)s + 0x424);
    if (--*(int*)((char*)s + 0x450) > 0) {
        return 0;
    }
    *(int*)((char*)t + 0xb4) = *(int*)((char*)t + 0xb4) - 1;
    if (*(int*)((char*)t + 0xb4) < 0) {
        *(int*)((char*)t + 0xb4) = 0;
    }
    return 0;
}

int fn_800ED800(void) {
    void* t;
    t = *(void**)((char*)lbl_803678C8 + 0x424);
    *(int*)((char*)t + 0xb4) = *(int*)((char*)t + 0xb4) - 1;
    if (*(int*)((char*)t + 0xb4) < 0) {
        *(int*)((char*)t + 0xb4) = 0;
    }
    *(int*)((char*)lbl_803678C8 + 0x450) = 8;
    return 0;
}

int fn_800ED83C(void) {
    void* s;
    void* t;
    s = lbl_803678C8;
    t = *(void**)((char*)s + 0x424);
    if (--*(int*)((char*)s + 0x450) > 0) {
        return 0;
    }
    *(int*)((char*)t + 0xb4) = *(int*)((char*)t + 0xb4) + 1;
    if (*(int*)((char*)t + 0xb4) > *(int*)((char*)t + 0xb0)) {
        *(int*)((char*)t + 0xb4) = *(int*)((char*)t + 0xb0);
    }
    return 0;
}

int fn_800ED884(void) {
    void* t;
    t = *(void**)((char*)lbl_803678C8 + 0x424);
    *(int*)((char*)t + 0xb4) = *(int*)((char*)t + 0xb4) + 1;
    if (*(int*)((char*)t + 0xb4) > *(int*)((char*)t + 0xb0)) {
        *(int*)((char*)t + 0xb4) = *(int*)((char*)t + 0xb0);
    }
    *(int*)((char*)lbl_803678C8 + 0x450) = 8;
    return 0;
}

int fn_800ED8C0(void) {
    if (*(void**)((char*)lbl_803678C8 + 0x440) != 0) {
        fn_800E56CC(*(void**)((char*)lbl_803678C8 + 0x440));
    }
    return 0;
}

int fn_800ED8F4(void) {
    if (*(void**)((char*)lbl_803678C8 + 0x440) != 0) {
        fn_800E56D8(*(void**)((char*)lbl_803678C8 + 0x440), 1);
    }
    return 0;
}
