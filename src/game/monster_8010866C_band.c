/* Band of game/monster_8010554C.s: .text 0x8010866C-0x80108718 (4 functions). */

typedef void (*TMethod4)(void*, void*, void*, void*);

extern void* lbl_803679C8;
extern void fn_800D758C(void* arg0);
extern void fn_800DC3B0(void* arg0);
extern void fn_800DAA38(void);
extern void fn_800C9B6C(void* arg0);
extern void fn_800DC518(void* arg0, void* arg1, int arg2);
extern void DestroyString(void* arg0, int arg1);
extern void fn_800D7254(void* arg0, void* arg1, void* arg2, void* arg3);

int fn_8010866C(void) {
    fn_800D758C(lbl_803679C8);
    return 0;
}

int fn_80108694(void) {
    fn_800D758C(lbl_803679C8);
    fn_800DC3B0(*(void**)((char*)lbl_803679C8 + 0x424));
    fn_800DAA38();
    return 0;
}

void fn_801086CC(void* arg0) {
    unsigned char buf[0x10];

    fn_800C9B6C((void*)buf);
    fn_800DC518(*(void**)((char*)arg0 + 0x424), (void*)buf, 0);
    DestroyString((void*)buf, -1);
}

void fn_80108718(void* arg0, void* arg1, void* arg2, void* arg3) {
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
