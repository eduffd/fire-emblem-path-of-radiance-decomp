extern char lbl_8026AC0C[];

extern int fn_8004AF30(unsigned short);
extern int fn_8005F8E4(void*, void*);
extern int fn_80146BE4(void);
extern void fn_8014746C(int, int);
extern void fn_800056CC(const char*, ...);

void fn_800535B0(void* arg) {
    unsigned short buf[0x40];
    void* tmp;
    void* lst;
    int count;
    int i;
    int id;
    int n;
    unsigned short* p;
    char* msgs;
    tmp = *(void**)((char*)arg + 0x30);
    lst = *(void**)((char*)tmp + 0x5c);
    *(unsigned char*)((char*)tmp + 3) = 0x1e;
    if (lst == 0) {
        return;
    }
    count = fn_8005F8E4(lst, buf);
    p = buf;
    for (i = 0; i < count; i++) {
        msgs = lbl_8026AC0C;
        id = fn_8004AF30(p[i]);
        if (id == 0) {
            continue;
        }
        n = fn_80146BE4();
        if ((signed char)n < 0) {
            continue;
        }
        fn_800056CC(msgs + 0x106, id);
        fn_8014746C(n, 0xfa);
    }
}

struct BtlAnmSub {
    unsigned char pad[0xc];
    float unk0c, unk10, unk14;
    unsigned char pad2[0x34];
    int vals[1];
};

void fn_80053658(void* arg, int idx, int val) {
    struct BtlAnmSub* sub = *(struct BtlAnmSub**)((char*)arg + 0x30);
    sub->vals[idx] = val;
}

void fn_8005366C(void* arg, int idx, int val) {
    struct BtlAnmSub* sub = *(struct BtlAnmSub**)((char*)arg + 0x30);
    sub->vals[idx] = val;
}
