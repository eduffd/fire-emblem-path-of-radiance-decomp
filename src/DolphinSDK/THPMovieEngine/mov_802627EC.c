
/* ---- fn_802627EC (fn_802627EC.c) ---- */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct E E;
struct E {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1C;
    u32 f20;
    u32 f24;
};

typedef struct T T;
struct T {
    E e[16];
    volatile u8 f280;
    volatile u8 f281;
    u8 f282;
    u8 f283;
};

extern T lbl_80363F28;
extern T lbl_803641AC;
extern u32 lbl_80368AF0;
extern u32 lbl_80368AE8;
extern u32 ARGetBaseAddress(void);
extern u32 ARGetSize(void);
extern void* fn_802637D0(u32);
extern void fn_80263800(void*);
extern void DCFlushRange(void*, u32);
extern void ARQPostRequest(E*, u32, u32, u32, u32, u32, u32, u32);
extern s32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(s32);
extern void fn_80262558(E*);
extern void fn_80262FB0(void);

void fn_802627EC(s32 arg0)
{
    s32 prev;
    u32 base;
    u8* buf;
    T* tbl;
    s32 i;


    base = ARGetBaseAddress();
    buf = fn_802637D0(0x500);
    for (i = 0; i < 0x280; i++) {
        ((u16*)buf)[i] = 0;
    }
    DCFlushRange(buf, 0x500);

    tbl = &lbl_80363F28;
    tbl->f281 = 0;
    tbl->f280 = 0;
    lbl_803641AC.f281 = 0;
    lbl_803641AC.f280 = 0;
    for (;;) {
        prev = OSDisableInterrupts();
        if (tbl->f281 < 16) {
            tbl->e[tbl->f280].f4 = 0x2a;
            tbl->e[tbl->f280].f8 = 0;
            tbl->e[tbl->f280].fC = 0;
            tbl->e[tbl->f280].f10 = (u32)buf;
            tbl->e[tbl->f280].f14 = base;
            tbl->e[tbl->f280].f18 = 0x500;
            tbl->e[tbl->f280].f1C = (u32)fn_80262558;
            tbl->e[tbl->f280].f20 = 0;
            tbl->e[tbl->f280].f24 = 0;

            ARQPostRequest(&tbl->e[tbl->f280], tbl->e[tbl->f280].f4, tbl->e[tbl->f280].f8,
                           tbl->e[tbl->f280].fC, tbl->e[tbl->f280].f10, tbl->e[tbl->f280].f14,
                           tbl->e[tbl->f280].f18, tbl->e[tbl->f280].f1C);

            tbl->f281++;
            tbl->f280 = (tbl->f280 + 1) % 16;

            OSRestoreInterrupts(prev);
            break;
        }
        OSRestoreInterrupts(prev);
    }

    while (tbl->f281 != 0) {
    }

    fn_80263800(buf);
    lbl_80368AF0 = base + arg0;
    if (lbl_80368AF0 > ARGetSize()) {
        lbl_80368AF0 = ARGetSize();
    }
    lbl_80368AE8 = 0;
    fn_80262FB0();
}
