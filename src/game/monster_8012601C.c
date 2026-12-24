
extern void fn_8000BD98(...);
extern void DestroyProcInstances(...);
extern void ProcJumpToLabel(...);
extern void FindProcInstance(...);
extern void CreateProcInstance(...);
extern void FindNamedEntry(...);
extern void RegisterScriptCommand(...);
extern void fn_80013BD4(...);
extern void fn_80013C78(...);
extern void fn_80013D4C(...);
extern void fn_80013E24(...);
extern void fn_80013F48(...);
extern void BuildMenuItems(...);
extern void fn_80088F34(...);
extern void fn_8008D988(...);
extern void fn_8008D9B8(...);
extern void fn_8008F400(...);
extern void fn_80126830(...);
extern void fn_8012684C(...);
extern void fn_8012687C(...);
extern void fn_8012688C(...);
extern void fn_8012689C(...);
extern void fn_801268D4(...);
extern void fn_8012690C(...);
extern void fn_80126944(...);
extern void fn_80126A60(...);
extern void fn_80126C90(...);
extern void fn_80126CB4(...);
extern void fn_80126CE8(...);
extern void fn_80126D0C(...);
extern void fn_80126D40(...);
extern void fn_80126D78(...);
extern void fn_80126DB0(...);
extern void fn_80126DE8(...);
extern void fn_80126E20(...);
extern void fn_80126E50(...);
extern void fn_80126E80(...);
extern void fn_80126EB0(...);
extern void fn_80126F34(...);
extern void fn_80126F58(...);
extern void fn_80126F7C(...);
extern void fn_80126FA0(...);
extern void fn_80127000(...);
extern void fn_80127028(...);
extern void fn_80127054(...);
extern void fn_801275BC(...);
extern void fn_801278EC(...);
extern void fn_80127918(...);
extern void fn_801279D4(...);
extern void fn_80127A00(...);
extern void fn_80127B50(...);
extern void fn_80127BA8(...);
extern void fn_80128160(...);
extern void fn_801281E4(...);
extern void fn_80128268(...);
extern void fn_801282E8(...);
extern void fn_8012835C(...);
extern void fn_8014C718(...);
extern void fn_80199818(...);
extern void fn_8019DB28(...);
extern void strcpy(...);
extern void strncpy(...);

extern unsigned char lbl_80275048[];
extern unsigned char lbl_80290480[];
extern unsigned char lbl_802905F8[];
extern unsigned char lbl_80320060[];
extern unsigned char lbl_8032FE48[];
extern unsigned char lbl_80330708[];
extern int lbl_80367110;
extern char lbl_80367A6C;

