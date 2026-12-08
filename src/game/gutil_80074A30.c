extern unsigned char lbl_802EF4C8[];
extern unsigned char lbl_802EF4E0[];

extern int fn_80105BC0(void* arg0, int arg1);
extern int fn_80029C08(void* arg0);
extern void* fn_80019DF0();
extern int fn_8010586C();

int fn_80074A38(void) {
    if ((unsigned char)fn_80105BC0((char*)*(void**)lbl_802EF4C8 + 0x1bc, 0x18) == 0) {
        return 3;
    }
    fn_80029C08(*(void**)lbl_802EF4C8);
    return *(void**)lbl_802EF4E0 != 0 ? 0 : 2;
}

void fn_80074AA8(void* p) {
    register void (*method)(void*);

    asm {
        lwz r12, 0(r3);
        lwz method, 0x54(r12);
    }
    method(p);
    fn_80019DF0();
    fn_8010586C();
}