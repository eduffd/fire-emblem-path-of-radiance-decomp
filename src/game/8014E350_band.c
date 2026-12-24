typedef void (*TInitFunc)(void);

extern char lbl_80277238[];
extern unsigned char lbl_802845E8[0x80];
extern unsigned char lbl_80293780[0x6C];
extern unsigned char lbl_80293890[0x7C];
extern unsigned char lbl_8029390C[0x4C];
extern unsigned char lbl_80293958[0x4C];
extern unsigned char lbl_802939A4[0x4C];
extern char lbl_80330CC8[0x20];
extern void* lbl_80367240;
extern char** lbl_80367B70;
extern int lbl_80367B78;
extern int lbl_80367B7C;
extern int lbl_80367B80;
extern int lbl_80367B84;
extern void* lbl_80367B88;
extern void* lbl_80367B8C;
extern void* lbl_80367B90;
extern void* lbl_80367B94[2];

extern char* ResolveMessageText(char*);
extern int sprintf(char*, char*, ...);

void fn_8014E350(void) {
    lbl_80367B94[1] = lbl_802845E8;
    lbl_80367B88 = lbl_802939A4;
    lbl_80367B8C = lbl_80293958;
    lbl_80367B90 = lbl_8029390C;
    lbl_80367B94[0] = lbl_80293780;
    lbl_80367B94[1] = lbl_80293890;
}

int fn_8014E3A0(void) {
    return 0;
}

int fn_8014E3A8(void) {
    return 0x260;
}

char* fn_8014E3B0(void) {
    return lbl_80277238 + 0xA2;
}

int fn_8014E3C0(void) {
    return 9;
}

char* fn_8014E3C8(void) {
    sprintf(lbl_80330CC8, lbl_80277238 + 0xD0, lbl_80367B7C + 1, lbl_80367B80);
    return lbl_80330CC8;
}

int fn_8014E414(void) {
    return 0;
}

char* fn_8014E41C(int unused, void* arg) {
    int i = lbl_80367B7C * 0x18 + *(unsigned char*)((char*)arg + 0x3A);

    if (i >= lbl_80367B78) {
        return lbl_80277238 + 0x85;
    }
    return lbl_80367B70[i];
}

int fn_8014E458(void) {
    if (*(int*)((char*)lbl_80367240 + 0x10) & 0x1000001) {
        lbl_80367B7C = (lbl_80367B7C + lbl_80367B80 - 1) % lbl_80367B80;
    }
    if (*(int*)((char*)lbl_80367240 + 0x10) & 0x2000002) {
        lbl_80367B7C = (lbl_80367B7C + 1) % lbl_80367B80;
    }
    return 0;
}

static inline unsigned char check_prefix_at(int i) {
    char* item = lbl_80367B70[i];
    char* p;

    if (item == 0) {
        return 0;
    }
    p = ResolveMessageText(item);
    if (p[0] != '$') {
        return 0;
    }
    if (p[1] != 'R') {
        return 0;
    }
    return 1;
}

int fn_8014E4C8(int unused1, int unused2, void* arg) {
    int i = lbl_80367B7C * 0x18;

    i += *(unsigned char*)((char*)arg + 0x3A);
    lbl_80367B84 = i;
    if (i >= lbl_80367B78) {
        return 0x10;
    }
    return check_prefix_at(i) == 0 ? 0x10 : 5;
}

__declspec(section ".ctors") static TInitFunc sinit_8014E350 = fn_8014E350;
