/* Band of game/monster_80199590.s: .text 0x80199CC0-0x80199D18. */

extern void CreateProcChild(void* arg0, void* arg1);
extern void fn_800498A4(void* arg0, int arg1, int arg2);
extern char lbl_80296ED4[];

void fn_80199CC0(void* arg0) {
    CreateProcChild(lbl_80296ED4, arg0);
}

void fn_80199CEC(void* arg0) {
    fn_800498A4(((void**)arg0)[0xD], 0, 2);
}
