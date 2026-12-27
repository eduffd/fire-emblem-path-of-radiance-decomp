
typedef struct Node {
    struct Node* left;
    struct Node* right;
    void* parent;
    unsigned short key;
} Node;

typedef struct Tree {
    unsigned int count;
    Node* root;
    Node* last;
} Tree;

extern void fn_800072B0(...);
extern void Prim2DCompleteQuad(...);
extern void fn_800077B0(...);
extern void Prim2DSetQuadRect(...);
extern void Prim2DIncrementPrimCount(...);
extern void Prim2DAddPrimitive(...);
extern void Prim2DSetStateTransform(...);
extern void Prim2DLoadTexture(...);
extern void Prim2DEndStateSetup(...);
extern void Prim2DBeginStateSetup(...);
extern void CreateProcInstance(...);
extern void fn_8006EEFC(...);
extern void* HeapAlloc(int arg0);
extern void fn_800D6C1C(void* arg0, void* arg1);
extern void fn_8022CF78(void);
extern int fprintf(void* arg0, const char* arg1, ...);
extern char __files[];
extern char lbl_80281420[];
extern unsigned char lbl_80281EC8[];
extern unsigned char lbl_8029B5B0[];
extern int lbl_80368410;
extern int lbl_80368418;
extern int lbl_8036BAC8;
extern int lbl_8036BACC;
extern int lbl_8036BAD0;
extern int lbl_8036BAD4;
extern float lbl_8036BAD8;
extern float lbl_8036BADC;
extern float lbl_8036BAE0;
extern float lbl_8036BAE4;
extern float lbl_8036BAE8;
extern float lbl_8036BAEC;
extern float lbl_8036BAF0;
extern double lbl_8036BAF8;

Node* fn_801FC518(Tree* tree, Node* parent, unsigned char left, unsigned char update, unsigned short* key) {
    Node* p;

    if (tree->count > -2) {
        fprintf((char*)__files + 0xa0, lbl_80281420 + 0xa6e);
        fn_8022CF78();
    }
    if ((p = HeapAlloc(0x10)) == 0) {
        fprintf((char*)__files + 0xa0, lbl_80281420 + 0xa89);
        fn_8022CF78();
    }
    {
        unsigned short* q;
        q = (unsigned short*)((char*)p + 0xc);
        if (q != 0) {
            *q = *key;
        }
    }
    p->right = 0;
    p->left = 0;
    p->parent = (void*)((unsigned long)parent | ((unsigned long)p->parent & 1));
    if (left != 0) {
        parent->left = p;
    } else {
        parent->right = p;
    }
    tree->count = tree->count + 1;
    fn_800D6C1C(p, tree->root);
    if (update != 0) {
        tree->last = p;
    }
    return p;
}

void fn_801FC620(void) {
    lbl_80368410 = 0;
    *(int *)((char *)&lbl_80368410 + 4) = 0;
}

