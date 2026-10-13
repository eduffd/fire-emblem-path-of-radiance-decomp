#include "thpmovie.h"


/* ---- fn_80262354 (fn_80262354.c) ---- */

extern void fn_802627EC(s32);

void fn_80262354(s32 a, s32 b)
{
    fn_802627EC(b);
}


/* ---- fn_80262378 (fn_80262378.c) ---- */

extern void fn_80262B74(void);

asm void fn_80262378(u32 a, u32 b, u32 c)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	stwu r1, -0x10(r1)
	mflr r0
	stw r0, 0x14(r1)
	stw r31, 0xc(r1)
	mr r31, r4
	lwz r3, 0x0(r3)
	lwz r3, 0x4(r3)
	srwi r0, r3, 24
	clrlwi r4, r3, 8
	cmpwi r0, 0x3
	beq L_802623F0
	bge L_802623BC
	cmpwi r0, 0x2
	bge L_802623EC
	cmpwi r0, 0x0
	bge L_802623C8
	b L_802623F0
	L_802623BC:
	cmpwi r0, 0x6
	beq L_802623EC
	bge L_802623F0
	L_802623C8:
	lis r3, 0x2492
	addi r0, r4, 0xd
	addi r3, r3, 0x4925
	mulhwu r3, r3, r0
	subf r0, r3, r0
	srwi r0, r0, 1
	add r0, r0, r3
	clrrwi r4, r0, 3
	b L_802623F0
	L_802623EC:
	slwi r4, r4, 1
	L_802623F0:
	lwz r3, 0x0(r31)
	bl fn_80262B74
	stw r3, 0x0(r31)
	lwz r0, 0x14(r1)
	lwz r31, 0xc(r1)
	mtlr r0
	addi r1, r1, 0x10
	blr
#endif
}


/* ---- fn_80262410 (fn_80262410.c) ---- */
extern void fn_80262B1C(void);

void fn_80262410(void)
{
    fn_80262B1C();
}
