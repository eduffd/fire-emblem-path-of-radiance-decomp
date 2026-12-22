extern void fn_800BB6EC(...);
extern void fn_800BBFE4(...);
extern void fn_800BBFF4(...);
extern void fn_800BC044(...);
extern void fn_800BC164(...);
extern void fn_8000D00C(...);
extern void fn_80013C08(...);
extern void fn_80016CB8(...);
extern void fn_80036F80(...);
extern void fn_800370FC(...);
extern void fn_80037164(...);
extern void fn_800BC220(...);
extern void fn_800BC24C(...);
extern void fn_800BC25C(...);
extern void fn_800BC264(...);
extern void fn_800BC308(...);
extern void fn_800BC32C(...);
extern void fn_800BC350(...);
extern void fn_800BC374(...);
extern void fn_800BC3A8(...);
extern void fn_800BC428(...);
extern void fn_800BC4A8(...);
extern void fn_800BC510(...);
extern void fn_800BC5DC(...);
extern void fn_800BC6B0(...);
extern void fn_800BC728(...);
extern void fn_800BC818(...);
extern void fn_800BC8B0(...);
extern void fn_800BC994(...);
extern void fn_800BCA08(...);
extern void fn_800BCA6C(...);
extern void fn_800BCB10(...);
extern void fn_800BCB9C(...);
extern void fn_800BCC10(...);
extern void fn_800BCC98(...);
extern void fn_800BCCFC(...);
extern void fn_800BCD74(...);
extern void fn_800BCDDC(...);
extern void fn_800BCE40(...);
extern void fn_800BCEBC(...);
extern void fn_800BCF20(...);
extern void fn_800BCF84(...);
extern void fn_800BCFE8(...);
extern void fn_800BD04C(...);
extern void fn_800BD0F0(...);
extern void fn_800BD100(...);
extern void fn_800BD110(...);
extern void fn_800BD120(...);
extern void fn_800BD138(...);
extern void fn_800BD14C(...);
extern void fn_800BD184(...);
extern void fn_800BD194(...);
extern void fn_800BD1D0(...);
extern void fn_800BD218(...);
extern void fn_800BD228(...);
extern void fn_800BD238(...);
extern void fn_800BD248(...);
extern void fn_800BD258(...);
extern void fn_800BD29C(...);
extern void fn_800BD338(...);
extern void fn_800BD348(...);
extern void fn_800BD36C(...);
extern void fn_800BD390(...);
extern void fn_800BD404(...);
extern void fn_800BD478(...);
extern void fn_800BD4E8(...);
extern void fn_800BD558(...);
extern void fn_800BD5B0(...);
extern void fn_800BD608(...);
extern void fn_800BD648(...);
extern void fn_800BD6A0(...);
extern void fn_800BD6E0(...);
extern void fn_800BD720(...);
extern void fn_800BD7B8(...);
extern void fn_800BD898(...);
extern void fn_800BD948(...);
extern void fn_800BD99C(...);
extern void fn_800BD9F0(...);
extern void fn_800BDA38(...);
extern void fn_800BDA84(...);
extern void fn_800BDAD4(...);
extern void fn_800BDBC0(...);
extern void fn_800BDBF4(...);
extern void fn_800BDC24(...);
extern void fn_800BDC4C(...);
extern void fn_800BDD18(...);
extern unsigned char lbl_80278958;
extern unsigned char lbl_802BB9C4;
extern unsigned char lbl_8033BFB8;

