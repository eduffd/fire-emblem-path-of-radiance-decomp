
extern void Prim2DSetTextureObject(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern char* ResolveMessageText(void*);
extern void DrawText(...);
extern void GetScaledFontHeight(...);
extern void* fn_800A8A88(void*);
extern void* fn_800BE728(int);
extern void fn_800BE798(...);
extern int fn_800BE890(int);
extern void fn_8013F748(...);
extern void fn_80152B4C(...);
extern void fn_8015BAA8(...);
extern void fn_80161AA8(...);

extern float lbl_8036B5E0;

typedef struct ListNode {
    struct ListNode* prev;
    struct ListNode* next;
    int value;
    unsigned char pad[4];
    void* text;
} ListNode;

typedef struct {
    unsigned char pad0[0x4e];
    short index;
    unsigned char pad1[0x1c];
    void* owner;
    unsigned char pad2[4];
    ListNode* list;
} LookupOwner;

asm void fn_801D283C(...) {
    nofralloc
    stwu r1, -0x10(r1)
    mflr r0
    stw r0, 0x14(r1)
    stw r31, 0xc(r1)
    mr r31, r3
    lwz r12, 0x0(r3)
    lwz r12, 0x10(r12)
    mtctr r12
    bctrl
    lha r8, 0xa(r31)
    li r3, 0x0
    lha r5, 0xe(r31)
    li r4, 0x0
    lha r6, 0xc(r31)
    li r7, 0xff
    lha r0, 0x10(r31)
    subf r5, r8, r5
    extsh r5, r5
    li r8, 0x10
    subf r0, r6, r0
    extsh r6, r0
    bl fn_8015BAA8
    lwz r0, 0x14(r1)
    lwz r31, 0xc(r1)
    mtlr r0
    addi r1, r1, 0x10
    blr
}

asm void fn_801D28A8(...) {
    nofralloc
    stwu r1, -0x30(r1)
    mflr r0
    stw r0, 0x34(r1)
    stmw r25, 0x14(r1)
    mr r26, r3
    mr r27, r4
    mr r30, r5
    mr r28, r6
    bl Prim2DBeginStateSetup
    lwz r0, 0x34(r26)
    li r3, 0x0
    ori r0, r0, 0x13
    clrlwi r4, r0, 16
    bl Prim2DSetTextureObject
    bl Prim2DEndStateSetup
    lha r29, 0x56(r26)
    li r3, -0x1
    lfs f1, lbl_8036B5E0(r0)
    bl GetScaledFontHeight
    extsh r0, r29
    subf r0, r3, r0
    lwz r3, 0x0(r28)
    srawi r0, r0, 1
    extsh r29, r0
    bl fn_800BE890
    lwz r4, 0x8(r28)
    clrlwi r0, r3, 24
    cntlzw r0, r0
    cmplwi r4, 0x0
    srwi r25, r0, 5
    beq L_801D2934
    lwz r3, 0x188(r4)
    bl fn_800A8A88
    mr r6, r3
    b L_801D2944
L_801D2934:
    lwz r3, 0x0(r28)
    bl fn_800BE728
    bl ResolveMessageText
    mr r6, r3
L_801D2944:
    extsh r31, r30
    mr r3, r27
    add r0, r31, r29
    clrlwi r5, r25, 24
    extsh r4, r0
    crxor 6, 6, 6
    bl DrawText
    mr r3, r26
    lwz r12, 0x0(r26)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r4, 0x60(r26)
    extsh r30, r27
    subi r0, r30, 0x10
    lha r26, 0x56(r26)
    subf r3, r4, r3
    lfs f1, lbl_8036B5E0(r0)
    subi r3, r3, 0x10
    extsh r27, r0
    extsh r25, r3
    li r3, -0x1
    bl GetScaledFontHeight
    extsh r0, r26
    lfs f1, lbl_8036B5E0(r0)
    subf r0, r3, r0
    li r3, -0x1
    srawi r26, r0, 1
    bl GetScaledFontHeight
    add r0, r3, r26
    li r10, 0xff
    extsh r0, r0
    li r9, 0x33
    add r3, r31, r0
    add r0, r27, r25
    extsh r4, r3
    stb r10, 0x8(r1)
    mr r3, r27
    extsh r5, r0
    stb r10, 0x9(r1)
    mr r6, r4
    addi r8, r1, 0x8
    li r7, 0x10
    stb r10, 0xa(r1)
    stb r9, 0xb(r1)
    bl fn_80161AA8
    lwz r3, 0x0(r28)
    bl fn_800BE798
    add r4, r31, r29
    addi r7, r30, 0xc0
    addi r0, r4, 0x6
    mr r5, r3
    li r6, 0x10
    extsh r3, r7
    extsh r4, r0
    bl fn_80152B4C
    lmw r25, 0x14(r1)
    lwz r0, 0x34(r1)
    mtlr r0
    addi r1, r1, 0x30
    blr
}

int fn_801D2A38(LookupOwner* arg) {
    int raw;
    short index;
    ListNode* node;

    if (arg->owner == 0) {
        return 0;
    }
    raw = *(short*)((char*)arg + 0x4e);
    index = (short)raw;
    node = *(ListNode**)((char*)arg + 0x74);
    if (index >= 0) {
        while (index > 0) {
            node = node->next;
            index--;
        }
    } else {
        while (index < 0) {
            node = node->prev;
            index++;
        }
    }
    return fn_800BE890(node->value);
}

int fn_801D2AAC(LookupOwner* arg) {
    int raw;
    short index;
    ListNode* node;

    if (arg->owner == 0) {
        return 0;
    }
    raw = *(short*)((char*)arg + 0x4e);
    index = (short)raw;
    node = *(ListNode**)((char*)arg + 0x74);
    if (index >= 0) {
        while (index > 0) {
            node = node->next;
            index--;
        }
    } else {
        while (index < 0) {
            node = node->prev;
            index++;
        }
    }
    return node->value;
}

char* fn_801D2B04(LookupOwner* arg) {
    int raw;
    short index;
    ListNode* node;

    if (arg->owner == 0) {
        return 0;
    }
    raw = *(short*)((char*)arg + 0x4e);
    index = (short)raw;
    node = *(ListNode**)((char*)arg + 0x74);
    if (index >= 0) {
        while (index > 0) {
            node = node->next;
            index--;
        }
    } else {
        while (index < 0) {
            node = node->prev;
            index++;
        }
    }
    if (node->text != 0) {
        return (char*)fn_800A8A88(*(void**)((char*)node->text + 0x188));
    }
    return ResolveMessageText(fn_800BE728(node->value));
}

asm void fn_801D2B94(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stw r31, 0x1c(r1)
    mr r31, r4
    stw r30, 0x18(r1)
    mr r30, r3
    mr r3, r31
    lwz r12, 0x0(r31)
    lwz r12, 0x30(r12)
    mtctr r12
    bctrl
    lha r6, 0x54(r31)
    mr r3, r31
    lha r0, 0x4e(r31)
    addi r4, r1, 0xc
    lha r7, 0x56(r31)
    addi r5, r1, 0x8
    subf r6, r6, r0
    lha r0, 0x60(r31)
    extsh r8, r6
    lha r6, 0x62(r31)
    mullw r7, r7, r8
    sth r0, 0x8(r1)
    add r0, r7, r6
    sth r0, 0xa(r1)
    bl fn_8013F748
    lwz r0, 0x0(r3)
    stw r0, 0x0(r30)
    lwz r0, 0x24(r1)
    lwz r31, 0x1c(r1)
    lwz r30, 0x18(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}
