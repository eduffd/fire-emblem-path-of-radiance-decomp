.include "macros.inc"
.file "item_8001EEEC.s"

# Item ID / item-data module fragment (0x8001EEEC..0x80028864, 165 functions).
# Hand assembly copied from the dtk auto disassembly: fn_8001FB3C and
# fn_80022DC8 select targets through jump tables jumptable_802844D0 and
# jumptable_80284514, which are stranded inside the shared .data auto blob
# 0x802832E0-0x8029B910 and cannot be claimed (partial straddle, DECISIONS
# rows 69/70); a C TU would double-emit them. item_id_digit_code is renamed:
# it translates an ASCII string in place (0->0x10, '2'->4, '4'->1, '6'->2,
# '8'->8, other bytes left alone) and loops to itself over the string, the
# same parse family as item_id_category. Reversal to C is future work.

# 0x8001EEEC..0x80028864 | size: 0x9978
.text
.balign 4

# .text:0x0 | 0x8001EEEC | size: 0x90
.fn item_id_digit_code, global
/* 8001EEEC 0001BE4C  88 03 00 00 */	lbz r0, 0x0(r3)
/* 8001EEF0 0001BE50  7C 00 07 74 */	extsb r0, r0
/* 8001EEF4 0001BE54  2C 00 00 34 */	cmpwi r0, 0x34
/* 8001EEF8 0001BE58  41 82 00 50 */	beq .L_8001EF48
/* 8001EEFC 0001BE5C  40 80 00 1C */	bge .L_8001EF18
/* 8001EF00 0001BE60  2C 00 00 32 */	cmpwi r0, 0x32
/* 8001EF04 0001BE64  41 82 00 68 */	beq .L_8001EF6C
/* 8001EF08 0001BE68  40 80 00 6C */	bge .L_8001EF74
/* 8001EF0C 0001BE6C  2C 00 00 00 */	cmpwi r0, 0x0
/* 8001EF10 0001BE70  41 82 00 2C */	beq .L_8001EF3C
/* 8001EF14 0001BE74  48 00 00 60 */	b .L_8001EF74
.L_8001EF18:
/* 8001EF18 0001BE78  2C 00 00 37 */	cmpwi r0, 0x37
/* 8001EF1C 0001BE7C  41 82 00 58 */	beq .L_8001EF74
/* 8001EF20 0001BE80  40 80 00 10 */	bge .L_8001EF30
/* 8001EF24 0001BE84  2C 00 00 36 */	cmpwi r0, 0x36
/* 8001EF28 0001BE88  40 80 00 38 */	bge .L_8001EF60
/* 8001EF2C 0001BE8C  48 00 00 48 */	b .L_8001EF74
.L_8001EF30:
/* 8001EF30 0001BE90  2C 00 00 39 */	cmpwi r0, 0x39
/* 8001EF34 0001BE94  40 80 00 40 */	bge .L_8001EF74
/* 8001EF38 0001BE98  48 00 00 1C */	b .L_8001EF54
.L_8001EF3C:
/* 8001EF3C 0001BE9C  38 00 00 10 */	li r0, 0x10
/* 8001EF40 0001BEA0  98 03 00 00 */	stb r0, 0x0(r3)
/* 8001EF44 0001BEA4  4E 80 00 20 */	blr
.L_8001EF48:
/* 8001EF48 0001BEA8  38 00 00 01 */	li r0, 0x1
/* 8001EF4C 0001BEAC  98 03 00 00 */	stb r0, 0x0(r3)
/* 8001EF50 0001BEB0  48 00 00 24 */	b .L_8001EF74
.L_8001EF54:
/* 8001EF54 0001BEB4  38 00 00 08 */	li r0, 0x8
/* 8001EF58 0001BEB8  98 03 00 00 */	stb r0, 0x0(r3)
/* 8001EF5C 0001BEBC  48 00 00 18 */	b .L_8001EF74
.L_8001EF60:
/* 8001EF60 0001BEC0  38 00 00 02 */	li r0, 0x2
/* 8001EF64 0001BEC4  98 03 00 00 */	stb r0, 0x0(r3)
/* 8001EF68 0001BEC8  48 00 00 0C */	b .L_8001EF74
.L_8001EF6C:
/* 8001EF6C 0001BECC  38 00 00 04 */	li r0, 0x4
/* 8001EF70 0001BED0  98 03 00 00 */	stb r0, 0x0(r3)
.L_8001EF74:
/* 8001EF74 0001BED4  38 63 00 01 */	addi r3, r3, 0x1
/* 8001EF78 0001BED8  4B FF FF 74 */	b item_id_digit_code
.endfn item_id_digit_code

# sliced fn_8001EF7C (.text 0x8001EF7C-0x8001EF80) -> game/fn_8001EF7C.c
