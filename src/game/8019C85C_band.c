/* Band of game/monster_8019C70C.s: .text 0x8019C85C-0x8019C8EC. */

extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_8019D51C(void* arg0, void* arg1, void* arg2);
extern char lbl_80296A20[];
extern char lbl_802969E4[];

void fn_8019C85C(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296A20, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C8A4(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_802969E4, arg0);

    fn_8019D51C(p, arg1, 0);
}
