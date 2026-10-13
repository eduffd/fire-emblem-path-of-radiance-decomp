#include "thpmovie.h"

/* ---- hoisted decls ---- */
typedef struct {
    u32 f0;
    s32 f4;
    u16 f8;
    u8 padA[0x60C - 0xA];
    u32 f60c;
    u32 f610;
    u32 f614;
} THPB220;
extern void* lbl_80368A58;
extern void* lbl_80368A60;

/* ---- fn_80258A98 (fn_80258A98.c) ---- */
void fn_80258A98(u32 arg1, u32 arg2) {
    lbl_80368A60 = 0;
    ((THPB220*)lbl_8035B220)->f4 = -2;
    ((THPB220*)lbl_8035B220)->f8 = 0;
    ((THPB220*)lbl_8035B220)->f60c = arg1;
    ((THPB220*)lbl_8035B220)->f614 = arg1;
    ((THPB220*)lbl_8035B220)->f610 = arg1 + arg2;
    ((THPB220*)lbl_8035B220)->f0 = 0;
    lbl_80368A60 = (THPB220*)lbl_8035B220;
    lbl_80368A58 = 0;
    lbl_80368A5C = (u8*)(THPB220*)lbl_8035B220;
}

/* ---- fn_80258AD8 (fn_80258AD8.c) ---- */
void* fn_80258AD8(void) {
    return &lbl_8035B220[0x60C];
}

/* ---- fn_80258AE8 (fn_80258AE8.c) ---- */
void fn_80250128(s32, u8*);
void fn_80250414(s32, u8*, u8, u8*);
void fn_8024EE6C(s32, u8*);
void fn_8024F05C(s32);
void fn_8024F1D8(s32, u8*, u32);
void fn_8024F420(s32);
void fn_8024F5E4(s32, u8*);
void fn_8024F7E8(s32);
void fn_8024FCA8(s32, u8*);
void fn_8024FD80(s32, u8*);

static inline u8* FindEntry(u8* base, u16 key, int head) {
    u8* node = base + *(u32*)(base + head);
    while (*(u32*)node != 0xFFFFFFFF) {
        if (*(u16*)(node + 4) == key) {
            return node;
        }
        node += *(s32*)node;
    }
    return 0;
}

void fn_80258AE8(s32 arg1, u8* arg2, u8 arg3, u8* arg4) {
    u8* node;
    switch (arg3) {
    case 0:
        if (arg4 == 0) {
            node = arg2 == 0 ? 0 : FindEntry(arg2, (u16)arg1, 0);
            if (node != 0) {
                fn_80250128(arg1, node + 8);
            } else {
                fn_80250128(arg1, 0);
            }
            return;
        }
        fn_80250414(arg1, arg2, arg3, arg4);
        break;
    case 2:
        if (arg4 == 0) {
            node = arg2 == 0 ? 0 : FindEntry(arg2, (u16)(arg1 | 0x4000), 8);
            if (node != 0) {
                fn_8024EE6C(arg1 | 0x4000, node + 8);
            } else {
                fn_8024EE6C(arg1 | 0x4000, 0);
            }
            return;
        }
        fn_8024F05C(arg1 | 0x4000);
        break;
    case 3:
        if (arg4 == 0) {
            node = arg2 == 0 ? 0 : FindEntry(arg2, (u16)(arg1 | 0x8000), 0xC);
            if (node != 0) {
                fn_8024F1D8(arg1 | 0x8000, node + 0xC, *(u32*)(node + 8) & 0xFFFF);
            } else {
                fn_8024F1D8(arg1 | 0x8000, 0, 0);
            }
            return;
        }
        fn_8024F420(arg1 | 0x8000);
        break;
    case 4:
        if (arg4 == 0) {
            node = arg2 == 0 ? 0 : FindEntry(arg2, (u16)arg1, 4);
            if (node != 0) {
                fn_8024F5E4(arg1, node + 8);
            } else {
                fn_8024F5E4(arg1, 0);
            }
            return;
        }
        fn_8024F7E8(arg1);
        break;
    case 1:
        if (arg4 == 0) {
            fn_8024FCA8(arg1, lbl_80368A5C + 0x60C);
        } else {
            fn_8024FD80(arg1, lbl_80368A5C + 0x60C);
        }
        break;
    }
}

/* ---- fn_80258D74 (fn_80258D74.c) ---- */
void fn_80258D74(void) {
    fn_80262410();
}
