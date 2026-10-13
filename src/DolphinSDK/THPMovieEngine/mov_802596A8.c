#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct {
    void* f00;
    void* f04;
    void* f08;
    u8 padC[0x24 - 0xc];
    u32 f24;
    u32 f28;
    u32 f2c;
    u32 f30;
    u32 f34;
    u8 pad38[0xe8 - 0x38];
    u8 fE8;
    u8 fE9;
    u8 fEA;
    u8 fEB;
    s32 fEC;
    u8 fF0;
    u8 fF1;
    u8 fF2;
    u8 padF3[0xf8 - 0xf3];
} THPRec;
typedef struct {
    u8 pad0[4];
    u16 f04;
    u16 f06;
    u8 pad8[0x38 - 8];
    u16 f38;
    u16 f3a;
    u8 pad3c[0x4e - 0x3c];
    u16 f4e;
    u16 f50;
    u8 pad52[0xc4 - 0x52];
} THPBuf;
typedef struct {
    u8* f00;
    u8* f04;
    u8* f08;
    u8* f0c;
    u8* f10;
    u8* f14;
    u8* f18;
    u8* f1c;
    u8* f20;
    u8* f24;
    u8* f28;
    u8* f2c;
    u8* f30;
    u8* f34;
    u8* f38;
    u8* f3c;
    u8* f40;
    u8* f44;
    u8 pad48[0x50 - 0x48];
    u8 f50;
    u8 pad51[0xbc - 0x51];
} THPCtx;
extern u8 lbl_80368AD2;
extern u8 lbl_80368AD1;
extern u32 lbl_80368A68;
extern u32 lbl_80368A88;
extern u32 lbl_80368A98;
extern u32 lbl_80368AA0;
extern u32 lbl_80368A9C;
typedef struct {
    void* f0;
    u32 f4, f8, fC, f10, f14, f18, f1C, f20, f24;
    void* f28;
    u32 f2c;
    void* f30;
    u32 f34, f38;
    void* f3c;
    u32 f40, f44;
    u32 f48;
    u32 f4c;
    u8 f50;
    u8 f51;
    u8 f52;
    void* f54;
    u8 pad58[0xAC - 0x58];
    u32 fac;
    u32 fb0;
    u8 padB4[0xBC - 0xB4];
} THPB838;
extern THPB838 lbl_8035B838[];

/* ---- fn_802596A8 (fn_802596A8.c) ---- */
u32 fn_80262AD0(void);
void* fn_802637D0(u32 size);
void* fn_802637A4(u32 size);
void fn_80259A94(u32, u32, void*);
void fn_80259A5C(void);
void DCFlushRange(void*, u32);
void DCInvalidateRange(void*, u32);
void DCStoreRangeNoSync(void*, u32);
void DCFlushRangeNoSync(void*, u32);

#define THP_REC(i) ((THPRec*)((u8*)lbl_80368AA0 + (i) * 0xf8))
#define THP_BUF(i) (*(THPBuf**)THP_REC(i))

s32 fn_802596A8(u8 arg1, u8 arg2, u32 arg3) {
    u32 i;
    u8* adx;
    THPCtx* e;

    lbl_80368AD2 = arg1;
    lbl_80368AD1 = arg2;
    lbl_80368A68 = fn_80262AD0();
    lbl_80368A88 = (u32)fn_802637D0(0x800);
    if (lbl_80368A88 == 0) {
        goto fail;
    }
    lbl_80368A98 = (u32)fn_802637D0(0x280);
    if (lbl_80368A98 == 0) {
        goto fail;
    }
    memset((void*)lbl_80368A98, 0, 0x280);
    DCFlushRange((void*)lbl_80368A98, 0x280);
    lbl_80368AA0 = (u32)fn_802637A4(lbl_80368AD2 * 0xf8);
    if (lbl_80368AA0 == 0) {
        goto fail;
    }
    lbl_80368A9C = (u32)fn_802637D0(lbl_80368AD2 * 0x40);
    if (lbl_80368A9C == 0) {
        goto fail;
    }
    DCInvalidateRange((void*)lbl_80368A9C, lbl_80368AD2 * 0x40);
    adx = (u8*)lbl_80368A9C;
    for (i = 0; i < lbl_80368AD2; i++) {
        THP_REC(i)->fF0 = 0;
        THP_REC(i)->fF1 = 0;
        THP_REC(i)->fF2 = 0;
        THP_REC(i)->fE8 = 0xFF;
        THP_REC(i)->fE9 = 0xFF;
        THP_REC(i)->fEA = 0xFF;
        THP_REC(i)->fEB = 0xFF;
        THP_REC(i)->f00 = fn_802637D0(0xc4);
        memset(THP_BUF(i), 0, 0xc4);
        THP_REC(i)->f04 = fn_802637D0(0x80);
        THP_BUF(i)->f04 = (u16)((u32)THP_BUF(i) >> 16);
        THP_BUF(i)->f06 = (u16)(u32)THP_BUF(i);
        THP_BUF(i)->f4e = (u16)((u32)THP_REC(i)->f04 >> 16);
        THP_BUF(i)->f50 = (u16)(u32)THP_REC(i)->f04;
        THP_BUF(i)->f38 = (u16)((u32)adx >> 16);
        THP_BUF(i)->f3a = (u16)(u32)adx;
        THP_REC(i)->f08 = adx;
        adx += 0x40;
        THP_REC(i)->fEC = -1;
        DCStoreRangeNoSync(THP_BUF(i), 0xc4);
        THP_REC(i)->f24 = 0;
        THP_REC(i)->f28 = 0;
        THP_REC(i)->f2c = 0;
        THP_REC(i)->f30 = 0;
        THP_REC(i)->f34 = 0;
    }
    for (i = 0; i < lbl_80368AD1; i++) {
        e = &((THPCtx*)lbl_8035B838)[i];
        e->f50 = 0;
        if ((e->f00 = fn_802637D0(0x36)) == 0) {
            return 0;
        }
        if ((e->f28 = fn_802637D0(0x3c00)) == 0) {
            return 0;
        }
        memset(e->f28, 0, 0x3c00);
        DCFlushRangeNoSync(e->f28, 0x3c00);
        e->f2c = e->f28 + 0x780;
        e->f30 = e->f2c + 0x780;
        e->f34 = e->f30 + 0x780;
        e->f38 = e->f34 + 0x780;
        e->f3c = e->f38 + 0x780;
        e->f40 = e->f3c + 0x780;
        e->f44 = e->f40 + 0x780;
        memset(e->f00, 0, 0x36);
        e->f04 = e->f08 = e->f0c = 0;
        e->f10 = e->f14 = e->f18 = 0;
        e->f1c = e->f20 = e->f24 = 0;
        DCFlushRangeNoSync(e->f00, 0x36);
    }
    fn_80259A94(0, 1, (void *)(arg3 != 0));
    lbl_80368A94 = fn_802637D0(0x100);
    if (lbl_80368A94 == 0) {
        return 0;
    }
    fn_80259A5C();
    return 1;
fail:
    return 0;
}

