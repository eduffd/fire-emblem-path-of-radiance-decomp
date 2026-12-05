/* fn_802601EC: transcribed whole-function asm from the verified .s claim
 * (asm->C language-share conversion). */

#include <dolphin/types.h>

extern void _restgpr_24(void);
extern void _savegpr_24(void);
extern void fn_802537F8(void);
extern void fn_8025FC64(void);
extern u8 lbl_803689B8;
extern u8 lbl_803689BC;

asm void fn_802601EC(void)
{
    nofralloc
stwu r1, -0x30(r1)
mflr r0
stw r0, 0x34(r1)
addi r11, r1, 0x30
bl _savegpr_24
mr r25, r4
mr r24, r3
mr r26, r5
mr r27, r6
mr r31, r25
li r30, 0x0
li r29, 0x0
b L_80260660
L_80260220:
lbz r0, 0x1(r31)
rlwinm. r0, r0, 0, 27, 27
beq L_80260258
cmplwi r24, 0x0
beq L_8026024C
lbz r5, 0x0(r31)
mr r3, r24
li r4, 0x0
bl fn_802537F8
extsh r0, r3
b L_80260250
L_8026024C:
li r0, 0x0
L_80260250:
mr r3, r0
b L_802602E4
L_80260258:
lbz r3, 0x0(r31)
cmplwi r3, 0x80
beq L_8026028C
cmplwi r3, 0x1
beq L_8026028C
cmplwi r3, 0xa
beq L_8026028C
subi r0, r3, 0xa0
clrlwi r0, r0, 24
cmplwi r0, 0x1
ble L_8026028C
cmplwi r3, 0x83
bne L_8026044C
L_8026028C:
cmpwi r3, 0xa2
bge L_802602D0
cmpwi r3, 0xa0
bge L_802602A0
b L_802602D0
L_802602A0:
cmplwi r24, 0x0
beq L_802602C8
mulli r4, r3, 0xc
addi r0, r3, 0x138
li r3, 0x1
subi r4, r4, 0x5b8
lhax r4, r24, r4
stbx r3, r24, r0
slwi r3, r4, 1
b L_802602E4
L_802602C8:
li r3, 0x0
b L_802602E4
L_802602D0:
mr r4, r26
mr r5, r27
bl fn_8025FC64
clrlwi r3, r3, 16
subi r3, r3, 0x2000
L_802602E4:
lwz r0, 0x4(r31)
srawi r0, r0, 1
mullw r0, r3, r0
srawi r0, r0, 15
cmpwi r0, -0x2000
bge L_80260304
li r3, -0x2000
b L_80260314
L_80260304:
cmpwi r0, 0x1fff
li r3, 0x1fff
bgt L_80260314
mr r3, r0
L_80260314:
lbz r0, 0x1(r31)
clrlwi r0, r0, 28
cmpwi r0, 0x2
beq L_802603A8
bge L_80260338
cmpwi r0, 0x0
beq L_80260344
bge L_80260350
b L_80260658
L_80260338:
cmpwi r0, 0x4
bge L_80260658
b L_802603F4
L_80260344:
addi r30, r3, 0x2000
li r28, 0x1
b L_80260658
L_80260350:
cmplwi r28, 0x0
beq L_80260388
add r4, r30, r3
subi r4, r4, 0x2000
cmpwi r4, -0x2000
bge L_80260370
li r3, -0x2000
b L_80260380
L_80260370:
cmpwi r4, 0x1fff
li r3, 0x1fff
bgt L_80260380
mr r3, r4
L_80260380:
addi r30, r3, 0x2000
b L_80260658
L_80260388:
add r3, r30, r3
cmpwi r3, 0x3fff
ble L_8026039C
li r30, 0x3fff
b L_80260658
L_8026039C:
srawi r0, r3, 31
andc r30, r3, r0
b L_80260658
L_802603A8:
cmplwi r28, 0x0
beq L_802603C0
subi r0, r30, 0x2000
mullw r0, r0, r3
srawi r0, r0, 13
b L_802603CC
L_802603C0:
mullw r0, r3, r30
li r28, 0x1
srwi r0, r0, 13
L_802603CC:
cmpwi r0, -0x2000
bge L_802603DC
li r3, -0x2000
b L_802603EC
L_802603DC:
cmpwi r0, 0x1fff
li r3, 0x1fff
bgt L_802603EC
mr r3, r0
L_802603EC:
addi r30, r3, 0x2000
b L_80260658
L_802603F4:
cmplwi r28, 0x0
beq L_8026042C
subi r0, r30, 0x2000
subf r0, r3, r0
cmpwi r0, -0x2000
bge L_80260414
li r3, -0x2000
b L_80260424
L_80260414:
cmpwi r0, 0x1fff
li r3, 0x1fff
bgt L_80260424
mr r3, r0
L_80260424:
addi r30, r3, 0x2000
b L_80260658
L_8026042C:
subf r3, r3, r30
cmpwi r3, 0x3fff
ble L_80260440
li r30, 0x3fff
b L_80260658
L_80260440:
srawi r0, r3, 31
andc r30, r3, r0
b L_80260658
L_8026044C:
cmpwi r3, 0xa3
beq L_8026048C
bge L_80260464
cmpwi r3, 0xa2
bge L_80260470
b L_802604F0
L_80260464:
cmpwi r3, 0xa5
bge L_802604F0
b L_802604A8
L_80260470:
cmplwi r24, 0x0
beq L_80260484
lbz r0, 0x131(r24)
slwi r5, r0, 7
b L_80260500
L_80260484:
li r5, 0x0
b L_80260500
L_8026048C:
cmplwi r24, 0x0
beq L_802604A0
lwz r0, 0x15c(r24)
srwi r5, r0, 9
b L_80260500
L_802604A0:
li r5, 0x0
b L_80260500
L_802604A8:
cmplwi r24, 0x0
beq L_802604E8
lwz r3, lbl_803689BC(r13)
lwz r0, 0x94(r24)
lwz r4, lbl_803689B8(r13)
subfc r0, r0, r3
lwz r3, 0x90(r24)
rotrwi r5, r0, 8
subfe r0, r3, r4
rlwimi r5, r0, 24, 0, 7
cmpwi r5, 0x3fff
ble L_802604DC
li r5, 0x3fff
L_802604DC:
li r0, 0x1
stb r0, 0xa8(r24)
b L_80260500
L_802604E8:
li r5, 0x0
b L_80260500
L_802604F0:
mr r4, r26
mr r5, r27
bl fn_8025FC64
clrlwi r5, r3, 16
L_80260500:
lwz r0, 0x4(r31)
srawi r0, r0, 1
mullw r0, r5, r0
srawi r3, r0, 15
cmpwi r3, 0x3fff
ble L_8026051C
li r3, 0x3fff
L_8026051C:
lbz r0, 0x1(r31)
clrlwi r0, r0, 28
cmpwi r0, 0x2
beq L_802605AC
bge L_80260540
cmpwi r0, 0x0
beq L_8026054C
bge L_80260558
b L_80260658
L_80260540:
cmpwi r0, 0x4
bge L_80260658
b L_80260604
L_8026054C:
mr r30, r3
li r28, 0x0
b L_80260658
L_80260558:
cmplwi r28, 0x0
beq L_80260590
add r4, r30, r3
subi r4, r4, 0x2000
cmpwi r4, -0x2000
bge L_80260578
li r3, -0x2000
b L_80260588
L_80260578:
cmpwi r4, 0x1fff
li r3, 0x1fff
bgt L_80260588
mr r3, r4
L_80260588:
addi r30, r3, 0x2000
b L_80260658
L_80260590:
add r30, r30, r3
li r0, 0x3fff
cmplwi r30, 0x3fff
bgt L_802605A4
mr r0, r30
L_802605A4:
mr r30, r0
b L_80260658
L_802605AC:
cmplwi r28, 0x0
beq L_802605E8
subi r0, r30, 0x2000
mullw r0, r3, r0
srawi r0, r0, 14
cmpwi r0, -0x2000
bge L_802605D0
li r3, -0x2000
b L_802605E0
L_802605D0:
cmpwi r0, 0x1fff
li r3, 0x1fff
bgt L_802605E0
mr r3, r0
L_802605E0:
addi r30, r3, 0x2000
b L_80260658
L_802605E8:
mullw r0, r30, r3
li r30, 0x3fff
srwi r0, r0, 14
cmplwi r0, 0x3fff
bgt L_80260658
mr r30, r0
b L_80260658
L_80260604:
cmplwi r28, 0x0
beq L_8026063C
subi r0, r30, 0x2000
subf r0, r3, r0
cmpwi r0, -0x2000
bge L_80260624
li r3, -0x2000
b L_80260634
L_80260624:
cmpwi r0, 0x1fff
li r3, 0x1fff
bgt L_80260634
mr r3, r0
L_80260634:
addi r30, r3, 0x2000
b L_80260658
L_8026063C:
subf r3, r3, r30
cmpwi r3, 0x3fff
ble L_80260650
li r30, 0x3fff
b L_80260658
L_80260650:
srawi r0, r3, 31
andc r30, r3, r0
L_80260658:
addi r31, r31, 0x8
addi r29, r29, 0x1
L_80260660:
lbz r0, 0x22(r25)
cmplw r29, r0
blt L_80260220
sth r30, 0x20(r25)
clrlwi r3, r30, 16
addi r11, r1, 0x30
bl _restgpr_24
lwz r0, 0x34(r1)
mtlr r0
addi r1, r1, 0x30
blr
}
