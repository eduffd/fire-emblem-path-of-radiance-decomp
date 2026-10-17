unsigned char fn_80105BC0(const void*, int);
void* fn_8000D354(void*);
extern void fn_800946F0(void*);
extern void fn_800156A0(void*, void*);
extern void fn_80015718(void*, void*);
extern void fn_800157DC(void*, void*);
extern char lbl_802CA264[];

int fn_8003D538(char* arg) {
    void* p;
    if (fn_80105BC0(arg + 0x1bc, 2) != 0) {
        return 0;
    }
    if (fn_80105BC0(arg + 0x1bc, 8) != 0) {
        return 0;
    }
    if (fn_80105BC0(arg + 0x1bc, 0x4d) != 0) {
        return 0;
    }
    p = *(void**)(*(char**)(arg + 0x18c) + 0xc);
    if (p != 0) {
        p = fn_8000D354(p);
    } else {
        p = 0;
    }
    if (p == 0) {
        return 0;
    }
    return *(signed char*)(arg + 0x19a) >= 10;
}

void fn_8003D5FC(void* arg, unsigned char val) {
    if (val == 0) {
        return;
    }
    *(unsigned char*)((char*)arg + 0x199) = val;
}

void fn_8003D60C(void* arg, int idx) {
    switch (idx) {
    case 0:
    case 2:
    case 3:
        fn_800946F0(arg);
        break;
    }
    fn_800156A0(*(void**)((char*)arg + 0x190), arg);
    fn_80015718(lbl_802CA264 + idx * 0xC, arg);
}

void fn_8003D68C(void* arg, int idx) {
    switch (idx) {
    case 0:
    case 2:
    case 3:
        fn_800946F0(arg);
        break;
    }
    fn_800156A0(*(void**)((char*)arg + 0x190), arg);
    fn_800157DC(lbl_802CA264 + idx * 0xC, arg);
}
