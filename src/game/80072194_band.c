extern char lbl_8026BB84[];
extern float lbl_80369360;
extern void* ResolveMessageText(void* arg);

int fn_80072194(void) {
    return 0xa0;
}

int fn_8007219C(void) {
    return 0x100;
}

int fn_800721A4(void) {
    return 0x20;
}

int fn_800721AC(void) {
    return 0x88;
}

void* fn_800721B4(void *p) {
    return ResolveMessageText(*(void **)((char *)p + 0xc));
}

int fn_800721D8(void) {
    return 0x160;
}

int fn_800721E0(void) {
    return 0x48;
}

int fn_800721E8(void *p) {
    return *(short *)((char *)p + 0x10);
}

char* fn_800721F0(void) {
    return &lbl_8026BB84[0x46];
}

int fn_80072200(void) {
    return 0x108;
}

int fn_80072208(void) {
    return 0x78;
}

int fn_80072210(void) {
    return 0x78;
}

int fn_80072218(void) {
    return 0x98;
}

int fn_80072220(void *p) {
    return *(short *)((char *)p + 0xe);
}

int fn_80072228(void *p) {
    return *(short *)((char *)p + 0x10);
}

int fn_80072230(void) {
    return 0xb0;
}

float fn_80072238(void) {
    return lbl_80369360;
}

char* fn_80072240(void) {
    return &lbl_8026BB84[0x6f];
}

char* fn_80072250(void) {
    return &lbl_8026BB84[0x88];
}

char* fn_80072260(void) {
    return &lbl_8026BB84[0xa2];
}

int fn_80072270(void) {
    return 0x4;
}

int fn_80072278(void) {
    return 0x4;
}

int fn_80072280(void) {
    return 0xb0;
}

int fn_80072288(void) {
    return 0x8;
}

int fn_80072290(void) {
    return 0x8;
}

short fn_80072298(void *p) {
    register short (*method)(void *);
    short ret;
    asm {
        lwz r12, 4(r3);
        lwz method, 0x50(r12);
    }
    ret = method(p);
    return 0x130 - ret / 2;
}

short fn_800722DC(void *p) {
    register short (*method)(void *);
    short ret;
    asm {
        lwz r12, 4(r3);
        lwz method, 0x54(r12);
    }
    ret = method(p);
    return 0xe0 - ret / 2;
}

int fn_80072320(void) {
    return 0x54;
}

int fn_80072328(void *p) {
    char *q = (char *)p;
    if (*(short *)(q + 0x12) < *(short *)(q + 0x10)) {
        q += 0x12;
    } else {
        q += 0x10;
    }
    return *(short *)q;
}

int fn_8007234C(void) {
    return 0x54;
}

int fn_80072354(void) {
    return 0x50;
}

int fn_8007235C(void) {
    return 0x42;
}

int fn_80072364(void) {
    return 0x12c;
}

int fn_8007236C(void) {
    return 0x1c;
}

int fn_80072374(void) {
    return 0x14;
}

int fn_8007237C(void) {
    return 0x1e;
}

int fn_80072384(void) {
    return 0x28;
}

int fn_8007238C(void) {
    return 0xb4;
}

int fn_80072394(void) {
    return 0x0;
}

int fn_8007239C(void) {
    return 0x90;
}

char* fn_800723A4(void) {
    return &lbl_8026BB84[0xc2];
}

char* fn_800723B4(void) {
    return &lbl_8026BB84[0xd7];
}

int fn_800723C4(void) {
    return 0x0;
}

int fn_800723CC(void) {
    return 0x14;
}

int fn_800723D4(void) {
    return 0x190;
}

int fn_800723DC(void) {
    return 0x80;
}

void* fn_800723E4(void *p) {
    return ResolveMessageText(*(void **)((char *)p + 4));
}