asm void fn_800BB6EC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80278958@ha
    lis r3, fn_800BDC24@ha
    addi r6, r4, lbl_80278958@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_800BDC24@l
    li r5, 0x1
    addi r3, r6, 0x11a
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BDBF4@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BDBF4@l
    addi r3, r6, 0x128
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BDD18@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BDD18@l
    addi r3, r6, 0x136
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BDC4C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x3
    addi r4, r3, fn_800BDC4C@l
    addi r3, r6, 0x13e
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BDA84@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BDA84@l
    addi r3, r6, 0x146
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BDA38@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BDA38@l
    addi r3, r6, 0x152
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BDBC0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BDBC0@l
    addi r3, r6, 0x15f
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BDAD4@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BDAD4@l
    addi r3, r6, 0x16c
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD6E0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD6E0@l
    addi r3, r6, 0x179
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD6A0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD6A0@l
    addi r3, r6, 0x182
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD648@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD648@l
    addi r3, r6, 0x18b
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD608@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD608@l
    addi r3, r6, 0x198
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD29C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD29C@l
    addi r3, r6, 0x1a2
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD9F0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD9F0@l
    addi r3, r6, 0x1ae
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD99C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD99C@l
    addi r3, r6, 0x1bc
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD948@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD948@l
    addi r3, r6, 0x1ca
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD5B0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD5B0@l
    addi r3, r6, 0x1d8
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD558@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD558@l
    addi r3, r6, 0x1e2
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD404@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD404@l
    addi r3, r6, 0x1ed
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD390@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD390@l
    addi r3, r6, 0x1fd
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD36C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD36C@l
    addi r3, r6, 0x20f
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD348@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD348@l
    addi r3, r6, 0x219
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD338@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD338@l
    addi r3, r6, 0x227
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD258@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD258@l
    addi r3, r6, 0x233
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD4E8@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD4E8@l
    addi r3, r6, 0x23e
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD478@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD478@l
    addi r3, r6, 0x24b
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD04C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD04C@l
    addi r3, r6, 0x258
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD898@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD898@l
    addi r3, r6, 0x26c
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD7B8@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD7B8@l
    addi r3, r6, 0x278
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD720@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD720@l
    addi r3, r6, 0x283
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCFE8@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCFE8@l
    addi r3, r6, 0x293
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCF84@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCF84@l
    addi r3, r6, 0x2a6
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCF20@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCF20@l
    addi r3, r6, 0x2b7
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCEBC@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCEBC@l
    addi r3, r6, 0x2c8
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCE40@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCE40@l
    addi r3, r6, 0x2d9
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCDDC@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCDDC@l
    addi r3, r6, 0x2e8
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCD74@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCD74@l
    addi r3, r6, 0x2f4
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCCFC@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x3
    addi r4, r3, fn_800BCCFC@l
    addi r3, r6, 0x300
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCC98@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BCC98@l
    addi r3, r6, 0x310
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCC10@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BCC10@l
    addi r3, r6, 0x323
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCB9C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCB9C@l
    addi r3, r6, 0x334
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCA6C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCA6C@l
    addi r3, r6, 0x343
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCB10@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BCB10@l
    addi r3, r6, 0x350
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BCA08@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BCA08@l
    addi r3, r6, 0x35d
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC994@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BC994@l
    addi r3, r6, 0x36e
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC8B0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BC8B0@l
    addi r3, r6, 0x37f
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC818@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BC818@l
    addi r3, r6, 0x391
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC728@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC728@l
    addi r3, r6, 0x3a0
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC6B0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC6B0@l
    addi r3, r6, 0x3b0
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC5DC@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BC5DC@l
    addi r3, r6, 0x3c5
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC5DC@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BC5DC@l
    addi r3, r6, 0x3d8
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC510@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC510@l
    addi r3, r6, 0x3f3
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD248@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD248@l
    addi r3, r6, 0x40b
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD228@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD228@l
    addi r3, r6, 0x415
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD1D0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x4
    addi r4, r3, fn_800BD1D0@l
    addi r3, r6, 0x420
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD194@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD194@l
    addi r3, r6, 0x42b
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD14C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD14C@l
    addi r3, r6, 0x436
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD120@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BD120@l
    addi r3, r6, 0x440
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD110@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD110@l
    addi r3, r6, 0x44b
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD238@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD238@l
    addi r3, r6, 0x458
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD218@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD218@l
    addi r3, r6, 0x462
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD138@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BD138@l
    addi r3, r6, 0x46d
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD184@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD184@l
    addi r3, r6, 0x478
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD100@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD100@l
    addi r3, r6, 0x483
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BD0F0@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BD0F0@l
    addi r3, r6, 0x48d
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC374@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BC374@l
    addi r3, r6, 0x497
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC4A8@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC4A8@l
    addi r3, r6, 0x4a4
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC428@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC428@l
    addi r3, r6, 0x4b1
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC3A8@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC3A8@l
    addi r3, r6, 0x4be
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_8000D00C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_8000D00C@l
    addi r3, r6, 0x4cb
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC350@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC350@l
    addi r3, r6, 0x4d2
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC32C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC32C@l
    addi r3, r6, 0x4dd
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC308@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC308@l
    addi r3, r6, 0x4eb
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC264@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC264@l
    addi r3, r6, 0x4f7
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC25C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BC25C@l
    addi r3, r6, 0x507
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC24C@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BC24C@l
    addi r3, r6, 0x50c
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC220@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BC220@l
    addi r3, r6, 0x51a
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC164@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x2
    addi r4, r3, fn_800BC164@l
    addi r3, r6, 0x526
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BC044@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x3
    addi r4, r3, fn_800BC044@l
    addi r3, r6, 0x539
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BBFF4@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x1
    addi r4, r3, fn_800BBFF4@l
    addi r3, r6, 0x54c
    bl fn_80013C08
    lis r4, lbl_80278958@ha
    lis r3, fn_800BBFE4@ha
    addi r6, r4, lbl_80278958@l
    li r5, 0x0
    addi r4, r3, fn_800BBFE4@l
    addi r3, r6, 0x55c
    bl fn_80013C08
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800BBFE4(...) {
    nofralloc
    lis r3, lbl_8033BFB8@ha
    addi r3, r3, lbl_8033BFB8@l
    lbz r3, 0x44(r3)
    blr
}