asm void fn_801FC634(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    fmr f31, f1
    cmplwi r3, 0x0
    bne LFC658
    li r3, 0x3
    LFC658:
    lis r5, lbl_8029B5B0@ha
    mr r4, r3
    addi r3, r5, lbl_8029B5B0@l
    bl CreateProcInstance
    lfs f0, lbl_8036BADC(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne LFC67C
    lfs f31, lbl_8036BAD8(r0)
    LFC67C:
    stfs f31, 0x44(r3)
    li r0, -0x2
    lis r4, lbl_80281EC8@ha
    li r7, 0x0
    sth r0, 0x34(r3)
    addi r4, r4, lbl_80281EC8@l
    li r6, 0x45
    li r5, -0x6
    sth r7, 0x36(r3)
    li r0, 0x55
    addi r4, r4, 0x13
    stb r7, 0x38(r3)
    stb r6, 0x39(r3)
    sth r5, 0x3e(r3)
    sth r7, 0x40(r3)
    stb r7, 0x42(r3)
    stb r0, 0x43(r3)
    la r3, lbl_80368418
    bl fn_8006EEFC
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC6E0(...) {
    nofralloc
    stwu r1, -0x20(r1)
    mflr r0
    stw r0, 0x24(r1)
    stfd f31, 0x10(r1)
    psq_st f31, 0x18(r1), 0, 0
    fmr f31, f1
    cmplwi r3, 0x0
    bne LFC704
    li r3, 0x3
    LFC704:
    lis r5, lbl_8029B5B0@ha
    mr r4, r3
    addi r3, r5, lbl_8029B5B0@l
    bl CreateProcInstance
    lfs f0, lbl_8036BADC(r0)
    fcmpo cr0, f31, f0
    cror eq, lt, eq
    bne LFC728
    lfs f31, lbl_8036BAD8(r0)
    LFC728:
    stfs f31, 0x44(r3)
    li r0, -0x10
    lis r4, lbl_80281EC8@ha
    li r8, 0x0
    sth r0, 0x34(r3)
    addi r4, r4, lbl_80281EC8@l
    li r7, 0x10
    li r6, 0x20
    sth r8, 0x36(r3)
    li r5, -0x2c
    li r0, 0x40
    addi r4, r4, 0x13
    stb r7, 0x38(r3)
    stb r6, 0x39(r3)
    sth r5, 0x3e(r3)
    sth r8, 0x40(r3)
    stb r6, 0x42(r3)
    stb r0, 0x43(r3)
    la r3, lbl_80368418
    bl fn_8006EEFC
    psq_l f31, 0x18(r1), 0, 0
    lwz r0, 0x24(r1)
    lfd f31, 0x10(r1)
    mtlr r0
    addi r1, r1, 0x20
    blr
}

asm void fn_801FC790(...) {
    nofralloc
    stwu r1, -0x70(r1)
    mflr r0
    stw r0, 0x74(r1)
    stfd f31, 0x60(r1)
    psq_st f31, 0x68(r1), 0, 0
    stfd f30, 0x50(r1)
    psq_st f30, 0x58(r1), 0, 0
    stw r31, 0x4c(r1)
    stw r30, 0x48(r1)
    stw r29, 0x44(r1)
    stw r28, 0x40(r1)
    mr r28, r3
    lfd f31, lbl_8036BAF8(r0)
    mr r29, r28
    li r30, 0x0
    lis r31, 0x4330
    LFC7D0:
    lha r4, 0x30(r29)
    xoris r0, r30, 0x8000
    lha r3, 0x34(r29)
    stw r0, 0x2c(r1)
    add r0, r4, r3
    sth r0, 0x30(r29)
    stw r31, 0x28(r1)
    lha r3, 0x32(r29)
    lha r0, 0x36(r29)
    lfd f0, 0x28(r1)
    add r0, r3, r0
    sth r0, 0x32(r29)
    fsubs f0, f0, f31
    lfs f1, 0x44(r28)
    fsubs f30, f1, f0
    bl Prim2DBeginStateSetup
    lfs f1, lbl_8036BADC(r0)
    fmr f3, f30
    lfs f4, lbl_8036BAE0(r0)
    fmr f2, f1
    bl Prim2DSetStateTransform
    lwz r3, lbl_80368418(r0)
    li r4, 0x6
    li r5, 0x11
    bl Prim2DLoadTexture
    bl Prim2DEndStateSetup
    li r3, 0x3
    bl Prim2DAddPrimitive
    lfs f1, lbl_8036BADC(r0)
    lfs f3, lbl_8036BAE4(r0)
    fmr f2, f1
    lfs f4, lbl_8036BAE8(r0)
    bl Prim2DSetQuadRect
    lha r3, 0x30(r29)
    lha r0, 0x32(r29)
    srawi r3, r3, 3
    stw r31, 0x30(r1)
    addze r3, r3
    lfs f3, lbl_8036BAEC(r0)
    srawi r0, r0, 3
    stw r31, 0x38(r1)
    addze r0, r0
    xoris r3, r3, 0x8000
    xoris r0, r0, 0x8000
    stw r3, 0x34(r1)
    lfs f4, lbl_8036BAF0(r0)
    stw r0, 0x3c(r1)
    lfd f1, 0x30(r1)
    lfd f0, 0x38(r1)
    fsubs f1, f1, f31
    fsubs f2, f0, f31
    bl fn_800077B0
    lwz r0, lbl_8036BAD4(r0)
    addi r3, r1, 0x8
    lwz r8, lbl_8036BAD0(r0)
    addi r4, r1, 0x10
    stw r0, 0x24(r1)
    addi r5, r1, 0x18
    lbz r0, 0x39(r29)
    addi r6, r1, 0x20
    lwz r7, lbl_8036BACC(r0)
    stb r0, 0x27(r1)
    lwz r0, lbl_8036BAC8(r0)
    lwz r9, 0x24(r1)
    stw r8, 0x1c(r1)
    stw r9, 0x20(r1)
    lbz r8, 0x39(r29)
    stw r7, 0x14(r1)
    stb r8, 0x1f(r1)
    lwz r7, 0x1c(r1)
    stw r0, 0xc(r1)
    stw r7, 0x18(r1)
    lbz r0, 0x38(r29)
    stb r0, 0x17(r1)
    lwz r0, 0x14(r1)
    stw r0, 0x10(r1)
    lbz r0, 0x38(r29)
    stb r0, 0xf(r1)
    lwz r0, 0xc(r1)
    stw r0, 0x8(r1)
    bl fn_800072B0
    bl Prim2DCompleteQuad
    bl Prim2DIncrementPrimCount
    addi r30, r30, 0x1
    addi r29, r29, 0xa
    cmpwi r30, 0x2
    blt LFC7D0
    psq_l f31, 0x68(r1), 0, 0
    lfd f31, 0x60(r1)
    psq_l f30, 0x58(r1), 0, 0
    lfd f30, 0x50(r1)
    lwz r31, 0x4c(r1)
    lwz r30, 0x48(r1)
    lwz r29, 0x44(r1)
    lwz r0, 0x74(r1)
    lwz r28, 0x40(r1)
    mtlr r0
    addi r1, r1, 0x70
    blr
}

typedef void (*TInitFunc)(void);

__declspec(section ".ctors") static TInitFunc sinit_fn_801FC620 = (TInitFunc)fn_801FC620;
