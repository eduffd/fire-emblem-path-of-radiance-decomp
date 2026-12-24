extern int lbl_80367468;
extern char lbl_8036746C[8];
extern char lbl_802EF4C8[];
extern char lbl_8026C0B8[];
extern char lbl_80312010[];
extern char lbl_80330708[];

extern int sprintf(char*, char*, ...);
extern void fn_8000D864(int, char*);
extern void ResolveMessageText(void*);
extern void* GetItemFlags(void*);
extern void* fn_8001D2C8(void*);
extern int fn_8014D8DC(void*);
extern void* GetItemSlotByIndex(char*, int);

int fn_8007486C(int arg0, void* arg1) {
    int n;
    void* p;
    void* q;
    int idx;

    n = *(unsigned char*)((char*)arg1 + 0x3a);
    if (n == 4) {
        p = lbl_8036746C;
    } else {
        q = GetItemFlags(lbl_8036746C);
        if ((*(unsigned long long*)q & 5) != 0) {
            idx = 0;
        } else {
            idx = 4;
        }
        p = GetItemSlotByIndex((char*)lbl_80367468, idx + n);
    }
    return (int)p;
}

void fn_800748E8(void) {
    int n;
    unsigned char c;
    void* p;
    void* q;
    int idx;

    n = lbl_802EF4C8[0xa];
    if (n == 4) {
        p = lbl_8036746C;
    } else {
        q = GetItemFlags(lbl_8036746C);
        if ((*(unsigned long long*)q & 5) != 0) {
            idx = 0;
        } else {
            idx = 4;
        }
        p = GetItemSlotByIndex((char*)lbl_80367468, idx + n);
    }
    q = *(void**)p;
    if (q != 0) {
        c = *(unsigned char*)((char*)q + 0x15);
    } else {
        c = 0;
    }
    sprintf(lbl_80312010, lbl_8026C0B8 + 0x122, (unsigned char)c + 0x60,
            fn_8001D2C8(p));
    fn_8000D864(0, lbl_80312010);
    ResolveMessageText(lbl_8026C0B8 + 0x12b);
}

void fn_800749D4(void) {
    if ((unsigned char)fn_8014D8DC(lbl_80330708) != 0) {
        ResolveMessageText(lbl_8026C0B8 + 0x134);
    } else {
        ResolveMessageText(lbl_8026C0B8 + 0x141);
    }
}