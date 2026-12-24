/* Band of game/monster_80199D18.s: .text 0x8019A01C-0x8019A0C8. */

extern unsigned char fn_8005F9B8(void* arg0, int arg1);
extern int fn_80049D30(void* arg0);
extern void fn_800498A4(void* arg0, int arg1, int arg2);
extern void ProcClearCallback(void* arg0);

void fn_8019A01C(void* arg0) {
    void* p = (char*)*(void**)((char*)arg0 + 0x34) + 0x14;

    if (fn_8005F9B8(p, 0x12) != 0) {
        ProcClearCallback(arg0);
    } else if (*(int*)p & 0x10) {
        ProcClearCallback(arg0);
    }
}

void fn_8019A088(void* arg0) {
    fn_80049D30(*(void**)((char*)arg0 + 0x34));
    fn_800498A4(*(void**)((char*)arg0 + 0x34), 0, 0);
}
