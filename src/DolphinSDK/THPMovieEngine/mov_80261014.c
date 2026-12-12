#include "thpmovie.h"
/* Claim 0x80261014-0x802611F8: fn_80261014, transcribed as asm from the DOL
 * (C residual: DOL works the arg in r5 with extsh. at entry + extra r28
 * save; C copies to r29). Literal final DOL addresses; bl targets
 * fn_8025F534 (REL24, masked). fn_80260F18 + its switch jump table live in
 * mov_80260F18.s (mwcc emits .data align 8, which mwld pads at the
 * 4-aligned table slot; see the .s header). */

typedef struct arg_t_ arg_t;

extern void fn_8025F534(s16 arg0, s16 arg1);
extern unsigned char jumptable_802A1E68;

asm void fn_80261014(arg_t* arg)
{
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    extsh. r0, r5
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    stw r28, 0x10(r1)
    bge Lb
    li r5, 0
    b L10
Lb:
    extsh r0, r5
    li r5, 0x3fff
    cmpwi r0, 0x3fff
    bgt L10
    mr r5, r0
L10:
    clrlwi r7, r4, 0x18
    mr r6, r4
    addi r0, r7, -0x80
    extsh r8, r5
    cmplwi r0, 8
    bgt L2d
    lis r5, jumptable_802A1E68@ha
    slwi r0, r0, 2
    addi r5, r5, jumptable_802A1E68@l
    lwzx r0, r5, r0
    mtctr r0
    bctr
    li r6, 0x80
    b L2d
    li r6, 0x82
    b L2d
    li r6, 0xa0
    b L2d
    li r6, 0xa1
    b L2d
    li r6, 0x83
    b L2d
    li r6, 0x84
    b L2d
    li r6, 0xa2
    b L2d
    li r6, 0xa3
    b L2d
    li r6, 0xa4
L2d:
    clrlwi r0, r6, 0x18
    cmpwi r0, 0xa2
    bge L32
    cmpwi r0, 0xa0
    bge L71
L32:
    lbz r29, 0x121(r3)
    cmplwi r29, 0xff
    beq L71
    lbz r30, 0x122(r3)
    beq L71
    clrlwi r0, r4, 0x18
    cmplwi r0, 0x40
    bge L48
    clrlwi r28, r7, 0x1b
    mr r4, r29
    mr r3, r28
    mr r5, r30
    clrlwi r31, r8, 0x10
    rlwinm r6, r8, 0x19, 0x18, 0x1f
    bl fn_8025F534
    addi r0, r28, 0x20
    clrlwi r6, r31, 0x19
    mr r4, r29
    mr r5, r30
    clrlwi r3, r0, 0x18
    bl fn_8025F534
    b L71
L48:
    cmplwi r0, 0x80
    beq L4c
    cmplwi r0, 0x81
    bne L5a
L4c:
    rlwinm r28, r7, 0, 0x18, 0x1e
    mr r4, r29
    mr r3, r28
    mr r5, r30
    clrlwi r31, r8, 0x10
    rlwinm r6, r8, 0x19, 0x18, 0x1f
    bl fn_8025F534
    addi r0, r28, 1
    clrlwi r6, r31, 0x19
    mr r4, r29
    mr r5, r30
    clrlwi r3, r0, 0x18
    bl fn_8025F534
    b L71
L5a:
    cmplwi r0, 0x84
    beq L5e
    cmplwi r0, 0x85
    bne L6c
L5e:
    rlwinm r28, r7, 0, 0x18, 0x1e
    mr r4, r29
    mr r3, r28
    mr r5, r30
    clrlwi r31, r8, 0x10
    rlwinm r6, r8, 0x19, 0x18, 0x1f
    bl fn_8025F534
    addi r0, r28, 1
    clrlwi r6, r31, 0x19
    mr r4, r29
    mr r5, r30
    clrlwi r3, r0, 0x18
    bl fn_8025F534
    b L71
L6c:
    mr r3, r4
    mr r4, r29
    mr r5, r30
    rlwinm r6, r8, 0x19, 0x18, 0x1f
    bl fn_8025F534
L71:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
