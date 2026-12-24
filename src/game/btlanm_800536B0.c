extern char lbl_8026AC0C[];
extern char lbl_80285968[];
extern char lbl_80285990[];

extern void ForEachProcInstanceByDescriptor(void*, void*, void*);
extern void DestroyProcInstances(void*);
extern unsigned int FindProcInstance(void*);
extern void* CreateProcInstance(void*, int);
extern int fn_80145308(void);
extern int fn_801451BC(void);
extern void fn_800056CC(const char*, ...);

void fn_80053750(void*, void*);

void fn_800536B0(void* arg, float x, float y, float z) {
    *(float*)((char*)*(void**)((char*)arg + 0x30) + 0xc) = x;
    *(float*)((char*)*(void**)((char*)arg + 0x30) + 0x10) = y;
    *(float*)((char*)*(void**)((char*)arg + 0x30) + 0x14) = z;
}

void fn_800536CC(void* arg, void* val) {
    *(void**)((char*)*(void**)((char*)arg + 0x30) + 0x34) = val;
}

void fn_800536D8(void* arg, void* val) {
    *(void**)((char*)*(void**)((char*)arg + 0x30) + 0x30) = val;
}

void fn_800536E4(void* item, void* out) {
    if (*(void**)((char*)item + 0x18) != *(void**)out) {
        return;
    }
    *(void**)((char*)out + 4) = item;
}

struct BtlAnmFind16 {
    unsigned short key;
    void* out;
};

void* fn_800536FC(unsigned short id) {
    struct BtlAnmFind16 local;
    local.key = id;
    local.out = 0;
    ForEachProcInstanceByDescriptor(lbl_80285990, fn_80053750, &local);
    return local.out != 0 ? local.out : 0;
}

void fn_80053750(void* item, void* out) {
    if (*(unsigned short*)out != *(unsigned short*)((char*)*(void**)((char*)item + 0x30))) {
        return;
    }
    *(void**)((char*)out + 4) = item;
}

void fn_8005376C(void) {
    DestroyProcInstances(lbl_80285990);
    if (FindProcInstance(lbl_80285990) == 0 && (unsigned char)fn_80145308() == 0) {
        fn_801451BC();
        fn_800056CC(lbl_8026AC0C + 0x12e);
    } else {
        void* mgr = CreateProcInstance(lbl_80285968, 4);
        *(unsigned int*)((char*)mgr + 0x60) = 0;
    }
}

int fn_800537E8(void) {
    return FindProcInstance(lbl_80285990) != 0;
}
