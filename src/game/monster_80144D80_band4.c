/* Band of game/monster_80149B44.s: .text 0x80149B44-0x80149DB0 (11 functions). */

typedef int (*TMethod1)(void*);

extern void fn_800B1C54();
extern void fn_800B1BFC();
extern void fn_800B1D68();
extern void fn_800B1DEC();
extern void fn_800B1D0C();
extern void fn_800B1CB0();
extern void fn_800B1B80();
extern void fn_800B1E44();
extern int ProbeVoiceRecord();
extern int fn_800B1E98();

void fn_80149B44(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1C54(*(signed char*)((char*)arg0 + 0x4));
    }
}

void fn_80149B74(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1BFC(*(signed char*)((char*)arg0 + 0x4));
    }
}

void fn_80149BA4(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1D68(*(signed char*)((char*)arg0 + 0x4));
    }
}

void fn_80149BD4(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1DEC(*(signed char*)((char*)arg0 + 0x4));
    }
}

void fn_80149C04(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1D0C(*(signed char*)((char*)arg0 + 0x4));
    }
}

void fn_80149C34(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1CB0(*(signed char*)((char*)arg0 + 0x4));
    }
}

void fn_80149C64(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1B80(*(signed char*)((char*)arg0 + 0x4));
    }
}

void fn_80149C94(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4) {
    register void* obj;
    register TMethod1 method;

    obj = arg0;
    asm {
        lwz r12, 0x8(obj)
        lwz method, 0x64(r12)
    }
    *(char*)((char*)arg0 + 0x4) = fn_800B1E98((unsigned short)method(obj), 0, arg1, arg2);
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1D0C(*(signed char*)((char*)arg0 + 0x4), arg3);
        fn_800B1DEC(*(signed char*)((char*)arg0 + 0x4), (short)arg4);
    }
}

void fn_80149D1C(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) >= 0) {
        fn_800B1E44(*(signed char*)((char*)arg0 + 0x4));
    }
}

int fn_80149D4C(void* arg0) {
    if (*(signed char*)((char*)arg0 + 0x4) < 0) {
        return 0;
    }
    return ProbeVoiceRecord(*(signed char*)((char*)arg0 + 0x4));
}

void fn_80149D84(void* arg0) {
    register void* obj;
    register TMethod1 method;

    obj = arg0;
    asm {
        lwz r12, 0x8(obj)
        lwz method, 0xc(r12)
    }
    method(obj);
}
