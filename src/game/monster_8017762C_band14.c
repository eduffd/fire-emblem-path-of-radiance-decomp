/* Band of game/monster_8017762C.s: .text 0x8017873C-0x80178778. */

extern void fn_80152414(int, int, int);

typedef void (*TMethod0)(void*);

void fn_8017873C(void* arg0) {
    register void* obj = arg0;
    register TMethod0 method;

    asm {
        lwz r12, 0x0(obj)
        lwz method, 0x10(r12)
    }
    method(obj);
    fn_80152414(0, 0, 0x10);
}
