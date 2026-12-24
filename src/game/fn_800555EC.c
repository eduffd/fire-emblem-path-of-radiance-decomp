#pragma opt_common_subs off
extern int sprintf(char*, char*, ...);
extern void* FindNamedEntry(void*);
extern void* CreateProcInstance(void*, int);
extern void fn_8005C870(void*, int);
extern int fn_801452C8(int);
extern int fn_801452E8(void);
extern void fn_800056A0(int);
extern int fn_801451BC(void);
extern void fn_801452A8(int);
extern void* fn_80055AC0(void*, char*);
extern void fn_80055B0C(unsigned char);
extern void fn_80055B64(int);
extern void* fn_80055C74(void*);
extern int fn_80055C7C(void*);
extern void* fn_80055C84(void*);

extern char lbl_8026AC0C[];
extern char lbl_80285968[];

void fn_800555EC(void* arg0, int arg1) {
    char buf1[0x40];
    char buf2[0x40];
    char buf3[0x40];
    char buf4[0x40];
    char buf5[0x40];
    void* q;
    int c;

    q = FindNamedEntry(arg0);
    sprintf(buf1, (char*)&lbl_8026AC0C[0x120], (char*)&lbl_8026AC0C[0x129], *(int*)q);
    fn_8005C870(buf1, arg1);
    c = *(unsigned char*)((char*)q + 5);
    if (c) {
        if ((unsigned char)fn_801452C8(c) == 0) {
            if (fn_801452E8() >= 0x10) {
                fn_800056A0(0);
                fn_801451BC();
            }
            fn_801452A8(c);
        }
        {
            void* mgr = CreateProcInstance(lbl_80285968, 4);
            *(int*)((char*)mgr + 0x60) = 0x708;
        }
    }
    if (*(void**)((char*)q + 8) == 0) {
        return;
    }
    q = FindNamedEntry(*(void**)((char*)q + 8));
    sprintf(buf2, (char*)&lbl_8026AC0C[0x120], (char*)&lbl_8026AC0C[0x129], *(int*)q);
    fn_8005C870(buf2, arg1);
    c = *(unsigned char*)((char*)q + 5);
    if (c) {
        if ((unsigned char)fn_801452C8(c) == 0) {
            if (fn_801452E8() >= 0x10) {
                fn_800056A0(0);
                fn_801451BC();
            }
            fn_801452A8(c);
        }
        {
            void* mgr = CreateProcInstance(lbl_80285968, 4);
            *(int*)((char*)mgr + 0x60) = 0x708;
        }
    }
    if (*(void**)((char*)q + 8) == 0) {
        return;
    }
    q = FindNamedEntry(*(void**)((char*)q + 8));
    sprintf(buf3, (char*)&lbl_8026AC0C[0x120], (char*)&lbl_8026AC0C[0x129], *(int*)q);
    fn_8005C870(buf3, arg1);
    c = *(unsigned char*)((char*)q + 5);
    if (c) {
        if ((unsigned char)fn_801452C8(c) == 0) {
            if (fn_801452E8() >= 0x10) {
                fn_800056A0(0);
                fn_801451BC();
            }
            fn_801452A8(c);
        }
        {
            void* mgr = CreateProcInstance(lbl_80285968, 4);
            *(int*)((char*)mgr + 0x60) = 0x708;
        }
    }
    if (*(void**)((char*)q + 8) == 0) {
        return;
    }
    q = FindNamedEntry(*(void**)((char*)q + 8));
    sprintf(buf4, (char*)&lbl_8026AC0C[0x120], (char*)&lbl_8026AC0C[0x129], fn_80055C84(q));
    fn_8005C870(buf4, arg1);
    c = *(unsigned char*)((char*)q + 5);
    if (c) {
        if ((unsigned char)fn_801452C8(c) == 0) {
            if (fn_801452E8() >= 0x10) {
                fn_800056A0(0);
                fn_801451BC();
            }
            fn_801452A8(c);
        }
        {
            void* mgr = CreateProcInstance(lbl_80285968, 4);
            *(int*)((char*)mgr + 0x60) = 0x708;
        }
    }
    if (*(void**)((char*)q + 8) == 0) {
        return;
    }
    {
        void* n = FindNamedEntry(fn_80055C74(q));
        fn_80055AC0(n, buf5);
        fn_8005C870(buf5, arg1);
        {
            unsigned char v = fn_80055C7C(n);
            if (v) {
                fn_80055B0C(v);
                fn_80055B64(0x708);
            }
        }
        if (fn_80055C74(n) != 0) {
            fn_800555EC(fn_80055C74(n), arg1);
        }
    }
}
