extern const float lbl_80368EE4;
extern const float lbl_80368F2C;
extern void* lbl_803672AC;

extern void fn_8005FEE8(void*, float);
extern void fn_8005F7B0(void*, unsigned char);
extern void fn_8005F7E0(void*, unsigned char, unsigned char, unsigned char);
extern void fn_80060060(void*);
extern void ProcClearCallback(void*);
extern unsigned char fn_8005F9B8(void*, int);
extern void fn_8004AE28(void*, float, float, float);
extern void fn_80044450(void*, int);
extern void fn_80016180(void);

void fn_80049A3C(void* arg) {
    if (*(unsigned char*)((char*)arg + 0x48) == 0) {
        if (*(float*)((char*)*(void**)((char*)arg + 0x34) + 0x5c) > lbl_80368EE4) {
            fn_8005FEE8((char*)*(void**)((char*)arg + 0x30) + 0x14, lbl_80368F2C);
        } else {
            fn_8005FEE8((char*)*(void**)((char*)arg + 0x30) + 0x14, lbl_80368EE4);
        }
    }
}

void fn_80049A98(void* arg) {
    fn_80060060(*(void**)((char*)arg + 0x34));
    if ((*(unsigned int*)((char*)*(void**)((char*)arg + 0x34)) & 0x10) != 0) {
        ProcClearCallback(arg);
    } else {
        if (fn_8005F9B8(*(void**)((char*)arg + 0x34), 8) != 0) {
            *(unsigned char*)((char*)arg + 0x48) = 1;
            ProcClearCallback(arg);
        } else {
            fn_8004AE28(*(void**)((char*)arg + 0x34), *(float*)((char*)arg + 0x38), *(float*)((char*)arg + 0x3c), *(float*)((char*)arg + 0x40));
        }
    }
}

void fn_80049B1C(void* arg, unsigned char flag) {
    *(unsigned char*)((char*)arg + 2) = *(unsigned char*)((char*)arg + 2) & ~2;
    fn_8005FEE8((char*)arg + 0x14, lbl_80368EE4);
    if (flag != 0) {
        fn_80044450(lbl_803672AC, 1);
        fn_80016180();
    }
}

void fn_80049B78(void* arg, unsigned char flag) {
    *(unsigned char*)((char*)arg + 2) |= 2;
    fn_8005FEE8((char*)arg + 0x14, lbl_80368F2C);
    if (flag != 0) {
        fn_80044450(lbl_803672AC, 1);
        fn_80016180();
    }
}

void fn_80049BD4(void* arg, unsigned char flag) {
    *(unsigned char*)((char*)arg + 2) &= 0xFC;
    fn_8005F7B0((char*)arg + 0x14, 0xFF);
    if (flag != 0) {
        fn_80044450(lbl_803672AC, 1);
        fn_80016180();
    }
}

void fn_80049C30(void* arg, unsigned char flag) {
    *(unsigned char*)((char*)arg + 2) |= 3;
    fn_8005F7B0((char*)arg + 0x14, 0);
    if (flag != 0) {
        fn_80044450(lbl_803672AC, 1);
        fn_80016180();
    }
}

void fn_80049C8C(void* arg, unsigned char flag) {
    if (flag != 0) {
        *(unsigned char*)((char*)arg + 2) &= 0xFE;
        return;
    }
    *(unsigned char*)((char*)arg + 2) |= 1;
}

void fn_80049CB4(void* arg, unsigned char* vals) {
    void* sub = (char*)arg + 0x14;
    fn_8005F7E0(sub, vals[0], vals[1], vals[2]);
    fn_8005F7B0(sub, vals[3]);
}

void fn_80049D08(void* arg) {
    fn_8005FEE8((char*)arg + 0x14, lbl_80368F2C);
}

void fn_80049D30(void* arg) {
    fn_8005FEE8((char*)arg + 0x14, lbl_80368EE4);
}

int fn_80049D58(void* arg) {
    return (*(unsigned char*)((char*)arg + 2) & 3) == 0;
}

int fn_80049D6C(void* arg) {
    return (*(unsigned char*)((char*)arg + 2) & 3) != 0;
}