asm void fn_800BBFF4(...) {
    nofralloc
    clrlwi. r3, r3, 24
    beq L_800BC014
    subi r0, r3, 0x1
    lis r3, lbl_802BB9C4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802BB9C4@l
    add r4, r0, r4
    b L_800BC018
    L_800BC014:
    li r4, 0x0
    L_800BC018:
    cmplwi r4, 0x0
    beq L_800BC02C
    lwz r0, 0x188(r4)
    cmplwi r0, 0x0
    bne L_800BC034
    L_800BC02C:
    li r3, 0x0
    blr
    L_800BC034:
    lwz r0, 0x254(r4)
    rlwinm r3, r0, 0, 8, 5
    stw r3, 0x254(r4)
    blr
}

asm void fn_800BC044(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r5
    bl fn_80016CB8
    mr r0, r3
    mr r3, r28
    mr r29, r0
    bl fn_80016CB8
    cmplwi r29, 0x0
    mr r28, r3
    beq L_800BC084
    cmplwi r28, 0x0
    bne L_800BC08C
    L_800BC084:
    li r3, -0x1
    b L_800BC150
    L_800BC08C:
    mr r3, r29
    mr r4, r28
    bl fn_80036F80
    mr r30, r3
    mr r3, r28
    mr r4, r29
    bl fn_80036F80
    extsb. r0, r30
    mr r31, r3
    blt L_800BC0BC
    extsb. r0, r31
    bge L_800BC0C4
    L_800BC0BC:
    li r3, -0x1
    b L_800BC150
    L_800BC0C4:
    extsb r30, r30
    mr r3, r29
    mr r4, r30
    bl fn_80037164
    lwz r5, 0x188(r29)
    slwi r4, r30, 3
    cmpwi r27, 0x2
    lwz r0, 0x50(r5)
    addi r4, r4, 0x8
    add r4, r0, r4
    beq L_800BC120
    bge L_800BC104
    cmpwi r27, 0x0
    beq L_800BC110
    bge L_800BC118
    b L_800BC134
    L_800BC104:
    cmpwi r27, 0x4
    bge L_800BC134
    b L_800BC128
    L_800BC110:
    lbz r3, 0x4(r4)
    b L_800BC134
    L_800BC118:
    lbz r3, 0x5(r4)
    b L_800BC134
    L_800BC120:
    lbz r3, 0x6(r4)
    b L_800BC134
    L_800BC128:
    lbz r3, 0x6(r4)
    addi r0, r3, 0x1
    clrlwi r3, r0, 24
    L_800BC134:
    add r4, r29, r30
    extsb r0, r31
    stb r3, 0x214(r4)
    add r4, r28, r0
    clrlwi r0, r3, 24
    stb r3, 0x214(r4)
    mr r3, r0
    L_800BC150:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800BC164(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    bl fn_80016CB8
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_80016CB8
    cmplwi r30, 0x0
    mr r29, r3
    beq L_800BC1A8
    cmplwi r29, 0x0
    bne L_800BC1B0
    L_800BC1A8:
    li r3, -0x1
    b L_800BC204
    L_800BC1B0:
    mr r3, r30
    mr r4, r29
    bl fn_80036F80
    mr r31, r3
    mr r3, r29
    mr r4, r30
    bl fn_80036F80
    extsb. r0, r31
    blt L_800BC1DC
    extsb. r0, r3
    bge L_800BC1E4
    L_800BC1DC:
    li r3, -0x1
    b L_800BC204
    L_800BC1E4:
    extsb r31, r31
    mr r3, r30
    mr r4, r31
    bl fn_80037164
    mr r3, r30
    mr r4, r31
    bl fn_800370FC
    clrlwi r3, r3, 24
    L_800BC204:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
