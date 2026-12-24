struct S {
    unsigned char f0[0x30];
    float f30;
    unsigned char f34[9];
    unsigned char b3d;
    unsigned char b3e;
    unsigned char b3f;
    unsigned char b40;
};

extern unsigned char lbl_80289EB8[];
extern void* FindProcInstance(void*);
extern void ProcJumpToLabel(void*, int);
extern void DestroyProcInstances(void*);
extern void CreateProcInstance(void*, int);
extern const float lbl_803697E0;
extern const float lbl_803697E4;

void fn_8009A514(void) {
    void* p;
    p = FindProcInstance(&lbl_80289EB8);
    if (p != 0) {
        ProcJumpToLabel(p, 4);
    }
}

void fn_8009A54C(void) {
    void* p;
    p = FindProcInstance(&lbl_80289EB8);
    if (p != 0) {
        ProcJumpToLabel(p, 3);
    }
}

void fn_8009A584(void) {
    void* p;
    p = FindProcInstance(&lbl_80289EB8);
    if (p != 0) {
        ProcJumpToLabel(p, 2);
    }
}

void fn_8009A5BC(void) {
    void* p;
    p = FindProcInstance(&lbl_80289EB8);
    if (p != 0) {
        ProcJumpToLabel(p, 1);
    }
}

void fn_8009A5F4(void) {
    DestroyProcInstances(&lbl_80289EB8);
}

void fn_8009A61C(void* arg0) {
    CreateProcInstance(&lbl_80289EB8, (int)arg0);
}

void fn_8009A648(struct S* arg0) {
    arg0->b3e = 0;
    arg0->f30 = lbl_803697E0;
    arg0->b3d = 0;
}

void fn_8009A660(struct S* arg0) {
    arg0->b3e = arg0->b40;
    arg0->f30 = lbl_803697E4;
    arg0->b3d = arg0->b3f;
}
