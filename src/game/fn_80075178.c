/* fn_80075178 (280B, .text 0x80075178-0x80075290) carved from
   game/gutil_80074F20.s. Whole-body asm-block transcription (row-997
   mechanism): pure-integer handler, no FP callee-saved, so mwcc's block
   scan emits the stmw r27 save pair exactly. Compiled with -opt
   level=4,noschedule (the 8019588C_band precedent): under the game lib's
   -O4,p the scheduler swaps two independent pairs in the tail (lha r29
   against mr r3,r27; mr r30/mr r3 against the vtable lwz r12), the
   row-969 wall; with scheduling off the block lands in written order. */

extern void* fn_80037BD0(char* arg0, int arg1);
extern int fn_8003DBA8(void* arg0, void* arg1);
extern void* fn_8000E0E4(void* arg0);
extern void fn_80166AE8(int arg0, int arg1, void* arg2, void* arg3);

extern unsigned char lbl_802EF4C8[0x18];
extern char lbl_8026C0B8[];

int fn_80075178(void* arg0, void* arg1, void* arg2) {
    asm {
        mr r28, r5
        mr r31, r4
        lbz r0, 0x39(r5)
        cmplwi r0, 0
        beq L_else
        lis r3, lbl_802EF4C8@ha
        lbz r4, 0x3a(r28)
        addi r3, r3, lbl_802EF4C8@l
        lwz r3, 0x4(r3)
        bl fn_80037BD0
        lis r4, lbl_802EF4C8@ha
        li r27, 0
        addi r5, r4, lbl_802EF4C8@l
        mr r4, r3
        lwz r3, 0(r5)
        bl fn_8003DBA8
        clrlwi r0, r3, 24
        cmpwi r0, 2
        beq L_case2
        bge L_high
        cmpwi r0, 1
        bge L_case1
        b L_join
    L_high:
        cmpwi r0, 4
        bge L_join
        b L_case3
    L_case1:
        lis r3, lbl_8026C0B8@ha
        addi r3, r3, lbl_8026C0B8@l
        addi r27, r3, 0x1b3
        b L_join
    L_case2:
        lis r3, lbl_8026C0B8@ha
        addi r3, r3, lbl_8026C0B8@l
        addi r27, r3, 0x1ba
        b L_join
    L_case3:
        lis r3, lbl_8026C0B8@ha
        addi r3, r3, lbl_8026C0B8@l
        addi r27, r3, 0x1c1
    L_join:
        lha r29, 0x32(r28)
        mr r3, r27
        lha r28, 0x30(r28)
        lwz r27, 0x3c(r31)
        bl fn_8000E0E4
        mr r30, r3
        mr r3, r27
        lwz r12, 0x4(r27)
        lwz r12, 0x5c(r12)
        mtctr r12
        bctrl
        extsh r0, r3
        mr r4, r29
        mr r5, r30
        mr r6, r31
        add r3, r0, r28
        bl fn_80166AE8
        li r3, 0
        b L_ret
    L_else:
        lis r3, lbl_802EF4C8@ha
        lbz r0, 0x3a(r28)
        addi r4, r3, lbl_802EF4C8@l
        stb r0, 0xa(r4)
        li r3, 5
    L_ret:
    }
}
