extern void fn_800B53AC(...);
extern void fn_800B5458(...);
extern void fn_800B54F0(...);
extern void fn_800B558C(...);
extern void fn_800B5660(...);
extern void fn_800B5738(...);
extern void fn_800B57B0(...);
extern void fn_800B5828(...);
extern void fn_8000C158(...);
extern void fn_8000CA70(...);
extern void fn_80013030(...);
extern void fn_80015944(...);
extern void fn_80015A7C(...);
extern void fn_80015BBC(...);
extern void fn_80015DEC(...);
extern void fn_80016200(...);
extern void fn_800165A4(...);
extern void fn_80021D74(...);
extern void fn_800231B8(...);
extern void fn_800A3CC0(...);
extern void fn_800A4058(...);
extern void fn_800A40E0(...);
extern void fn_800BBF34(...);
extern void fn_800BE718(...);
extern void fn_800C09D8(...);
extern void fn_800C0A28(...);
extern void fn_800C11E4(...);
extern void fn_800C135C(...);
extern void fn_800C24C8(...);
extern void fn_800C2578(...);
extern void fn_8010D908(...);
extern void fn_80177F28(...);
extern void fn_801A5A6C(...);
extern void fn_801E029C(...);
extern unsigned char lbl_80268970;
extern unsigned char lbl_8027EF04;
extern unsigned char lbl_8027EF18;
extern unsigned char lbl_8027F7F0;
extern unsigned char lbl_80287E04;
extern unsigned char lbl_802C8618;
extern unsigned char lbl_8031E16C;
extern unsigned char lbl_8031E7AC;
extern unsigned char lbl_80329BF8;
extern unsigned char lbl_8032E788;
extern unsigned char lbl_8032EEFC;
extern unsigned char lbl_80364B10;
extern unsigned char lbl_80365238;

