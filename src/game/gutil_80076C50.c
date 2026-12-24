extern char lbl_8026C0B8[];
extern unsigned char BMapMenuState[0x18];
extern int lbl_802EF4E0[];
extern void ResolveMessageText(void*);
extern int HasSkill(void*, int);
extern void* fn_80019E04(void*);
extern int fn_8002AB9C(void*, void*);

void fn_80076C50(void) {
    ResolveMessageText((char*)lbl_8026C0B8 + 0x317);
}

void fn_80076C7C(void) {
    ResolveMessageText((char*)lbl_8026C0B8 + 0x31b);
}

int fn_80076CA8(void) {
    void* p;

    if ((signed char)BMapMenuState[0x12] != 0) {
        return 3;
    }
    if ((unsigned char)HasSkill((char*)*(void**)BMapMenuState + 0x1bc, 0x49) == 0) {
        return 3;
    }
    p = *(void**)BMapMenuState;
    fn_8002AB9C(p, fn_80019E04((char*)lbl_8026C0B8 + 0x320));
    return (lbl_802EF4E0[0] == 0) ? 3 : 0;
}
