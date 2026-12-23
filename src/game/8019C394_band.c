/* Band of game/monster_8019C244.s: .text 0x8019C394-0x8019C544. */

extern void* CreateProcChild(void* arg0, void* arg1);
extern void fn_8019D51C(void* arg0, void* arg1, void* arg2);
extern char lbl_80296B20[];
extern char lbl_80296B98[];

void fn_8019C394(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296B20, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C3DC(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296B20, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C424(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296B20, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C46C(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296B20, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C4B4(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296B20, arg0);

    fn_8019D51C(p, arg1, 0);
}

void fn_8019C4FC(void* arg0, void* arg1) {
    void* p = CreateProcChild(lbl_80296B98, arg0);

    fn_8019D51C(p, arg1, 0);
}
