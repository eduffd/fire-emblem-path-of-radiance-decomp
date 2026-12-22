extern void fn_800B9168(...);
extern void fn_800B9A44(...);
extern void fn_800B9A94(...);
extern void fn_800B9BB4(...);
extern void fn_8000CEB4(...);
extern void fn_800132B4(...);
extern void fn_800163A0(...);
extern void fn_800360D0(...);
extern void fn_8003624C(...);
extern void fn_800362B4(...);
extern void fn_800B9C70(...);
extern void fn_800B9C9C(...);
extern void fn_800B9CAC(...);
extern void fn_800B9CB4(...);
extern void fn_800B9D58(...);
extern void fn_800B9D7C(...);
extern void fn_800B9DA0(...);
extern void fn_800B9DC4(...);
extern void fn_800B9DF8(...);
extern void fn_800B9E78(...);
extern void fn_800B9EF8(...);
extern void fn_800B9F60(...);
extern void fn_800BA02C(...);
extern void fn_800BA100(...);
extern void fn_800BA178(...);
extern void fn_800BA260(...);
extern void fn_800BA2F8(...);
extern void fn_800BA3DC(...);
extern void fn_800BA450(...);
extern void fn_800BA4B4(...);
extern void fn_800BA558(...);
extern void fn_800BA5E4(...);
extern void fn_800BA658(...);
extern void fn_800BA6E0(...);
extern void fn_800BA744(...);
extern void fn_800BA7BC(...);
extern void fn_800BA824(...);
extern void fn_800BA888(...);
extern void fn_800BA904(...);
extern void fn_800BA968(...);
extern void fn_800BA9CC(...);
extern void fn_800BAA30(...);
extern void fn_800BAA94(...);
extern void fn_800BAB38(...);
extern void fn_800BAB48(...);
extern void fn_800BAB58(...);
extern void fn_800BAB68(...);
extern void fn_800BAB80(...);
extern void fn_800BAB94(...);
extern void fn_800BABCC(...);
extern void fn_800BABDC(...);
extern void fn_800BAC18(...);
extern void fn_800BAC60(...);
extern void fn_800BAC70(...);
extern void fn_800BAC80(...);
extern void fn_800BAC90(...);
extern void fn_800BACA0(...);
extern void fn_800BACE4(...);
extern void fn_800BAD80(...);
extern void fn_800BAD90(...);
extern void fn_800BADB4(...);
extern void fn_800BADD8(...);
extern void fn_800BAE4C(...);
extern void fn_800BAEC0(...);
extern void fn_800BAF30(...);
extern void fn_800BAFA0(...);
extern void fn_800BAFF8(...);
extern void fn_800BB050(...);
extern void fn_800BB090(...);
extern void fn_800BB0E8(...);
extern void fn_800BB128(...);
extern void fn_800BB168(...);
extern void fn_800BB200(...);
extern void fn_800BB2E0(...);
extern void fn_800BB390(...);
extern void fn_800BB3E4(...);
extern void fn_800BB438(...);
extern void fn_800BB480(...);
extern void fn_800BB4CC(...);
extern void fn_800BB51C(...);
extern void fn_800BB608(...);
extern void fn_800BB63C(...);
extern void fn_800BB66C(...);
extern void fn_800BB694(...);
extern void fn_800BB760(...);
extern unsigned char lbl_80269340;
extern unsigned char lbl_802AF5E4;

