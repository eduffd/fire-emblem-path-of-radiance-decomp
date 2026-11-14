/* Band of game/monster_800AD24C.s: .text 0x800AE1FC-0x800B4794. */
#include "game/monster_800AD24C.h"

// carved band 0x800AE1FC-0x800B4794 (70 fns) from monster_800AD24C.s — walk in progress
extern void fn_8000A258(void);
extern void fn_80009D74(f32, f32, f32, f32);
extern void fn_8000A174(s32, s32);
extern void fn_80009B8C(u8);
extern void fn_8000A248(void);
extern void fn_80007898(s32);
extern void fn_80007870(f32);
extern void fn_800077D8(f32, f32, f32, f32);
extern void fn_800075D8(void);
extern void fn_800072B0(u32*, u32*, u32*, u32*);
extern void fn_80007884(void);
extern void fn_80009B28(void);

extern volatile f32 lbl_80369C7C;
extern f32 lbl_80369C94;
extern f32 lbl_80369C98;
extern f32 lbl_80369C9C;
extern f32 lbl_80369CA0;
extern f32 lbl_80369CA4;
extern s32 lbl_80369C68;
extern s32 lbl_80369C6C;
extern s32 lbl_80369C70;
extern s32 lbl_80369C74;
extern s32 lbl_8036C488;
extern s32 lbl_8036C48C;
extern s32 lbl_8036C490;
extern s32 lbl_8036C494;

void fn_800AEA74(s32 arg0) {
    u32 v31;
    f32 t1;
    f32 t2;
    f32 t3;
    f32 t4;
    u32 L1;
    u32 L2;
    u32 L3;
    u32 L4;
    u32 M1;
    u32 M2;
    u32 M3;
    u32 M4;

    v31 = *(u32*)((char*)arg0 + 0x34);
    fn_8000A258();
    t1 = lbl_80369C7C;
    t2 = t1;
    t3 = lbl_80369C94;
    t4 = t3;
    fn_80009D74(t1, t2, t3, t4);
    fn_8000A174(0, 0x12);
    fn_80009B8C((u8)v31);
    fn_8000A248();
    fn_80007898(3);
    fn_80007870(lbl_80369C94);
    fn_800077D8(lbl_80369C7C, lbl_80369C98, lbl_80369C9C, lbl_80369CA0);
    fn_800075D8();
    L4 = lbl_80369C6C;
    L3 = lbl_80369C68;
    L2 = lbl_8036C48C;
    L1 = lbl_8036C488;
    fn_800072B0(&L1, &L2, &L3, &L4);
    fn_80007884();
    fn_80007898(3);
    fn_80007870(lbl_80369C94);
    fn_800077D8(lbl_80369C7C, lbl_80369CA4, lbl_80369C9C, lbl_80369CA0);
    fn_800075D8();
    M4 = lbl_8036C494;
    M3 = lbl_8036C490;
    M2 = lbl_80369C74;
    M1 = lbl_80369C70;
    fn_800072B0(&M1, &M2, &M3, &M4);
    fn_80007884();
    fn_80009B28();
}
