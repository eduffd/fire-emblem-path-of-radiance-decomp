extern void ResolveMessageText(...);

extern char jumptable_80284150[];

extern unsigned char lbl_80268128[];

asm void fn_80017570(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    cmplwi r3, 0x17
    stw r0, 0x14(r1)
    bgt L17718
    lis r4, jumptable_80284150@ha
    slwi r0, r3, 2
    addi r4, r4, jumptable_80284150@l
    lwzx r0, r4, r0
    mtctr r0
    bctr
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0xe8
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0xee
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0xf5
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0xfd
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x105
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x10e
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x116
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x11d
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x125
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x12e
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x135
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x13b
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x141
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x148
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x14f
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x158
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x15f
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x166
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x16d
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x175
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x17d
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x186
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x18d
    b L17718
    lis r3, lbl_80268128@ha
    addi r3, r3, lbl_80268128@l
    addi r3, r3, 0x195
    L17718:
    bl ResolveMessageText
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
