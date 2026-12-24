extern int fn_800971F8(int);
extern int fn_80096EEC(int*, int);
extern void* CreateProcChild(void*, void*);
extern void ProcJumpToLabel(void*, int);
extern void fn_800056A0(int);
extern void* fn_80095BB0(void*);
extern void* fn_80095FF8(void*);
extern void fn_80095D1C(void*);
extern void* fn_80053AE8(void*, void*);
extern void fn_800536CC(void*, int);
extern void fn_8005306C(void*);
extern int fn_80096D64(void*);
extern int fn_80097740(void);
extern int fn_80098094(void);
extern int fn_8009809C(void);
extern int fn_800970C8(int);
extern int fn_80097168(int);
extern int fn_80096418(int);
extern void fn_8017E35C(void*);
extern int fn_800980D4(int);
extern void fn_8017E394(int, int, void*, int);

extern unsigned char lbl_80289C38[];

void fn_80099BF8(void* arg0) {
    int buf[21];
    int flag;
    int n;
    int i;
    int v;
    void* node;
    void* p;
    flag = fn_800971F8(*(short*)((char*)arg0 + 0x46));
    n = fn_80096EEC(buf, flag);
    node = arg0;
    for (i = 0; i < n; i++) {
        v = buf[n - (i + 1)];
        if (v != 0x40000) {
            p = CreateProcChild(&lbl_80289C38, node);
            *(int*)((char*)p + 0x60) = v;
            node = p;
        }
    }
    if (flag & 2) {
        ProcJumpToLabel(arg0, 6);
    }
}

void fn_80099CA4(void* arg0) {
    void* temp;
    void* a;
    void* r;
    temp = fn_80095BB0(*(void**)((char*)arg0 + 0x60));
    if (temp != 0) {
        a = fn_80095FF8(*(void**)((char*)arg0 + 0x60));
        fn_80095D1C(*(void**)((char*)arg0 + 0x60));
        if (a != 0) {
            r = fn_80053AE8(a, arg0);
            fn_800536CC(r, *(int*)temp);
            fn_8005306C(r);
        }
    }
}

void fn_80099D2C(void* arg0) {
    *(unsigned char*)((char*)arg0 + 0x42) += 1;
    if (*(signed char*)((char*)arg0 + 0x42) >= 10) {
        fn_800056A0(0);
        ProcJumpToLabel(arg0, 7);
    } else {
        if (*(signed char*)((char*)arg0 + 0x43) != 0) {
            fn_800056A0(0);
        }
        if (*(signed char*)((char*)arg0 + 0x41) > 0) {
            ProcJumpToLabel(arg0, 1);
        } else {
            ProcJumpToLabel(arg0, 0);
        }
    }
}

void fn_80099DC4(void* arg0) {
    switch (fn_80096D64(arg0)) {
    case 0:
        ProcJumpToLabel(arg0, 3);
        break;
    case 1:
        ProcJumpToLabel(arg0, 2);
        break;
    case 2:
        ProcJumpToLabel(arg0, 4);
        break;
    case 3:
        ProcJumpToLabel(arg0, 5);
        break;
    }
}

void fn_80099E54(void* arg0) {
    *(short*)((char*)arg0 + 0x46) = fn_80097740();
    *(int*)((char*)arg0 + 0x38) = fn_80098094();
    *(int*)((char*)arg0 + 0x3c) = fn_8009809C();
    *(unsigned char*)((char*)arg0 + 0x43) = 0;
    if (fn_800970C8(*(short*)((char*)arg0 + 0x46)) == 0) {
        ProcJumpToLabel(arg0, 7);
    } else {
        *(unsigned char*)((char*)arg0 + 0x41) = fn_80097168(*(short*)((char*)arg0 + 0x46));
        *(unsigned char*)((char*)arg0 + 0x42) = 0;
    }
}

int fn_80099ED0(void* arg0) {
    return fn_80096418(*(short*)((char*)arg0 + 0x46));
}

void fn_80099EF4(void* arg0) {
    if (*(unsigned char*)((char*)arg0 + 0x34) != 2) {
        fn_8017E35C(arg0);
    }
}

void fn_80099F20(void* arg0) {
    int a;
    int b;
    if (*(unsigned char*)((char*)arg0 + 0x34) == 2) {
        return;
    }
    a = fn_800980D4(0);
    b = fn_800980D4(1);
    switch (*(signed char*)((char*)arg0 + 0x34)) {
    case 1:
        fn_8017E394(b, 0, arg0, 0);
        break;
    default:
        fn_8017E394(a, b, arg0, 0);
        break;
    }
}
