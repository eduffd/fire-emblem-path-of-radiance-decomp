extern void fn_8017F9A8(void);
extern void fn_8004FC70(void*, int);
extern void fn_800340E4(void*);

extern unsigned char lbl_803120C0[];
extern unsigned char BattleAnimState[];
extern void* lbl_80367504;
extern void* lbl_80367500;
extern float lbl_803697BC;

void fn_80096AB8(void) {
    void* p;
    void* a;
    void* b;
    void* c;
    fn_8017F9A8();
    p = *(void**)lbl_803120C0;
    a = (p != 0) ? *(void**)((char*)p + 0x280) : 0;
    p = *(void**)((char*)lbl_803120C0 + 0x14);
    b = (p != 0) ? *(void**)((char*)p + 0x280) : 0;
    p = *(void**)((char*)lbl_803120C0 + 0x28);
    c = (p != 0) ? *(void**)((char*)p + 0x280) : 0;
    if (a != 0) {
        fn_8004FC70(a, 8);
    }
    if (b != 0) {
        fn_8004FC70(b, 8);
    }
    if (c != 0) {
        fn_8004FC70(c, 8);
    }
}

int fn_80096B80(void) {
    short save;
    int ret;
    unsigned char* p;
    ret = 0;
    p = (unsigned char*)BattleAnimState + 0x8a0;
    save = *(short*)p;
    fn_800340E4(p);
    for (;;) {
        int cmd;
        cmd = *(unsigned char*)(p + *(short*)p * 4 + 4);
        switch (cmd) {
        case 0:
            goto done;
        case 0x52:
            ret = 1;
            goto done;
        }
        *(short*)p += 1;
    }
done:
    *(short*)p = save;
    return ret;
}

int fn_80096C18(void) {
    void* p;
    p = (*(int*)((char*)BattleAnimState + 0xcac) & 0x100)
        ? (void*)((char*)lbl_803120C0 + 0x14)
        : (lbl_80367504 != 0 ? lbl_80367504 : lbl_80367500);
    if (p == 0) {
        return 0;
    }
    return lbl_803697BC == *(float*)((char*)p + 0x10);
}
