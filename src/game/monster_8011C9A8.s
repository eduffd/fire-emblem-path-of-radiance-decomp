# sliced from game/monster_8011C5DC.s (.text 0x8011C9A8-0x8011C9E4)
.include "macros.inc"
.file "monster_8010554C.s"
.text
.balign 4

# .text:0xC7D8 | 0x8011C9A8 | size: 0x3C
.fn fn_8011C9A8, global
/* 8011C9A8 00119908  90 83 00 EC */	stw r4, 0xec(r3)
/* 8011C9AC 0011990C  80 C3 00 F4 */	lwz r6, 0xf4(r3)
/* 8011C9B0 00119910  80 83 00 F8 */	lwz r4, 0xf8(r3)
/* 8011C9B4 00119914  80 A3 00 EC */	lwz r5, 0xec(r3)
/* 8011C9B8 00119918  7C 06 22 14 */	add r0, r6, r4
/* 8011C9BC 0011991C  7C 05 00 00 */	cmpw r5, r0
/* 8011C9C0 00119920  41 80 00 14 */	blt .L_8011C9D4
/* 8011C9C4 00119924  7C 84 28 50 */	subf r4, r4, r5
/* 8011C9C8 00119928  38 04 00 01 */	addi r0, r4, 0x1
/* 8011C9CC 0011992C  90 03 00 F4 */	stw r0, 0xf4(r3)
/* 8011C9D0 00119930  4E 80 00 20 */	blr
.L_8011C9D4:
/* 8011C9D4 00119934  7C 05 30 00 */	cmpw r5, r6
/* 8011C9D8 00119938  4C 80 00 20 */	bgelr
/* 8011C9DC 0011993C  90 A3 00 F4 */	stw r5, 0xf4(r3)
/* 8011C9E0 00119940  4E 80 00 20 */	blr
.endfn fn_8011C9A8

# sliced fn_8011C9E4 (.text 0x8011C9E4-0x8011C9EC) -> game/fn_8011C9E4.c
