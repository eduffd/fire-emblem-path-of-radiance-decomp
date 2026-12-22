
extern unsigned char lbl_8028459C[];
extern unsigned char lbl_802845E8[];
extern unsigned char lbl_80285FF4[];
extern unsigned char lbl_802860E4[];
extern unsigned char lbl_802862E4[];
extern unsigned char lbl_802863BC[];
extern unsigned char lbl_80286610[];
extern unsigned char lbl_80286664[];
extern unsigned char lbl_802905E8[];
extern unsigned char lbl_80290824[];
extern unsigned char lbl_802908A4[];
extern unsigned char lbl_802908F8[];
extern unsigned char lbl_8029094C[];
extern unsigned char lbl_802909A0[];
extern unsigned char lbl_8032FE48[];
extern int lbl_80367A70;
extern int lbl_80367A78;
extern int lbl_80367A80;

asm void fn_80127D80(...) {
    nofralloc
    stwu r1, -0x20(r1)
    lis r3, lbl_8028459C@ha
    addi r6, r3, lbl_8028459C@l
    lis r5, lbl_80286610@ha
    stw r31, 0x1c(r1)
    lis r4, lbl_802845E8@ha
    lis r3, lbl_8032FE48@ha
    lis r7, lbl_802863BC@ha
    stw r30, 0x18(r1)
    addi r0, r4, lbl_802845E8@l
    addi r10, r3, lbl_8032FE48@l
    lis r3, lbl_80286664@ha
    stw r29, 0x14(r1)
    addi r8, r3, lbl_80286664@l
    lis r29, lbl_80285FF4@ha
    lis r30, lbl_802909A0@ha
    stw r28, 0x10(r1)
    lis r4, lbl_802862E4@ha
    addi r28, r4, lbl_802862E4@l
    lis r31, lbl_8029094C@ha
    stw r6, lbl_80367A70(r0)
    addi r5, r5, lbl_80286610@l
    lis r12, lbl_802908F8@ha
    lis r11, lbl_802908A4@ha
    stw r6, lbl_80367A78(r0)
    lis r4, lbl_802905E8@ha
    addi r9, r4, lbl_802905E8@l
    addi r29, r29, lbl_80285FF4@l
    stw r6, lbl_80367A80(r0)
    lis r6, lbl_802860E4@ha
    addi r7, r7, lbl_802863BC@l
    li r4, 0x46
    stw r5, lbl_80367A70(r0)
    addi r30, r30, lbl_802909A0@l
    addi r6, r6, lbl_802860E4@l
    lis r3, lbl_80290824@ha
    stw r0, 0x4(r10)
    addi r31, r31, lbl_8029094C@l
    addi r12, r12, lbl_802908F8@l
    addi r11, r11, lbl_802908A4@l
    stw r5, lbl_80367A78(r0)
    addi r0, r3, lbl_80290824@l
    stw r5, lbl_80367A80(r0)
    li r5, 0x0
    stw r28, lbl_80367A70(r0)
    stw r28, lbl_80367A78(r0)
    stw r28, lbl_80367A80(r0)
    stw r8, 0x4(r10)
    stw r29, lbl_80367A70(r0)
    stw r29, lbl_80367A78(r0)
    stw r29, lbl_80367A80(r0)
    stw r7, 0x4(r10)
    stw r30, lbl_80367A70(r0)
    stw r30, lbl_80367A78(r0)
    stw r30, lbl_80367A80(r0)
    stw r6, 0x4(r10)
    stw r31, lbl_80367A70(r0)
    stw r12, lbl_80367A78(r0)
    stw r11, lbl_80367A80(r0)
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

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_80127D80 = (TInitFunc)fn_80127D80;