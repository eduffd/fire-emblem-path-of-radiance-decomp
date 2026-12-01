/* Band of game/monster_8010554C.s: .text 0x80108948-0x80108A18 (3 functions). */

typedef void (*TMethod4)(void*, void*, void*, void*);

extern void* lbl_803679D0;
extern void fn_800D758C(void* arg0);
extern void fn_800DC3B0(void* arg0);
extern void fn_800DA748(void);
extern void fn_800D7254(void* arg0, void* arg1, void* arg2, void* arg3);

int fn_80108948(void) {
    fn_800D758C(lbl_803679D0);
    return 0;
}

int fn_80108970(void) {
    fn_800D758C(lbl_803679D0);
    fn_800DC3B0(*(void**)((char*)lbl_803679D0 + 0x424));
    fn_800DA748();
    return 0;
}

void fn_801089A8(void* arg0, void* arg1, void* arg2, void* arg3) {
    register void* obj;
    register TMethod4 method;

    fn_800D7254(arg0, arg1, arg2, arg3);
    obj = *(void**)((char*)arg0 + 0x424);
    asm {
        lwz r12, 0x40(obj)
        lwz method, 0x58(r12)
    }
    method(obj, arg1, arg2, arg3);
}