asm void fn_8012601C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_80088F34
    lwz r0, 0x6c(r31)
    stw r0, lbl_80367110(r0)
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126050(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    lbz r4, lbl_80367A6C(r0)
    bl ProcJumpToLabel
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126074(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r0, lbl_80367110(r0)
    stw r0, 0x6c(r3)
    bl fn_80088F34
    li r0, 0x63
    lis r3, lbl_8032FE48@ha
    stb r0, lbl_80367A6C(r0)
    addi r3, r3, lbl_8032FE48@l
    mr r4, r31
    li r5, 0x0
    bl BuildMenuItems
    lis r3, lbl_802905F8@ha
    mr r4, r31
    addi r3, r3, lbl_802905F8@l
    bl CreateProcInstance
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801260D4(...) {
    nofralloc
    lwz r0, lbl_80367110(r0)
    rlwinm r0, r0, 0, 25, 23
    stw r0, lbl_80367110(r0)
    blr
}

asm void fn_801260E4(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80320060@ha
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    stw r30, 0x8(r1)
    mr r30, r3
    addi r3, r4, lbl_80320060@l
    bl fn_80013F48
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x15b
    bl fn_8000BD98
    addi r3, r30, 0x30
    bl FindNamedEntry
    cmplwi r3, 0x0
    beq L2616C
    lis r3, lbl_80290480@ha
    li r4, 0x2
    addi r3, r3, lbl_80290480@l
    bl CreateProcInstance
    mr r31, r3
    addi r4, r30, 0x30
    addi r3, r31, 0x30
    li r5, 0x20
    bl strncpy
    addi r3, r31, 0x30
    bl FindNamedEntry
    stw r3, 0x50(r31)
    li r0, 0x1
    lis r3, lbl_80320060@ha
    stb r0, 0x58(r31)
    addi r0, r3, lbl_80320060@l
    stw r0, 0x54(r31)
    L2616C:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    lwz r30, 0x8(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126184(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80290480@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80290480@l
    bl DestroyProcInstances
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801261AC(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8019DB28
    lis r3, lbl_80290480@ha
    addi r3, r3, lbl_80290480@l
    bl FindProcInstance
    mr r4, r3
    addi r3, r31, 0x30
    addi r4, r4, 0x30
    bl strcpy
    lis r3, lbl_80330708@ha
    mr r4, r31
    addi r3, r3, lbl_80330708@l
    bl fn_8014C718
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126204(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r3, lbl_80320060@ha
    stw r0, 0x14(r1)
    addi r3, r3, lbl_80320060@l
    stw r31, 0xc(r1)
    bl fn_80013F48
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x15b
    bl fn_8000BD98
    lis r3, lbl_80275048@ha
    addi r3, r3, lbl_80275048@l
    addi r3, r3, 0x16a
    bl FindNamedEntry
    cmplwi r3, 0x0
    beq L26294
    lis r3, lbl_80290480@ha
    li r4, 0x2
    addi r3, r3, lbl_80290480@l
    bl CreateProcInstance
    lis r4, lbl_80275048@ha
    mr r31, r3
    addi r4, r4, lbl_80275048@l
    li r5, 0x20
    addi r3, r31, 0x30
    addi r4, r4, 0x16a
    bl strncpy
    addi r3, r31, 0x30
    bl FindNamedEntry
    stw r3, 0x50(r31)
    li r0, 0x1
    lis r3, lbl_80320060@ha
    stb r0, 0x58(r31)
    addi r0, r3, lbl_80320060@l
    stw r0, 0x54(r31)
    L26294:
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801262A8(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    bl fn_8019DB28
    lis r3, lbl_80290480@ha
    addi r3, r3, lbl_80290480@l
    bl DestroyProcInstances
    lis r3, lbl_80330708@ha
    mr r4, r31
    addi r3, r3, lbl_80330708@l
    bl fn_8014C718
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801262F0(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80275048@ha
    lis r3, fn_80127918@ha
    addi r6, r4, lbl_80275048@l
    stw r0, 0x14(r1)
    addi r4, r3, fn_80127918@l
    li r5, 0x0
    addi r3, r6, 0x176
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_801278EC@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_801278EC@l
    addi r3, r6, 0x17f
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80127BA8@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80127BA8@l
    addi r3, r6, 0x18a
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80127B50@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80127B50@l
    addi r3, r6, 0x197
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80127054@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80127054@l
    addi r3, r6, 0x1a3
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80127028@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80127028@l
    addi r3, r6, 0x1b6
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_801275BC@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_801275BC@l
    addi r3, r6, 0x1c7
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126FA0@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80126FA0@l
    addi r3, r6, 0x1cb
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126F7C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126F7C@l
    addi r3, r6, 0x1cf
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126944@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126944@l
    addi r3, r6, 0x1d3
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8012690C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_8012690C@l
    addi r3, r6, 0x1e3
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_801268D4@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_801268D4@l
    addi r3, r6, 0x1fa
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8012689C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_8012689C@l
    addi r3, r6, 0x210
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8012688C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_8012688C@l
    addi r3, r6, 0x22e
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8012687C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_8012687C@l
    addi r3, r6, 0x246
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8012684C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_8012684C@l
    addi r3, r6, 0x25c
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126830@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126830@l
    addi r3, r6, 0x272
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80013E24@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80013E24@l
    addi r3, r6, 0x27e
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80013D4C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80013D4C@l
    addi r3, r6, 0x28b
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80013C78@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80013C78@l
    addi r3, r6, 0x298
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80013BD4@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80013BD4@l
    addi r3, r6, 0x2a6
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80127A00@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80127A00@l
    addi r3, r6, 0x2b6
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_801279D4@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_801279D4@l
    addi r3, r6, 0x2be
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126F58@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80126F58@l
    addi r3, r6, 0x2c6
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126F34@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80126F34@l
    addi r3, r6, 0x2ce
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126EB0@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x2
    addi r4, r3, fn_80126EB0@l
    addi r3, r6, 0x2d6
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126A60@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126A60@l
    addi r3, r6, 0x2e5
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126D0C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126D0C@l
    addi r3, r6, 0x2f8
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126CE8@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126CE8@l
    addi r3, r6, 0x30c
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126CB4@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126CB4@l
    addi r3, r6, 0x320
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126C90@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126C90@l
    addi r3, r6, 0x334
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126DE8@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80126DE8@l
    addi r3, r6, 0x348
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126DB0@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80126DB0@l
    addi r3, r6, 0x357
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126D78@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80126D78@l
    addi r3, r6, 0x364
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126D40@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80126D40@l
    addi r3, r6, 0x372
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126E80@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126E80@l
    addi r3, r6, 0x381
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126E50@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126E50@l
    addi r3, r6, 0x389
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80126E20@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_80126E20@l
    addi r3, r6, 0x390
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80127000@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x1
    addi r4, r3, fn_80127000@l
    addi r3, r6, 0x398
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8008F400@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x4
    addi r4, r3, fn_8008F400@l
    addi r3, r6, 0x3a0
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8008D9B8@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x7
    addi r4, r3, fn_8008D9B8@l
    addi r3, r6, 0x3b2
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8008D988@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x0
    addi r4, r3, fn_8008D988@l
    addi r3, r6, 0x3c5
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_8012835C@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x3
    addi r4, r3, fn_8012835C@l
    addi r3, r6, 0x3d7
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_801282E8@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x3
    addi r4, r3, fn_801282E8@l
    addi r3, r6, 0x3e7
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80128268@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x3
    addi r4, r3, fn_80128268@l
    addi r3, r6, 0x3f7
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_801281E4@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x3
    addi r4, r3, fn_801281E4@l
    addi r3, r6, 0x408
    bl RegisterScriptCommand
    lis r4, lbl_80275048@ha
    lis r3, fn_80128160@ha
    addi r6, r4, lbl_80275048@l
    li r5, 0x3
    addi r4, r3, fn_80128160@l
    addi r3, r6, 0x419
    bl RegisterScriptCommand
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_80126830(...) {
    nofralloc
    lis r3, lbl_80330708@ha
    addi r3, r3, lbl_80330708@l
    lbz r0, 0x9d(r3)
    extrwi r0, r0, 1, 30
    cntlzw r0, r0
    extrwi r3, r0, 8, 19
    blr
}

asm void fn_8012684C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    lis r4, lbl_80330708@ha
    stw r0, 0x14(r1)
    addi r4, r4, lbl_80330708@l
    stb r3, 0xa5(r4)
    addi r3, r4, 0x9c
    bl fn_80199818
    lwz r0, 0x14(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}
