#include "thpmovie.h"

/* ---- batch5/structs.h (THPWork, needed by TU-top externs/bodies) ---- */
typedef struct THPWork {
    u8 _00[0xc];
    u32 f0c;
    u32 f10;
    u32 f14;
    u32 f18;
    u32 f1c;
    u8 _20[4];
    u32 f24[5];
    u32 f38[5];
    u8 _4c[0x70 - 0x4c];
    u16 f70;
    u32 f74[8];
    u32 f94;
    u32 f98;
    u8 f9c;
    u8 _9d[0xa0 - 0x9d];
    u8 fa0;
    u8 _a1[0xa4 - 0xa1];
    u8 fA4;
    u8 _a5[0xb8 - 0xa5];
    u32 fB8;
    u32 fBC;
    u16 fC0;
    u8 _c2[0xc4 - 0xc2];
    u32 fC4;
    u8 _c8[0xca - 0xc8];
    u8 fCA;
    u8 _cb[0xcc - 0xcb];
    u16 fcc;
    u16 fce;
    u16 fD0;
    u16 fD2;
    u8 _d4[0xda - 0xd4];
    u8 fda;
    u8 _db[0xe8 - 0xdb];
    u8 fe8;
    u8 fe9;
    u8 fea;
    u8 feb;
    u8 _ec[0xf0 - 0xec];
    u8 ff0;
    u8 ff1;
    u8 ff2;
    u8 ff3;
    u32 ff4;
} THPWork;

/* ---- TBC: unified record for lbl_8035B838 (stride 0xbc; fields from
 * chunkB/fn_8025CA80.c and chunkB/fn_8025CAE0.c) ---- */
typedef struct {
    u8 _00[0x30];
    u32 f30[3];
    u32 f3c[3];
    u32 f48;
    u8 _4c[4];
    u8 f50;
    u8 _51[3];
    s32 f54;
    u8 _58[0xac - 0x58];
    u32 fAC;
    u32 fB0;
    u32 fB4;
    u32 fB8;
} TBC;

extern TBC lbl_8035B838[];
__declspec(section ".sdata") extern u8 lbl_80368AD1;
__declspec(section ".sdata") extern u8 lbl_80368AD3;
extern void DCFlushRangeNoSync(void*, u32);

/* ---- fn_8025CA80 (chunkB/fn_8025CA80.c) ---- */
void fn_8025CA80(THPWork* work)
{
    if (work->ff0 == 0) {
        return;
    }
    if (work->f10 != 0) {
        *(u32*)(work->f10 + 0xc) = work->f0c;
    } else {
        lbl_8035B838[work->ff3].f48 = work->f0c;
    }
    if (work->f0c != 0) {
        *(u32*)(work->f0c + 0x10) = work->f10;
    }
    work->ff0 = 0;
}

/* ---- fn_8025CAE0 (chunkB/fn_8025CAE0.c) ---- */
void fn_8025CAE0(void)
{
    u8 i;
    TBC* p = lbl_8035B838;
    u32 args[3];
    u32 buf;

    i = 0;
    while (i < lbl_80368AD1) {
        if (p->f50 == 1) {
            if (p->fAC != 0) {
                buf = p->f30[(lbl_80368AD3 + 2) % 3];
                args[0] = buf;
                args[1] = buf + 0x280;
                args[2] = buf + 0x500;
                ((void (*)(s32, u32*, u32))p->fAC)(0, args, p->fB4);
                DCFlushRangeNoSync((void*)buf, 0x780);
            }
            if (p->f54 == 0) {
                if (p->fB0 != 0) {
                    buf = p->f3c[(lbl_80368AD3 + 2) % 3];
                    args[0] = buf;
                    args[1] = buf + 0x280;
                    args[2] = buf + 0x500;
                    ((void (*)(s32, u32*, u32))p->fB0)(0, args, p->fB8);
                    DCFlushRangeNoSync((void*)buf, 0x780);
                }
            }
        }
        i++;
        p++;
    }
}
