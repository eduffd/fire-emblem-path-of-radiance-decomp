extern int fn_8004A1F0(void);
extern int fn_8004A224(void*);
extern void ResolveMessageText(void*);
extern void* fn_800AA80C(void*);

extern char lbl_8026C0B8[];
extern char lbl_802EF4C8[];

int fn_80076910(int arg0, int arg1, void* arg2) {
    if (((unsigned char*)arg2)[0x39])
        return 0x10;
    lbl_802EF4C8[8] = 0x1d;
    return 5;
}

int fn_8007693C(void) {
    fn_8004A224(fn_800AA80C(*(void**)lbl_802EF4C8));
    return 0;
}

int fn_80076970(void) {
    fn_8004A1F0();
    return 0;
}

void fn_80076994(void) {
    ResolveMessageText(&lbl_8026C0B8[0x2ef]);
}

void fn_800769C0(void) {
    ResolveMessageText(&lbl_8026C0B8[0x2f5]);
}