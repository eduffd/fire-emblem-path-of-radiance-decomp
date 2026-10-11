#include "thpmovie.h"

/* ---- fn_8025EC10 (chunkC/fn_8025EC10.c) ---- */
extern u32 lbl_80368AB4;
extern u32 lbl_80368AB8;
extern u32 lbl_80368ABC;
extern u8 lbl_80368AAF;
extern u8 lbl_80368AB0;
extern u8 lbl_80368AB1;
extern u8 lbl_80368AB2;
extern u8 lbl_80368AC0;

void fn_8025EC10(u32 flags)
{
    lbl_80368ABC = 0;
    lbl_80368AB8 = 0;
    lbl_80368AB4 = 0;
    lbl_80368AB2 = 1;
    lbl_80368AB1 = 3;
    lbl_80368AC0 = 0;
    lbl_80368AB0 = (flags >> 1) & 1;
    lbl_80368AAF = (flags >> 2) & 1;
}

/* ---- fn_8025EC48 (chunkC/fn_8025EC48.c) ----
 * dont_inline: the fn_8025EC10 definition above is visible, and -inline auto
 * would fold it into this fn (obj grows 40B); the DOL calls it. */
#pragma dont_inline on
extern u8 lbl_80368978;
extern u8 lbl_803689B0;

extern s32 fn_80261620(u32*, u8, u8, void*);
extern u32 fn_80262AF0(void);
extern u32 fn_80262B14(void*);
extern void fn_80258A98(u32, u32);
extern void fn_80250A74(s32, void*);
extern void fn_80247D74(void);
extern void fn_8024ADFC(u32, u32);
extern void fn_8024BB90(void);
extern void fn_80258100(void);

s32 fn_8025EC48(u8 n1, u8 a2, u8 a3, u8 n2, void* arg4, void* arg5)
{
    u32 local;
    u32 cnt;
    u32 r;
    s32 rc;

    lbl_80368978 = 0;
    if (n1 <= 0x40) {
        lbl_8034C110[0x210] = n1;
    } else {
        lbl_8034C110[0x210] = 0x40;
    }
    if (n2 <= 8) {
        lbl_8034C110[0x213] = n2;
    } else {
        lbl_8034C110[0x213] = 8;
    }
    lbl_8034C110[0x211] = a2;
    lbl_8034C110[0x212] = a3;
    local = 0x7D00;
    rc = fn_80261620(&local, lbl_8034C110[0x210], lbl_8034C110[0x213], arg4);
    if (rc == 0) {
        r = fn_80262AF0();
        cnt = lbl_8034C110[0x210];
        fn_80258A98(r, fn_80262B14(arg5));
        fn_80250A74(0, arg5);
        fn_80247D74();
        lbl_803689B0 = 0;
        fn_8024ADFC(0x7D00, cnt);
        fn_8024BB90();
        fn_80258100();
        fn_8025EC10((u32)arg4);
        lbl_80368978 = 1;
        return 0;
    }
    return rc;
}

/* ---- fn_8025ED80 (chunkC/fn_8025ED80.c) ---- */
u8 fn_8025ED80(void)
{
    return lbl_80368978;
}

/* ---- fn_8025ED88 (chunkC/fn_8025ED88.c) ---- */
#pragma fp_contract off

void fn_8025ED88(f32* m, f32* v, f32* out)
{
    out[0] = m[0] * v[0] + m[1] * v[1] + m[2] * v[2] + m[9];
    out[1] = m[3] * v[0] + m[4] * v[1] + m[5] * v[2] + m[10];
    out[2] = m[6] * v[0] + m[7] * v[1] + m[8] * v[2] + m[11];
}
