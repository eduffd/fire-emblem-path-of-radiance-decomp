#include "thpmovie.h"


/* ---- fn_80262430 (fn_80262430.c) ---- */

extern void fn_80262F98(void);

asm void fn_80262430(u32 a, u32 b, u32 c)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	stwu r1, -0x10(r1)
	mflr r0
	stw r0, 0x14(r1)
	lwz r3, 0x4(r3)
	srwi r0, r3, 24
	clrlwi r6, r3, 8
	cmpwi r0, 0x3
	beq L_8026249C
	bge L_80262468
	cmpwi r0, 0x2
	bge L_80262498
	cmpwi r0, 0x0
	bge L_80262474
	b L_8026249C
	L_80262468:
	cmpwi r0, 0x6
	beq L_80262498
	bge L_8026249C
	L_80262474:
	lis r3, 0x2492
	addi r0, r6, 0xd
	addi r3, r3, 0x4925
	mulhwu r3, r3, r0
	subf r0, r3, r0
	srwi r0, r0, 1
	add r0, r0, r3
	clrrwi r6, r0, 3
	b L_8026249C
	L_80262498:
	slwi r6, r6, 1
	L_8026249C:
	mr r3, r4
	mr r4, r6
	bl fn_80262F98
	lwz r0, 0x14(r1)
	mtlr r0
	addi r1, r1, 0x10
	blr
#endif
}


/* ---- fn_802624B8 (fn_802624B8.c) ---- */
extern void fn_802627D4(void);

void fn_802624B8(void)
{
    fn_802627D4();
}


/* ---- fn_802624D8 (fn_802624D8.c) ---- */
void fn_802624D8(void)
{
}


/* ---- fn_802624DC (fn_802624DC.c) ---- */

typedef struct G G;
struct G {
    u32 f0;
    u32 f4;
    u32 f8;
    u32 fC;
};

typedef struct A A;
struct A {
    u32 f0;
    u32 f4;
};

extern G lbl_80363F18;

void fn_802624DC(A* a)
{
    lbl_80363F18.f0 = a->f0;
    lbl_80363F18.f4 = lbl_80363F18.f0;
    lbl_80363F18.f8 = a->f4;
}


/* ---- fn_802624F8 (fn_802624F8.c) ---- */

extern u32 lbl_80368A90;

void fn_802624F8(void)
{
    lbl_80368A90 = 0;
}


/* ---- fn_80262504 (fn_80262504.c) ---- */

extern u32 lbl_80368A8C;

void fn_80262504(void)
{
    lbl_80368A8C = 1;
}


/* ---- fn_80262510 (fn_80262510.c) ---- */

extern u32 lbl_80368AA0;

s32 fn_80262510(s32 idx)
{
    u8* p = (u8*)lbl_80368AA0 + idx * 0xF8;

    if (p[0xF0] == 0) {
        return -1;
    }
    return *(s32*)(p + 0xEC);
}


/* ---- fn_80262538 (fn_80262538.c) ---- */

typedef struct R R;
struct R {
    u8 pad[0xEC];
    u32 fEC;
    u8 fF0;
    u8 pad2[7];
};

extern u32 lbl_80368AA0;

s32 fn_80262538(s32 idx)
{
    R* p = (R*)lbl_80368AA0;

    return p[idx].fF0 == 1;
}


/* ---- fn_80262558 (fn_80262558.c) ---- */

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

void fn_80262558(E* a)
{
    T* tbl;
    E* e;
    u32 i;

    tbl = (a->fC == 1) ? &lbl_803641AC : &lbl_80363F28;

    for (i = 0, e = tbl->e; i < 16; i++) {
        if (a == e) {
            if (e->f20 != 0) {
                ((void (*)(u32))e->f20)(e->f24);
            }
        }
        e++;
    }

    tbl->f281--;
}


/* ---- fn_802625F8 (fn_802625F8.c) ---- */

extern void _restgpr_24(void);
extern void _savegpr_24(void);
extern void ARQPostRequest(E*, u32, u32, u32, u32, u32, u32, u32);
extern s32 OSDisableInterrupts(void);
extern void OSRestoreInterrupts(s32);

