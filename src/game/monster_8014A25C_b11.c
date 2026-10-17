typedef struct Obj {
    unsigned char pad000[0x10];
    unsigned char f10;
    unsigned char f11;
    short f12;
    unsigned char f14[4];
    unsigned int f18;
    unsigned int f1c;
    unsigned char f20[0x30];
    unsigned char f50[8];
    unsigned long long f58;
    unsigned long long f60;
    unsigned int f68;
    unsigned int f6c;
    short f70;
    short f72;
    unsigned char f74[0x10];
    unsigned char f84[0x10];
    unsigned char f94[4];
    unsigned char f98[4];
    unsigned char f9c[0x18];
    unsigned char fb4[0x310];
    unsigned char f3c4[0x140];
    unsigned char f504[0x18];
    unsigned char pad51c[0x51e - 0x51c];
    unsigned char f51e;
    unsigned char pad51f[0x524 - 0x51f];
    float f524;
    float f528;
} Obj;

typedef struct Entry {
    unsigned char pad[0x188];
    unsigned int field188;
    unsigned char pad2[0x190 - 0x18C];
    void* field190;
    unsigned char pad3[0x22C - 0x194];
    unsigned short field22C;
    unsigned char pad4[0x280 - 0x22E];
} Entry;

extern void* lbl_80367B68[2];
extern Entry lbl_802B14E4[];
extern unsigned char lbl_80277060[];
extern unsigned char lbl_80293760[];
extern unsigned char lbl_802CA518[];

extern void fn_8001520C(void*, int);
extern void fn_80015320(int, void*);
extern void* fn_80040844(void);
extern void fn_80040854(void);
extern int fn_80040824(void);
extern void fn_800AA134(void);
extern void fn_8000CA64(void*, void*);
extern void fn_80018EC0(void);
extern void fn_80042558(void);
extern unsigned char* fn_80019F04(unsigned char);
extern void fn_800408A8(int);
extern void fn_8004084C(void);
extern void fn_80041514(void*, void*);
extern void fn_80023D14(void*);
extern void fn_800AA15C(void);
extern int fn_800056CC(const char*, ...);
extern int strcpy(char*, const char*);
extern int sprintf(char* s, const char* format, ...);

void* fn_8014C5A8(void* arg, int mode) {
    void* result;

    if ((unsigned char)mode == 0) {
        result = (char*)arg + 0x94;
    } else if ((unsigned char)mode == 3) {
        result = (char*)arg + 0x98;
    } else {
        fn_8001520C(&lbl_80367B68, 1);
        result = &lbl_80367B68[0];
    }
    return result;
}

void fn_8014C5F4(Obj* obj, int val) {
    obj->f70 = obj->f70 + val;
}

void* fn_8014C604(void) {
    unsigned char local[4];
    void* best;
    int bestval;
    int i;

    best = 0;
    bestval = 0;
    fn_80015320(4, local);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        Entry* entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* q = (unsigned char*)entry->field190;
            if (local[q[8]] != 0) {
                int v = entry->field22C;
                if (bestval < v) {
                    bestval = v;
                    best = entry;
                }
            }
        }
    }
    return best;
}

int fn_8014C6B8(void) {
    fn_80040844();
    fn_80040854();
    return 1;
}

int fn_8014C6E0(void) {
    if ((unsigned char)fn_80040824() == 0) {
        return 0;
    }
    fn_800AA134();
    return 1;
}

void fn_8014C718(void* arg0, void* arg1) {
    if ((unsigned char)fn_80040824() != 0) {
        if (arg1 == 0) {
            fn_800AA134();
            fn_80040844();
            fn_80040854();
        } else {
            fn_8000CA64(&lbl_80293760, arg1);
        }
    }
}

void fn_8014C774(void) {
    fn_80040844();
    fn_80040854();
}

void fn_8014C798(void) {
    fn_80018EC0();
    fn_80040844();
    fn_80042558();
}

void fn_8014C7C0(Obj* obj, char* name) {
    char buf[0x40];

    if (name == 0) {
        name = *(char**)(fn_80019F04(obj->f10) + 4);
    }
    if (name == 0) {
        obj->f504[0] = 0;
    } else {
        strcpy((char*)obj->f504, name);
    }
    sprintf(buf, (const char*)&lbl_80277060[0x155], name);
    fn_800408A8(0);
    fn_8004084C();
    fn_80041514(fn_80040844(), buf);
    fn_80023D14(&lbl_802CA518);
    fn_800AA15C();
    fn_800056CC((const char*)&lbl_80277060[0x15e], name);
}
