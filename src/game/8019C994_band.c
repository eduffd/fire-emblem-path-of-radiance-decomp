/* Band of game/monster_8019C70C.s: .text 0x8019C994-0x8019CAB4. */

extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_8019D51C(void* arg0, void* arg1, void* arg2);
extern char lbl_80296970[];
extern char lbl_80296938[];

void fn_8019C994(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296970, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C9DC(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296970, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019CA24(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296938, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019CA6C(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296938, arg0);

    fn_8019D51C(p, arg1, 0);
}
