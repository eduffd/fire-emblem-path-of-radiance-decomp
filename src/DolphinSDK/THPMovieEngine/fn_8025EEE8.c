/* ---- fn_8025EEE8 (fn_8025EEE8.c) ---- */
typedef unsigned char u8;
typedef unsigned int u32;

extern u8 lbl_8035D118[];

void fn_8025EEE8(u8 arg1, u8 arg2, u32 arg3)
{
    ((u32 (*)[16])lbl_8035D118)[arg2][arg1] |= arg3;
}
