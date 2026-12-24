extern unsigned char BattleAnimState[];
extern void fn_8019A7E8(void);
extern void* CreateProcChild(void*, void*);
extern unsigned char lbl_80289C54[];
extern void fn_8005376C(void*);
extern void* fn_800980E8(int);
extern void* fn_800980D4(int);
extern int fn_80098568(void*);
extern void fn_8004B1B4(void*);
extern void fn_8004FE98(void*, int);
extern void fn_80095678(void*);
extern void fn_800956A0(void*);
extern void fn_801B61CC(void*);

void fn_80098A9C(void* arg0) {
    if (*(int*)((char*)BattleAnimState + 0xcac) & 0x200) {
        fn_8019A7E8();
    } else {
        CreateProcChild(&lbl_80289C54, arg0);
    }
}

void fn_80098AE4(void* arg0) {
    int i;
    void* p;
    fn_8005376C(arg0);
    if (*(unsigned char*)((char*)arg0 + 0x40) != 0) {
        return;
    }
    fn_8009799C();
    for (i = 0; i < 3; i++) {
        p = fn_800980E8(i);
        if (p == 0) {
            continue;
        }
        if ((fn_80098568(fn_800980D4(i)) & 0xFF) != 0) {
            fn_8004B1B4(p);
        } else {
            fn_8004FE98(p, 0);
        }
    }
}

void fn_80098B74(void* arg0) {
    *(unsigned char*)((char*)arg0 + 0x40) = 1;
}

void fn_80098B80(void* arg0) {
    if (*(unsigned char*)((char*)arg0 + 0x34) != 2) {
        fn_80095678(arg0);
    }
}

void fn_80098BAC(void* arg0) {
    if (*(unsigned char*)((char*)arg0 + 0x34) != 2) {
        fn_800956A0(arg0);
    }
}

void fn_80098BD8(void* arg0) {
    if (*(unsigned char*)((char*)arg0 + 0x34) != 2) {
        fn_801B61CC(arg0);
    }
}