asm void fn_802625F8(u32 a, u32 b, u32 c)
{
#ifdef __MWERKS__ // clang-format off
	nofralloc
	stwu r1, -0x30(r1)
	mflr r0
	stw r0, 0x34(r1)
	addi r11, r1, 0x30
	bl _savegpr_24
	mr. r24, r6
	mr r25, r3
	mr r26, r4
	mr r27, r5
	mr r28, r7
	mr r29, r8
	beq L_80262634
	lis r3, lbl_803641AC@ha
	addi r31, r3, lbl_803641AC@l
	b L_8026263C
	L_80262634:
	lis r3, lbl_80363F28@ha
	addi r31, r3, lbl_80363F28@l
	L_8026263C:
	bl OSDisableInterrupts
	lbz r0, 0x281(r31)
	mr r30, r3
	cmplwi r0, 0x10
	bge L_802627B4
	lbz r4, 0x280(r31)
	neg r0, r24
	or r0, r0, r24
	lis r3, fn_80262558@ha
	mulli r4, r4, 0x28
	li r7, 0x2a
	li r5, 0x0
	srwi r8, r0, 31
	add r6, r31, r4
	addi r4, r3, fn_80262558@l
	stw r7, 0x4(r6)
	lbz r0, 0x280(r31)
	mulli r0, r0, 0x28
	add r3, r31, r0
	stw r5, 0x8(r3)
	lbz r0, 0x280(r31)
	mulli r0, r0, 0x28
	add r3, r31, r0
	stw r8, 0xc(r3)
	lbz r0, 0x280(r31)
	mulli r0, r0, 0x28
	add r3, r31, r0
	stw r25, 0x10(r3)
	lbz r0, 0x280(r31)
	mulli r0, r0, 0x28
	add r3, r31, r0
	stw r26, 0x14(r3)
	lbz r0, 0x280(r31)
	mulli r0, r0, 0x28
	add r3, r31, r0
	stw r27, 0x18(r3)
	lbz r0, 0x280(r31)
	mulli r0, r0, 0x28
	add r3, r31, r0
	stw r4, 0x1c(r3)
	lbz r0, 0x280(r31)
	mulli r0, r0, 0x28
	add r3, r31, r0
	stw r28, 0x20(r3)
	lbz r0, 0x280(r31)
	mulli r0, r0, 0x28
	add r3, r31, r0
	stw r29, 0x24(r3)
	lbz r3, 0x280(r31)
	lbz r0, 0x280(r31)
	lbz r4, 0x280(r31)
	mulli r3, r3, 0x28
	lbz r5, 0x280(r31)
	lbz r6, 0x280(r31)
	lbz r7, 0x280(r31)
	mulli r10, r0, 0x28
	lbz r8, 0x280(r31)
	add r3, r31, r3
	lbz r0, 0x280(r31)
	mulli r9, r4, 0x28
	add r4, r31, r10
	lwz r4, 0x4(r4)
	mulli r10, r5, 0x28
	add r5, r31, r9
	lwz r5, 0x8(r5)
	mulli r9, r6, 0x28
	add r6, r31, r10
	lwz r6, 0xc(r6)
	mulli r10, r7, 0x28
	add r7, r31, r9
	lwz r7, 0x10(r7)
	mulli r9, r8, 0x28
	add r8, r31, r10
	lwz r8, 0x14(r8)
	mulli r0, r0, 0x28
	add r9, r31, r9
	lwz r9, 0x18(r9)
	add r10, r31, r0
	lwz r10, 0x1c(r10)
	bl ARQPostRequest
	lbz r4, 0x281(r31)
	mr r3, r30
	addi r0, r4, 0x1
	stb r0, 0x281(r31)
	lbz r4, 0x280(r31)
	addi r4, r4, 0x1
	slwi r0, r4, 28
	srwi r4, r4, 31
	subf r0, r4, r0
	rotlwi r0, r0, 4
	add r0, r0, r4
	stb r0, 0x280(r31)
	bl OSRestoreInterrupts
	b L_802627BC
	L_802627B4:
	bl OSRestoreInterrupts
	b L_8026263C
	L_802627BC:
	addi r11, r1, 0x30
	bl _restgpr_24
	lwz r0, 0x34(r1)
	mtlr r0
	addi r1, r1, 0x30
	blr
#endif
}


/* ---- fn_802627D4 (fn_802627D4.c) ---- */



extern T lbl_80363F28;

void fn_802627D4(void)
{
    while (lbl_80363F28.f281 != 0) {
    }
}
