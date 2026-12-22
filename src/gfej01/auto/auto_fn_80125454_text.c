extern void fn_80125454(...);
extern unsigned char lbl_8027F0FC;
extern unsigned char lbl_8027F148;
extern unsigned char lbl_80280B4C;
extern unsigned char lbl_80280C3C;
extern unsigned char lbl_80280DBC;
extern unsigned char lbl_80280E94;
extern unsigned char lbl_802810E8;
extern unsigned char lbl_8028113C;
extern unsigned char lbl_8028B158;
extern unsigned char lbl_8028B394;
extern unsigned char lbl_8028B414;
extern unsigned char lbl_8028B468;
extern unsigned char lbl_8028B4BC;
extern unsigned char lbl_8028B510;
extern unsigned char lbl_8032DEC8;
extern unsigned char lbl_80365468;
extern unsigned char lbl_80365470;
extern unsigned char lbl_80365478;

asm void fn_80125454(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r3, lbl_8027F0FC@ha
    addi r6, r3, lbl_8027F0FC@l
    lis r5, lbl_802810E8@ha
    stw r31, 0x1c(r1)
    lis r4, lbl_8027F148@ha
    lis r3, lbl_8032DEC8@ha
    lis r7, lbl_80280E94@ha
    stw r30, 0x18(r1)
    addi r0, r4, lbl_8027F148@l
    addi r10, r3, lbl_8032DEC8@l
    lis r3, lbl_8028113C@ha
    stw r29, 0x14(r1)
    addi r8, r3, lbl_8028113C@l
    lis r29, lbl_80280B4C@ha
    lis r30, lbl_8028B510@ha
    stw r28, 0x10(r1)
    lis r4, lbl_80280DBC@ha
    addi r28, r4, lbl_80280DBC@l
    lis r31, lbl_8028B4BC@ha
    stw r6, lbl_80365468(r0)
    addi r5, r5, lbl_802810E8@l
    lis r12, lbl_8028B468@ha
    lis r11, lbl_8028B414@ha
    stw r6, lbl_80365470(r0)
    lis r4, lbl_8028B158@ha
    addi r9, r4, lbl_8028B158@l
    addi r29, r29, lbl_80280B4C@l
    stw r6, lbl_80365478(r0)
    lis r6, lbl_80280C3C@ha
    addi r7, r7, lbl_80280E94@l
    li r4, 0x46
    stw r5, lbl_80365468(r0)
    addi r30, r30, lbl_8028B510@l
    addi r6, r6, lbl_80280C3C@l
    lis r3, lbl_8028B394@ha
    stw r0, 0x4(r10)
    addi r31, r31, lbl_8028B4BC@l
    addi r12, r12, lbl_8028B468@l
    addi r11, r11, lbl_8028B414@l
    stw r5, lbl_80365470(r0)
    addi r0, r3, lbl_8028B394@l
    stw r5, lbl_80365478(r0)
    li r5, 0x0
    stw r28, lbl_80365468(r0)
    stw r28, lbl_80365470(r0)
    stw r28, lbl_80365478(r0)
    stw r8, 0x4(r10)
    stw r29, lbl_80365468(r0)
    stw r29, lbl_80365470(r0)
    stw r29, lbl_80365478(r0)
    stw r7, 0x4(r10)
    stw r30, lbl_80365468(r0)
    stw r30, lbl_80365470(r0)
    stw r30, lbl_80365478(r0)
    stw r6, 0x4(r10)
    stw r31, lbl_80365468(r0)
    stw r12, lbl_80365470(r0)
    stw r11, lbl_80365478(r0)
    stw r9, 0x0(r10)
    sth r5, 0xe(r10)
    sth r4, 0x10(r10)
    stw r0, 0x4(r10)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    lwz r28, 0x10(r1)
    addi r1, r1, 0x20
    blr
}

__declspec(section ".ctors") static void* const jpp_ctors_ref_80261B04 = (void*)fn_80125454;
