/* Band of game/monster_8019A0C8.s: .text 0x8019C00C-0x8019C244. */

extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_8019D51C(void* arg0, void* arg1, void* arg2);
extern void* fn_80053C30(void* arg0, void* arg1);
extern void fn_800536D8(void* arg0, void* arg1);
extern void* fn_8005306C(void* arg0);
extern char lbl_80296D5C[];
extern char lbl_80296938[];
extern char lbl_80296C00[];
extern char lbl_8027AA38[];

void fn_8019C00C(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296D5C, arg0);

    fn_8019D51C(p, arg1, lbl_8027AA38 + 0x1a4);
    *(unsigned char*)((char*)p + 0x5c) = 2;
}

void fn_8019C070(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296938, arg0);

    fn_8019D51C(p, arg1, lbl_8027AA38 + 0x1d4);
}

void fn_8019C0C0(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296C00, arg0);

    fn_8019D51C(p, arg1, lbl_8027AA38 + 0x1dd);
}

void fn_8019C110(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296C00, arg0);

    fn_8019D51C(p, arg1, lbl_8027AA38 + 0x1e8);
}

void fn_8019C160(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296C00, arg0);

    fn_8019D51C(p, arg1, lbl_8027AA38 + 0x1f5);
}

void fn_8019C1B0(void* arg0) {
    if (*(void**)((char*)arg0 + 0x58) != 0) {
        unsigned char flags = *(unsigned char*)((char*)arg0 + 0x40);

        if (!(flags & 4)) {
            *(unsigned char*)((char*)arg0 + 0x40) = flags | 4;
            (*(void (**)(void))((char*)arg0 + 0x58))();
        }
    }
}

void* fn_8019C1F8(void* arg0) {
    void* p = fn_80053C30((char*)arg0 + 0x41, arg0);

    fn_800536D8(p, *(void**)*(void**)((char*)arg0 + 0x30));
    return fn_8005306C(p);
}
