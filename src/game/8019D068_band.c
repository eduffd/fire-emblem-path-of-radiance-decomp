/* Band of game/monster_8019D068.s: .text 0x8019D068-0x8019D2FC. */

extern void* fn_800980E8(int arg0);
extern void fn_80184A00(void* arg0, void* arg1, int arg2, void* arg3);
extern char* strcpy(char* arg0, const char* arg1);
extern char* fn_80055204(void* arg0, int arg1);
extern void fn_800558D8(void* arg0);
extern unsigned char fn_80098568(void* arg0);
extern void fn_80183B24(void* arg0, void* arg1);
extern void fn_80184C7C(void* arg0, int arg1, int arg2, int arg3);
extern void fn_80050BA8(void* arg0, int arg1, int arg2);
extern void fn_8005376C(void);
extern void* FindProcInstance(void* arg0);
extern void DestroyProcInstance(void* arg0);
extern unsigned char fn_800537E8(void);
extern char lbl_802968E8[];

void fn_8019D068(void* arg0) {
    void* a;
    void* b;

    a = fn_800980E8(0);
    b = fn_800980E8(1);
    if (a != 0 && b != 0) {
        fn_80184A00(a, b, 0x10, arg0);
        fn_80184A00(b, a, 0x10, arg0);
    }
}

void fn_8019D0F4(void* arg0) {
    char* p = (char*)arg0;

    if (*(signed char*)(p + 0x41) == 0) {
        char* src = fn_80055204(*(void**)*(void**)(p + 0x30), 0);

        strcpy(p + 0x41, src);
    }
    fn_800558D8(p + 0x41);
}

void fn_8019D150(void* arg0) {
    if (fn_80098568(*(void**)((char*)arg0 + 0x34)) != 0) {
        void* p = *(void**)((char*)arg0 + 0x34);

        fn_80183B24((*(void**)p != 0) ? *(void**)((char*)*(void**)p + 0x280) : 0, arg0);
    } else {
        void* p = *(void**)((char*)arg0 + 0x34);

        fn_80184C7C((*(void**)p != 0) ? *(void**)((char*)*(void**)p + 0x280) : 0, 0, 0x18, 0);
    }
}

void fn_8019D1DC(void* arg0) {
    if (*(void**)((char*)arg0 + 0x38) != 0) {
        fn_80050BA8(*(void**)((char*)arg0 + 0x38), 0, 0);
    }
    if (*(void**)((char*)arg0 + 0x3c) != 0) {
        fn_80050BA8(*(void**)((char*)arg0 + 0x3c), 0, 0);
    }
    fn_8005376C();
    if (*(void**)((char*)arg0 + 0x58) != 0) {
        unsigned char flags = *(unsigned char*)((char*)arg0 + 0x40);

        if (!(flags & 4)) {
            *(unsigned char*)((char*)arg0 + 0x40) = flags | 4;
            (*(void (**)(void*))((char*)arg0 + 0x58))((char*)arg0);
        }
    }
}

int fn_8019D268(void* arg0) {
    void* p;

    if ((p = FindProcInstance(lbl_802968E8)) != 0 && fn_800537E8() == 0) {
        DestroyProcInstance(p);
        return 0;
    }
    return 1;
}

int fn_8019D2C0(void* arg0) {
    void* p;

    if ((p = FindProcInstance(lbl_802968E8)) != 0) {
        return *(unsigned char*)((char*)p + 0x34);
    }
    return 1;
}
