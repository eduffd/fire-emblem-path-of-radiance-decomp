extern void fn_800AAB3C(void*);
extern void fn_8004A224(void);
extern void fn_8004A1F0(void);
extern void* ResolveMessageText(void*);

extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];

int fn_800785E4(void) {
    fn_800AAB3C(*(void**)BMapMenuState);
    fn_8004A224();
    return 0;
}

int fn_80078618(void) {
    fn_8004A1F0();
    return 0;
}

void fn_8007863C(void) {
    ResolveMessageText(&lbl_8026C0B8[0x4ee]);
}

void fn_80078668(void) {
    ResolveMessageText(&lbl_8026C0B8[0x4f6]);
}

int fn_80078694(void) {
    BMapMenuState[8] = 0x27;
    return 5;
}