/* ---- fn_80259A5C (fn_80259A5C.c) ---- */
void fn_80259A5C(void) {
    memset(lbl_80368A94, 0, 0x100);
    DCFlushRangeNoSync(lbl_80368A94, 0x100);
}

/* ---- fn_80259A94 (fn_80259A94.c) ---- */
void fn_80259A94(u32 id, u32 arg2, void* arg3) {
    memset(lbl_8035B838[id & 0xFF].f28, 0, 0x3C00);
    DCFlushRangeNoSync(lbl_8035B838[id & 0xFF].f28, 0x3C00);
    memset(lbl_8035B838[id & 0xFF].f0, 0, 0x36);
    lbl_8035B838[id & 0xFF].fC = 0;
    lbl_8035B838[id & 0xFF].f8 = 0;
    lbl_8035B838[id & 0xFF].f4 = 0;
    lbl_8035B838[id & 0xFF].f18 = 0;
    lbl_8035B838[id & 0xFF].f14 = 0;
    lbl_8035B838[id & 0xFF].f10 = 0;
    lbl_8035B838[id & 0xFF].f24 = 0;
    lbl_8035B838[id & 0xFF].f20 = 0;
    lbl_8035B838[id & 0xFF].f1C = 0;
    DCFlushRangeNoSync(lbl_8035B838[id & 0xFF].f0, 0x36);
    memset(lbl_8035B838[id & 0xFF].f30, 0, 0x780);
    DCFlushRangeNoSync(lbl_8035B838[id & 0xFF].f30, 0x780);
    memset(lbl_8035B838[id & 0xFF].f3c, 0, 0x780);
    DCFlushRangeNoSync(lbl_8035B838[id & 0xFF].f3c, 0x780);
    lbl_8035B838[id & 0xFF].f48 = 0;
    lbl_8035B838[id & 0xFF].f4c = 0;
    lbl_8035B838[id & 0xFF].f50 = 1;
    lbl_8035B838[id & 0xFF].f51 = arg2;
    lbl_8035B838[id & 0xFF].f52 = 0;
    lbl_8035B838[id & 0xFF].f54 = arg3;
    lbl_8035B838[id & 0xFF].fb0 = 0;
    lbl_8035B838[id & 0xFF].fac = 0;
}

/* ---- fn_80259BE4 (fn_80259BE4.c) ---- */
u32 fn_80259BE4(u16* out1, u16* out2, u16* cur, u32 target, u16* table, u16 mask) {
    s16 d;
    s16 k;
    if ((u16)target != *cur) {
        d = (s16)target - (s16)*cur;
        if (d >= 0x20 && d < 0xA0) {
            k = d >> 5;
            if (k < 5) {
                table[k] |= mask;
            }
            *out2 = 1;
            *cur = *cur + (k << 5);
            return 1;
        }
        if (d <= -0x20 && d > -0xA0) {
            k = -d >> 5;
            if (k < 5) {
                table[k] |= mask;
            }
            *out2 = -1;
            *cur = *cur - (k << 5);
            return 1;
        }
        if ((u16)target == 0 && d > -0x20) {
            *cur = 0;
            *out1 = 0;
        }
    }
    *out2 = 0;
    return 0;
}

/* ---- fn_80259CD8 (fn_80259CD8.c) ---- */
void fn_80259CD8(u16* arg1, u16* arg2, s16 arg3) {
    s32 d;
    d = arg3 - (s16)*arg2;
    *arg1 = d / 160;
    *arg2 = *arg2 + (s16)*arg1 * 160;
}
