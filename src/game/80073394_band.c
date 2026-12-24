extern void fn_80006220(int);
extern void fn_8002D780(int);
extern void fn_8000BD98(void*);
extern void* fn_800241C8(void*);
extern void fn_8018DC18(void*);
extern void BuildMenuItems(void*, void*, int);
extern void CreateProcChild(void*, void*);
extern unsigned char fn_801E3620(void*);
extern void ResolveMessageText(void*);
extern void fn_801AA120(void*);

extern char lbl_8026BE40[];
extern unsigned char BMapMenuState[0x18];
extern unsigned char lbl_80286EF0[0x50];
extern char lbl_80367390[8];
extern unsigned char lbl_80331FB8[0x48];

void* fn_80073394(void) {
    return &lbl_8026BE40[0x1a7];
}

int fn_800733A4(void) {
    fn_80006220(3);
    fn_8002D780(6);
    fn_8000BD98(&lbl_8026BE40[0x101]);
    return 5;
}

void* fn_800733E4(void) {
    return &lbl_8026BE40[0x1d6];
}

int fn_800733F4(void) {
    return 1;
}

void* fn_800733FC(void) {
    return &lbl_8026BE40[0x1e0];
}

int fn_8007340C(int arg0, void* arg1) {
    void* v = *(void**)((char*)fn_800241C8(arg1) + 0x18);
    BMapMenuState[8] = 0;
    fn_8018DC18(BMapMenuState);
    BuildMenuItems(&lbl_80367390, v, 0);
    return 5;
}

void* fn_80073464(void) {
    return &lbl_8026BE40[0x203];
}

int fn_80073474(int arg0, void* arg1) {
    CreateProcChild(lbl_80286EF0, *(void**)((char*)fn_800241C8(arg1) + 0x18));
    return 5;
}

unsigned char fn_800734B0(void) {
    int m = fn_801E3620(lbl_80331FB8) & 0xFF;
    int v = 2;
    if (m != 0) {
        v = 0;
    }
    return v;
}

void fn_800734EC(void) {
    ResolveMessageText(&lbl_8026BE40[0x20c]);
}

void fn_80073518(void) {
    ResolveMessageText(&lbl_8026BE40[0x215]);
}

int fn_80073544(void) {
    BMapMenuState[8] = 0x35;
    return 5;
}

void fn_8007355C(void) {
    ResolveMessageText(&lbl_8026BE40[0x21e]);
}

void fn_80073588(void) {
    ResolveMessageText(&lbl_8026BE40[0x226]);
}

int fn_800735B4(int arg0, void* arg1) {
    fn_801AA120(*(void**)((char*)fn_800241C8(arg1) + 0x18));
    return 5;
}

void fn_800735E4(void) {
    ResolveMessageText(&lbl_8026BE40[0x22f]);
}

void fn_80073610(void) {
    ResolveMessageText(&lbl_8026BE40[0x238]);
}
