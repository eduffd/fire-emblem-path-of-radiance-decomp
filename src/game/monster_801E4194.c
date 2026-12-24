typedef unsigned char u8;
typedef unsigned short u16;
typedef signed short s16;
typedef unsigned int u32;
typedef int s32;
typedef unsigned long long u64;

typedef struct {
    /* 0x00 */ u8 pad00[0x40];
    /* 0x40 */ u32 magic;
    /* 0x44 */ s32 f44;
    /* 0x48 */ u32 f48;
    /* 0x4c */ u32 f4c;
    /* 0x50 */ u32 f50;
    /* 0x54 */ u32 f54[3];
    /* 0x60 */ u8 f60;
    /* 0x61 */ u8 pad61[0x0f];
} Mon;

typedef struct {
    /* 0x00 */ u32 magic;
    /* 0x04 */ u32 f04;
} Sub;

typedef struct {
    /* 0x00 */ u8 pad00[0x30];
    /* 0x30 */ u8 f30, f31, f32, f33, f34;
    /* 0x35 */ u8 pad35;
    /* 0x36 */ u16 f36, f38, f3a;
    /* 0x3c */ s16 f3c, f3e;
    /* 0x40 */ u32 f40, f44, f48, f4c;
    /* 0x50 */ u8 pad50[0x0c];
    /* 0x5c */ u32 f5c, f60, f64;
} Mon2;

typedef struct {
    /* 0x00 */ u32 f00;
    /* 0x04 */ u32 f04;
    /* 0x08 */ u32 seed_hi;
    /* 0x0c */ u32 seed_lo;
    /* 0x10 */ u16 f10;
    /* 0x12 */ u8 f12[0x1e];
    /* 0x30 */ u32 f30;
    /* 0x34 */ u32 f34;
    /* 0x38 */ u32 f38;
    /* 0x3c */ u32 f3c;
    /* 0x40 */ u8 f40, f41, f42, f43;
    /* 0x44 */ u8 f44;
    /* 0x45 */ u8 f45[2];
    /* 0x47 */ u8 f47;
} RandCtx;

extern unsigned char lbl_8027E980[0x500];
extern unsigned char lbl_80299FE0[0x148];
extern RandCtx lbl_80331FB8;

extern void *HeapAllocWrapper(s32, void *, s32);
extern void fn_800EC1F8(void);
extern u32 fn_800EC0A4(void *, void *, s32);
extern void HeapFree(void *);
extern void fn_800056CC(void *, ...);
extern s32 CARDGetSerialNo(void *, u64 *);
extern u64 OSGetTime(void);
extern u32 VIGetRetraceCount(void);
extern u32 OSGetFontEncode(void);
extern u32 OSGetLanguage(void);
extern void memset(void *, s32, u32);
extern void fn_800C0818(s32);
extern void fn_8008A290(s32, s32);
extern void *fn_801270A4(void);
extern void *CreateProcChild(void *, void *);
extern void fn_80142060(void *);
extern void ProcJumpToLabel(void *, s32);

s32 fn_801E4194(Mon *mon) {
    void *v;
    void *sub;

    if (mon->magic != 0x4645384A) {
        return 0;
    }
    sub = (u8 *)mon + 0x70;
    mon->f44 = 0x20050201;
    if (sub != 0) {
        if (((Sub *)sub)->magic == 0x4645384A) {
            ((Sub *)sub)->f04 = 0x20050201;
        }
    }
    v = HeapAllocWrapper(0x400, &lbl_8027E980[0x14e], 0);
    fn_800EC1F8();
    mon->f50 = fn_800EC0A4(v, sub, mon->f4c - 0x70);
    HeapFree(v);
    fn_800056CC(&lbl_8027E980[0x1e9], mon->f50);
    return 1;
}

s32 fn_801E4268(Mon *mon) {
    void *v;
    u32 got;
    u8 res;

    if (mon->magic != 0x4645384A) {
        return 0;
    }
    if (mon->f50 == 0x12345678) {
        res = 1;
    } else if (mon->f60 == 1) {
        res = 1;
    } else {
        v = HeapAllocWrapper(0x400, &lbl_8027E980[0x14e], 0);
        fn_800EC1F8();
        got = fn_800EC0A4(v, (u8 *)mon + 0x70, mon->f4c - 0x70);
        HeapFree(v);
        if (mon->f50 != got) {
            res = 0;
        } else {
            res = 1;
        }
    }
    return res != 0;
}

s32 fn_801E434C(Mon *mon) {
    if (mon->magic != 0x4645384A) {
        return 0;
    }
    return (0x20050201 - mon->f44) == 0;
}

void fn_801E4380(void) {
    u64 seed;
    u16 font;
    u8 lang;

    lbl_80331FB8.f00 = 0x53595346;
    lbl_80331FB8.f04 = 0x20050201;
    seed = 0;
    CARDGetSerialNo(0, &seed);
    seed += OSGetTime();
    seed += VIGetRetraceCount() * 0x7b;
    lbl_80331FB8.seed_lo = (u32)seed;
    lbl_80331FB8.seed_hi = (u32)(seed >> 32);
    lbl_80331FB8.f10 = 0;
    lbl_80331FB8.f40 = 0;
    lbl_80331FB8.f41 = 0;
    lbl_80331FB8.f42 = 0x40;
    lbl_80331FB8.f43 = 0;
    font = OSGetFontEncode();
    if (font == 1) {
        lang = 0;
    } else {
        switch ((u8)OSGetLanguage()) {
        case 0:
            lang = 1;
            break;
        case 1:
            lang = 2;
            break;
        case 2:
            lang = 3;
            break;
        case 3:
            lang = 4;
            break;
        case 4:
            lang = 5;
            break;
        case 5:
            lang = 1;
            break;
        }
    }
    lbl_80331FB8.f44 = lang;
    lbl_80331FB8.f47 = 0;
    memset(&lbl_80331FB8.f12, 0, 0x1e);
    memset(&lbl_80331FB8.f45, 0, 2);
    lbl_80331FB8.f3c = 0;
    lbl_80331FB8.f38 = 0;
    lbl_80331FB8.f34 = 0;
    lbl_80331FB8.f30 = 0;
    lbl_80331FB8.f00 = -1;
    lbl_80331FB8.f04 = -1;
    lbl_80331FB8.f44 = 1;
}

void fn_801E4540(void) {
    Mon2 *obj;

    fn_800C0818(1);
    fn_8008A290(1, 0);
    obj = (Mon2 *)CreateProcChild(lbl_80299FE0, fn_801270A4());
    if (obj != 0) {
        obj->f30 = 0;
        obj->f31 = 0;
        obj->f32 = 0;
        obj->f33 = 0;
        obj->f34 = 0;
        obj->f36 = 0;
        obj->f38 = 0;
        obj->f3a = 8;
        obj->f3c = -1;
        obj->f3e = -1;
        obj->f40 = 0;
        obj->f44 = 0;
        obj->f48 = 0;
        obj->f4c = 0;
        fn_80142060(&obj->pad50[0]);
        obj->f5c = 0;
        obj->f60 = 0;
        obj->f64 = 0;
    }
    ProcJumpToLabel(obj, 3);
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_801E4380 = fn_801E4380;
