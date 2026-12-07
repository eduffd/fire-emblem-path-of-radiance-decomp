extern unsigned char lbl_802EF4C8[0x18];
extern char lbl_8026C0B8[];
extern int lbl_802EF4E0[];
extern int fn_80105BC0(void*, int);
extern void* fn_80019E04(void*);
extern int fn_8002C034(void*, void*);

int fn_8007686C(void) {
    void* p;

    if ((signed char)lbl_802EF4C8[0x12] != 0) {
        return 3;
    }
    if ((unsigned char)fn_80105BC0((char*)*(void**)lbl_802EF4C8 + 0x1bc, 0x43) == 0) {
        return 3;
    }
    p = *(void**)lbl_802EF4C8;
    fn_8002C034(p, fn_80019E04((char*)lbl_8026C0B8 + 0x2e3));
    return (lbl_802EF4E0[0] == 0) ? 3 : 0;
}