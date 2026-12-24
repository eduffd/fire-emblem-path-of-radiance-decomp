extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];
extern int lbl_802EF4E0[];
extern int HasSkill(void*, int);
extern void* fn_80019E04(void*);
extern int fn_8002AD04(void*, void*);

int fn_80076B94(void) {
    void* p;

    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 0x4a) == 0) {
        return 3;
    }
    p = *(void**)BMapMenuState;
    fn_8002AD04(p, fn_80019E04((char*)lbl_8026C0B8 + 0x30e));
    return (lbl_802EF4E0[0] == 0) ? 3 : 0;
}
