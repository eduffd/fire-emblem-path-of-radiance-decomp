typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

typedef struct {
    /* 0x00 */ u8 pad00[0x47];
    /* 0x47 */ u8 f47;
} RandCtx;

typedef struct {
    /* 0x00 */ u8 pad00[0x54];
    /* 0x54 */ void *f54;
    /* 0x58 */ u8 pad58[0x08];
    /* 0x60 */ u32 f60;
} Entry;

extern RandCtx lbl_80331FB8;
extern unsigned char lbl_8027E980[0x500];
extern unsigned char lbl_80299E10[0x50];
extern unsigned char lbl_80299DE8[0x28];
extern unsigned char lbl_80330708[0x578];
extern s32 lbl_80367110;
extern void *lbl_803682F0;

extern void *CreateProcChild(void *, void *);
extern void fn_800056CC(void *, ...);
extern void HeapFree(void *);
extern void *fn_800C4604(int, unsigned int, void *, int);
extern int fn_800EB788(void *);
extern void fn_801E1CB4(void *, void *);
extern void fn_801E3014(void *);

void fn_801E2014(void *arg0, u8 arg1, void *arg2) {
    lbl_80331FB8.f47 = arg1;
    CreateProcChild(lbl_80299E10, arg2);
}

void fn_801E204C(void *arg0) {
    u8 *dst;

    if (lbl_80330708[0x54] != 4) {
        return;
    }
    if (lbl_80330708[0x10] == 0x20) {
        return;
    }
    dst = *(u8 **)((char *)arg0 + 0x54);
    dst[0x64] = lbl_80330708[0x51e];
    dst[0x65] = 9;
}

void fn_801E2084(void *arg0) {
    if ((fn_800EB788(arg0) & 0xFF) == 0) {
        fn_801E1CB4(&lbl_803682F0, arg0);
    }
}

void fn_801E20C4(void *arg0) {
    Entry *obj;

    if (lbl_803682F0 != 0) {
        fn_800056CC(&lbl_8027E980[0x122]);
        HeapFree(lbl_803682F0);
        lbl_803682F0 = 0;
    }
    fn_800056CC(&lbl_8027E980[0x16d]);
    lbl_803682F0 = fn_800C4604(0, 0xFFFDA000, &lbl_8027E980[0x14e], 0);
    if (lbl_80367110 & 0x10) {
        fn_801E3014(&lbl_803682F0);
    } else {
        obj = CreateProcChild(lbl_80299DE8, arg0);
        obj->f54 = lbl_803682F0;
        obj->f60 = 1;
    }
}