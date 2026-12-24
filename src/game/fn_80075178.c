
extern void* GetItemSlotByIndex(char* arg0, int arg1);
extern int fn_8003DBA8(void* arg0, void* arg1);
extern void* ResolveMessageText(void* arg0);
extern void fn_80166AE8(int arg0, int arg1, void* arg2, void* arg3);

extern unsigned char BMapMenuState[0x18];
extern char lbl_8026C0B8[];

int fn_80075178(void* arg0, void* arg1, void* arg2) {
    asm {
        mr r28, r5
        mr r31, r4
        lbz r0, 0x39(r5)
        cmplwi r0, 0
        beq L_else
        lis r3, BMapMenuState@ha
        lbz r4, 0x3a(r28)
        addi r3, r3, BMapMenuState@l
        lwz r3, 0x4(r3)
        bl GetItemSlotByIndex
        lis r4, BMapMenuState@ha
        li r27, 0
        addi r5, r4, BMapMenuState@l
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
        bl ResolveMessageText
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
        lis r3, BMapMenuState@ha
        lbz r0, 0x3a(r28)
        addi r4, r3, BMapMenuState@l
        stb r0, 0xa(r4)
        li r3, 5
    L_ret:
    }
}