asm void fn_800B53AC(...) {
    nofralloc
    stwu r1, -0x80(r1)
    mflr r0
    lis r3, lbl_80268970@ha
    lis r6, 0x1
    addi r4, r3, lbl_80268970@l
    stw r0, 0x84(r1)
    li r5, 0x0
    subi r3, r6, 0x6000
    addi r4, r4, 0x8f8
    bl fn_800C2578
    mr r4, r3
    addi r3, r1, 0x8
    stw r4, lbl_80365238(r0)
    bl fn_801E029C
    bl fn_80015A7C
    lis r3, lbl_8032EEFC@ha
    addi r3, r3, lbl_8032EEFC@l
    bl fn_801A5A6C
    bl fn_800165A4
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    lis r3, lbl_8032E788@ha
    addi r3, r3, lbl_8032E788@l
    addi r3, r3, 0xb4
    bl fn_800BBF34
    lis r3, lbl_80329BF8@ha
    addi r3, r3, lbl_80329BF8@l
    bl fn_8010D908
    lis r3, lbl_8031E16C@ha
    addi r3, r3, lbl_8031E16C@l
    bl fn_800C135C
    lis r3, lbl_8031E7AC@ha
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C11E4
    lis r3, lbl_802C8618@ha
    addi r3, r3, lbl_802C8618@l
    bl fn_80021D74
    lwz r0, 0x84(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x80
    blr
}

asm void fn_800B5458(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    bl fn_80015A7C
    lwz r4, lbl_80365238(r0)
    addi r3, r1, 0x8
    bl fn_80177F28
    addi r3, r1, 0x8
    bl fn_80015DEC
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C09D8
    bl fn_80015BBC
    bl fn_80015944
    lwz r3, lbl_80365238(r0)
    bl fn_800C24C8
    lis r3, lbl_8027EF18@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027EF18@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    li r4, 0x0
    cmplwi r0, 0x0
    stw r4, lbl_80365238(r0)
    stw r3, 0x18(r1)
    beq L_800B54DC
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_800B54DC:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B54F0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    bl fn_80015A7C
    lwz r4, lbl_80365238(r0)
    addi r3, r1, 0x8
    bl fn_80177F28
    addi r3, r1, 0x8
    bl fn_80015DEC
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C09D8
    bl fn_800231B8
    bl fn_80015BBC
    bl fn_80015944
    lwz r3, lbl_80365238(r0)
    bl fn_800C24C8
    lis r3, lbl_8027EF18@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027EF18@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    li r4, 0x0
    cmplwi r0, 0x0
    stw r4, lbl_80365238(r0)
    stw r3, 0x18(r1)
    beq L_800B5578
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_800B5578:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B558C(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80268970@ha
    lis r6, 0x1
    addi r4, r3, lbl_80268970@l
    stw r0, 0x24(r1)
    li r5, 0x0
    subi r3, r6, 0x6000
    addi r4, r4, 0x8f8
    bl fn_800C2578
    lis r4, lbl_8027EF04@ha
    li r5, 0x0
    addi r6, r4, lbl_8027EF04@l
    stw r5, 0xc(r1)
    lis r4, lbl_8027F7F0@ha
    lis r0, 0x10
    stw r5, 0x8(r1)
    addi r4, r4, lbl_8027F7F0@l
    addi r7, r1, 0x8
    stw r6, 0x18(r1)
    stw r5, 0x10(r1)
    stb r5, 0x14(r1)
    stw r3, lbl_80365238(r0)
    stw r4, 0x18(r1)
    stb r5, 0x14(r1)
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    mr r3, r7
    stw r0, 0x10(r1)
    bl fn_80016200
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C0A28
    lis r3, lbl_8027F7F0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027F7F0@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_800B564C
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_800B564C:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B5660(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    lis r3, lbl_80268970@ha
    lis r6, 0x1
    addi r4, r3, lbl_80268970@l
    stw r0, 0x24(r1)
    li r5, 0x0
    subi r3, r6, 0x6000
    addi r4, r4, 0x8f8
    bl fn_800C2578
    lis r4, lbl_8027EF04@ha
    li r5, 0x0
    addi r6, r4, lbl_8027EF04@l
    stw r5, 0xc(r1)
    lis r4, lbl_8027F7F0@ha
    lis r0, 0x10
    stw r5, 0x8(r1)
    addi r4, r4, lbl_8027F7F0@l
    addi r7, r1, 0x8
    stw r6, 0x18(r1)
    stw r5, 0x10(r1)
    stb r5, 0x14(r1)
    stw r3, lbl_80365238(r0)
    stw r4, 0x18(r1)
    stb r5, 0x14(r1)
    stw r3, 0x8(r1)
    stw r3, 0xc(r1)
    mr r3, r7
    stw r0, 0x10(r1)
    bl fn_80016200
    lis r3, lbl_8031E7AC@ha
    addi r4, r1, 0x8
    addi r3, r3, lbl_8031E7AC@l
    bl fn_800C0A28
    bl fn_800165A4
    lis r3, lbl_8027F7F0@ha
    lbz r0, 0x14(r1)
    addi r4, r3, lbl_8027F7F0@l
    lis r3, lbl_8027EF04@ha
    stw r4, 0x18(r1)
    addi r3, r3, lbl_8027EF04@l
    cmplwi r0, 0x0
    stw r3, 0x18(r1)
    beq L_800B5724
    lwz r3, 0x8(r1)
    bl fn_800C24C8
    li r0, 0x0
    stw r0, 0x8(r1)
    stb r0, 0x14(r1)
    L_800B5724:
    lwz r0, 0x24(r1)
    li r3, 0x1
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B5738(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_800B5760
    li r3, 0x0
    b L_800B579C
    L_800B5760:
    lis r3, lbl_80268970@ha
    li r4, 0x0
    addi r3, r3, lbl_80268970@l
    li r5, 0x1
    addi r3, r3, 0x8f9
    bl fn_800A40E0
    mr r3, r31
    bl fn_800A3CC0
    bl fn_800BE718
    lis r5, lbl_80287E04@ha
    mr r4, r3
    addi r3, r5, lbl_80287E04@l
    bl fn_8000CA70
    bl fn_80013030
    li r3, 0x1
    L_800B579C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B57B0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lis r0, 0x8000
    cmplw r3, r0
    blt L_800B57D4
    lis r0, 0x8180
    cmplw r3, r0
    blt L_800B57DC
    L_800B57D4:
    li r3, 0x0
    b L_800B5818
    L_800B57DC:
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_800B57F0
    li r3, 0x0
    b L_800B5818
    L_800B57F0:
    li r4, 0x0
    li r5, 0x1
    bl fn_800A40E0
    bl fn_800BE718
    lis r5, lbl_80287E04@ha
    mr r4, r3
    addi r3, r5, lbl_80287E04@l
    bl fn_8000CA70
    bl fn_80013030
    li r3, 0x1
    L_800B5818:
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B5828(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_800A4058
    clrlwi. r0, r3, 24
    beq L_800B5854
    lwz r0, lbl_80364B10(r0)
    clrlwi. r0, r0, 31
    beq L_800B585C
    L_800B5854:
    mr r3, r31
    bl fn_8000C158
    L_800B585C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
