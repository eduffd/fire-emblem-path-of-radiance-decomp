/* Band of game/monster_8019C544.s: .text 0x8019C5EC-0x8019C70C. */

extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_8019D51C(void* arg0, void* arg1, void* arg2);
extern char lbl_80296A80[];

void fn_8019C5EC(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296A80, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C634(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296A80, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C67C(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296A80, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C6C4(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296A80, arg0);

    fn_8019D51C(p, arg1, 0);
}