asm void fn_800B9168(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB66C@ha
    addi r6, r4, lbl_80269340@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_800BB66C@l
    li r5, 0x1
    addi r3, r6, 0xbe
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB63C@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB63C@l
    addi r3, r6, 0xcc
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB760@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BB760@l
    addi r3, r6, 0xda
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB694@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x3
    addi r4, r3, fn_800BB694@l
    addi r3, r6, 0xe2
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB4CC@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB4CC@l
    addi r3, r6, 0xea
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB480@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB480@l
    addi r3, r6, 0xf6
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB608@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB608@l
    addi r3, r6, 0x103
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB51C@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BB51C@l
    addi r3, r6, 0x110
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB128@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB128@l
    addi r3, r6, 0x11d
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB0E8@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB0E8@l
    addi r3, r6, 0x126
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB090@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB090@l
    addi r3, r6, 0x12f
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB050@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB050@l
    addi r3, r6, 0x13c
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BACE4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BACE4@l
    addi r3, r6, 0x146
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB438@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB438@l
    addi r3, r6, 0x152
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB3E4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BB3E4@l
    addi r3, r6, 0x160
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB390@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BB390@l
    addi r3, r6, 0x16e
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAFF8@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BAFF8@l
    addi r3, r6, 0x17c
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAFA0@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BAFA0@l
    addi r3, r6, 0x186
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAE4C@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BAE4C@l
    addi r3, r6, 0x191
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BADD8@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BADD8@l
    addi r3, r6, 0x1a1
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BADB4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BADB4@l
    addi r3, r6, 0x1b3
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAD90@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BAD90@l
    addi r3, r6, 0x1bd
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAD80@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BAD80@l
    addi r3, r6, 0x1cb
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BACA0@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BACA0@l
    addi r3, r6, 0x1d7
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAF30@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BAF30@l
    addi r3, r6, 0x1e2
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAEC0@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BAEC0@l
    addi r3, r6, 0x1ef
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAA94@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BAA94@l
    addi r3, r6, 0x1fc
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB2E0@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB2E0@l
    addi r3, r6, 0x210
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB200@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BB200@l
    addi r3, r6, 0x21c
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BB168@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BB168@l
    addi r3, r6, 0x227
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAA30@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BAA30@l
    addi r3, r6, 0x237
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA9CC@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA9CC@l
    addi r3, r6, 0x24a
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA968@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA968@l
    addi r3, r6, 0x25b
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA904@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA904@l
    addi r3, r6, 0x26c
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA888@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA888@l
    addi r3, r6, 0x27d
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA824@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA824@l
    addi r3, r6, 0x28c
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA7BC@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA7BC@l
    addi r3, r6, 0x298
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA744@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x3
    addi r4, r3, fn_800BA744@l
    addi r3, r6, 0x2a4
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA6E0@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BA6E0@l
    addi r3, r6, 0x2b4
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA658@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BA658@l
    addi r3, r6, 0x2c7
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA5E4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA5E4@l
    addi r3, r6, 0x2d8
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA4B4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA4B4@l
    addi r3, r6, 0x2e7
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA558@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA558@l
    addi r3, r6, 0x2f4
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA450@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BA450@l
    addi r3, r6, 0x301
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA3DC@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BA3DC@l
    addi r3, r6, 0x312
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA2F8@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BA2F8@l
    addi r3, r6, 0x323
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA260@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BA260@l
    addi r3, r6, 0x335
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA178@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA178@l
    addi r3, r6, 0x344
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA100@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BA100@l
    addi r3, r6, 0x354
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA02C@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BA02C@l
    addi r3, r6, 0x369
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BA02C@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BA02C@l
    addi r3, r6, 0x37c
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9F60@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9F60@l
    addi r3, r6, 0x397
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAC90@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BAC90@l
    addi r3, r6, 0x3af
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAC70@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BAC70@l
    addi r3, r6, 0x3b9
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAC18@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x4
    addi r4, r3, fn_800BAC18@l
    addi r3, r6, 0x3c4
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BABDC@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BABDC@l
    addi r3, r6, 0x3cf
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAB94@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BAB94@l
    addi r3, r6, 0x3da
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAB68@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800BAB68@l
    addi r3, r6, 0x3e4
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAB58@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BAB58@l
    addi r3, r6, 0x3ef
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAC80@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BAC80@l
    addi r3, r6, 0x3fc
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAC60@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BAC60@l
    addi r3, r6, 0x406
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAB80@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800BAB80@l
    addi r3, r6, 0x411
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BABCC@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BABCC@l
    addi r3, r6, 0x41c
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAB48@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BAB48@l
    addi r3, r6, 0x427
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800BAB38@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800BAB38@l
    addi r3, r6, 0x431
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9DC4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800B9DC4@l
    addi r3, r6, 0x43b
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9EF8@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9EF8@l
    addi r3, r6, 0x448
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9E78@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9E78@l
    addi r3, r6, 0x455
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9DF8@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9DF8@l
    addi r3, r6, 0x462
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_8000CEB4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_8000CEB4@l
    addi r3, r6, 0x46f
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9DA0@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9DA0@l
    addi r3, r6, 0x476
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9D7C@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9D7C@l
    addi r3, r6, 0x481
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9D58@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9D58@l
    addi r3, r6, 0x48f
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9CB4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9CB4@l
    addi r3, r6, 0x49b
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9CAC@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800B9CAC@l
    addi r3, r6, 0x4ab
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9C9C@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800B9C9C@l
    addi r3, r6, 0x4b0
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9C70@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x0
    addi r4, r3, fn_800B9C70@l
    addi r3, r6, 0x4be
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9BB4@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x2
    addi r4, r3, fn_800B9BB4@l
    addi r3, r6, 0x4ca
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9A94@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x3
    addi r4, r3, fn_800B9A94@l
    addi r3, r6, 0x4dd
    bl fn_800132B4
    lis r4, lbl_80269340@ha
    lis r3, fn_800B9A44@ha
    addi r6, r4, lbl_80269340@l
    li r5, 0x1
    addi r4, r3, fn_800B9A44@l
    addi r3, r6, 0x4f0
    bl fn_800132B4
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_800B9A44(...) {
    nofralloc
    clrlwi. r3, r3, 24
    beq L_800B9A64
    subi r0, r3, 0x1
    lis r3, lbl_802AF5E4@ha
    mulli r4, r0, 0x280
    addi r0, r3, lbl_802AF5E4@l
    add r4, r0, r4
    b L_800B9A68
    L_800B9A64:
    li r4, 0x0
    L_800B9A68:
    cmplwi r4, 0x0
    beq L_800B9A7C
    lwz r0, 0x188(r4)
    cmplwi r0, 0x0
    bne L_800B9A84
    L_800B9A7C:
    li r3, 0x0
    blr
    L_800B9A84:
    lwz r0, 0x254(r4)
    rlwinm r3, r0, 0, 8, 5
    stw r3, 0x254(r4)
    blr
}

asm void fn_800B9A94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stmw r27, 0xc(r1)
    mr r28, r4
    mr r27, r5
    bl fn_800163A0
    mr r0, r3
    mr r3, r28
    mr r29, r0
    bl fn_800163A0
    cmplwi r29, 0x0
    mr r28, r3
    beq L_800B9AD4
    cmplwi r28, 0x0
    bne L_800B9ADC
    L_800B9AD4:
    li r3, -0x1
    b L_800B9BA0
    L_800B9ADC:
    mr r3, r29
    mr r4, r28
    bl fn_800360D0
    mr r30, r3
    mr r3, r28
    mr r4, r29
    bl fn_800360D0
    extsb. r0, r30
    mr r31, r3
    blt L_800B9B0C
    extsb. r0, r31
    bge L_800B9B14
    L_800B9B0C:
    li r3, -0x1
    b L_800B9BA0
    L_800B9B14:
    extsb r30, r30
    mr r3, r29
    mr r4, r30
    bl fn_800362B4
    lwz r5, 0x188(r29)
    slwi r4, r30, 3
    cmpwi r27, 0x2
    lwz r0, 0x50(r5)
    addi r4, r4, 0x8
    add r4, r0, r4
    beq L_800B9B70
    bge L_800B9B54
    cmpwi r27, 0x0
    beq L_800B9B60
    bge L_800B9B68
    b L_800B9B84
    L_800B9B54:
    cmpwi r27, 0x4
    bge L_800B9B84
    b L_800B9B78
    L_800B9B60:
    lbz r3, 0x4(r4)
    b L_800B9B84
    L_800B9B68:
    lbz r3, 0x5(r4)
    b L_800B9B84
    L_800B9B70:
    lbz r3, 0x6(r4)
    b L_800B9B84
    L_800B9B78:
    lbz r3, 0x6(r4)
    addi r0, r3, 0x1
    clrlwi r3, r0, 24
    L_800B9B84:
    add r4, r29, r30
    extsb r0, r31
    stb r3, 0x214(r4)
    add r4, r28, r0
    clrlwi r0, r3, 24
    stb r3, 0x214(r4)
    mr r3, r0
    L_800B9BA0:
    lmw r27, 0xc(r1)
    lwz r0, 0x24(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_800B9BB4(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    stw r30, 0x18(r1)
    stw r29, 0x14(r1)
    mr r29, r4
    bl fn_800163A0
    mr r0, r3
    mr r3, r29
    mr r30, r0
    bl fn_800163A0
    cmplwi r30, 0x0
    mr r29, r3
    beq L_800B9BF8
    cmplwi r29, 0x0
    bne L_800B9C00
    L_800B9BF8:
    li r3, -0x1
    b L_800B9C54
    L_800B9C00:
    mr r3, r30
    mr r4, r29
    bl fn_800360D0
    mr r31, r3
    mr r3, r29
    mr r4, r30
    bl fn_800360D0
    extsb. r0, r31
    blt L_800B9C2C
    extsb. r0, r3
    bge L_800B9C34
    L_800B9C2C:
    li r3, -0x1
    b L_800B9C54
    L_800B9C34:
    extsb r31, r31
    mr r3, r30
    mr r4, r31
    bl fn_800362B4
    mr r3, r30
    mr r4, r31
    bl fn_8003624C
    clrlwi r3, r3, 24
    L_800B9C54:
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    lwz r29, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
