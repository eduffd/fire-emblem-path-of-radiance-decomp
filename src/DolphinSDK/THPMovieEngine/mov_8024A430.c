#include "thpmovie.h"

/* ---- hoisted decls ---- */
/* Record array base — sbss pointer; records are 0x458 bytes. */
extern u8 *lbl_803689A8;
extern u8 lbl_80368978;
typedef struct MovieInfo {
    u8 unk00[2];
    u16 unk02;
    u8 unk04;
    u8 unk05;
    u8 unk06;
    u8 unk07;
    u8 unk08;
    u8 unk09;
} MovieInfo;
MovieInfo *fn_802509D8(u32 id);
s32 fn_80256738(u8 p1, u8 p2, u32 p3, s32 p4, u32 *p5);
u32 fn_80255FB0(u32 p1);
void fn_8025F534(u32 p1, u32 p2, u8 p3, u32 p4);
void fn_8025FA50(u32 p1, u32 p2, u8 p3, u32 p4);
void fn_80260060(s32 p1, u32 p2, u32 p3);

/* ---- fn_8024A430 (fn_8024A430.c) ---- */
s32 fn_8024A430(u32 a)
{
    u32 out[4];
    u32 id;
    MovieInfo *info;

    info = fn_802509D8(a);
    if (info == NULL) {
        return 0;
    }
    id = 0x80000000 | (a & 0xFFFF);
    if (fn_80256738(info->unk05, info->unk04, id, 1, out)) {
        return id == out[0];
    }
    return 0;
}

/* ---- fn_8024A4AC (fn_8024A4AC.c) ---- */
s32 fn_8024A4AC(u32 a, u32 x, u32 b)
{
    u32 off;
    u32 cur;
    u32 key;
    u8 *rec;
    s32 found;

    found = 0;
    cur = fn_80255FB0(a);
    while (cur != (u32)-1) {
        key = cur & 0xFF;
        off = key * 0x458;
        rec = (u8 *)lbl_803689A8 + off;
        if (cur == *(u32 *)(rec + 0xF4)) {
            if (*(u64 *)(rec + 0x114) & 2) {
                fn_8025F534(x, key, *(rec + 0x217), b);
            } else {
                fn_8025F534(x, key, *(rec + 0x122), b);
            }
            found = 1;
            cur = *(u32 *)((u8 *)lbl_803689A8 + off + 0xEC);
        } else {
            return found;
        }
    }
    return found;
}

/* ---- fn_8024A590 (fn_8024A590.c) ---- */
s32 fn_8024A590(u32 a, u32 x, u32 b)
{
    u32 off;
    u32 cur;
    u32 key;
    u8 *rec;
    s32 found;

    found = 0;
    cur = fn_80255FB0(a);
    while (cur != (u32)-1) {
        key = cur & 0xFF;
        off = key * 0x458;
        rec = (u8 *)lbl_803689A8 + off;
        if (cur == *(u32 *)(rec + 0xF4)) {
            if (*(u64 *)(rec + 0x114) & 2) {
                fn_8025FA50(x, key, *(rec + 0x217), b);
            } else {
                fn_8025FA50(x, key, *(rec + 0x122), b);
            }
            found = 1;
            cur = *(u32 *)((u8 *)lbl_803689A8 + off + 0xEC);
        } else {
            return found;
        }
    }
    return found;
}

/* ---- fn_8024A674 (fn_8024A674.c) ---- */
void fn_8024A674(u32 a, u32 b)
{
    fn_80260060(0x7, a, b);
    fn_80260060(0xA, a, b);
    fn_80260060(0x5B, a, b);
    fn_80260060(0x80, a, b);
    fn_80260060(0x84, a, b);
}

/* ---- fn_8024A6F8 (fn_8024A6F8.c) ---- */
s32 fn_8024A6F8(u32 a)
{
    s32 found;
    u32 cur;
    u8 *rec;

    found = 0;
    if (lbl_80368978 != 0) {
        cur = fn_80255FB0(a);
        while (cur != (u32)-1) {
            rec = (u8 *)lbl_803689A8 + (cur & 0xFF) * 0x458;
            if (cur == *(u32 *)(rec + 0xF4)) {
                fn_80255100(rec);
                found = 1;
            }
            cur = *(u32 *)((u8 *)lbl_803689A8 + (cur & 0xFF) * 0x458 + 0xEC);
        }
    }
    return found;
}
