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
    unsigned int f60;
    unsigned int f64;
    unsigned int f68;
    unsigned int f6c;
    unsigned char f70[0x24];
    unsigned char f94[4];
    unsigned char f98[4];
    unsigned char f9c[0x18];
    unsigned char fb4[0x310];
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

typedef struct Rec {
    unsigned char pad[0x184];
    struct Rec* next;
    unsigned char pad2[0x1A0 - 0x188];
    unsigned int f1a0;
} Rec;

typedef struct Mgr {
    unsigned char pad[0x48];
    struct Rec* head3;
} Mgr;

extern Entry lbl_802B14E4[];
extern unsigned char lbl_80277060[];
extern Mgr lbl_802CA264;
extern unsigned char lbl_80330708[];
extern unsigned char lbl_80330EAC[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_803206EC[];
extern unsigned char lbl_8032BB58[];

extern void fn_8001520C(void*, int);
extern void BuildPhaseForceMask(int, void*);
extern void fn_800BDED8(void*);
extern void fn_800BDBC8(void*, void*);
extern void fn_801A7CDC(void*);
extern void fn_80016DE0(void);
extern void fn_800C341C(void*);
extern void fn_800C32A4(void*);
extern void fn_8010FF90(void*);

void fn_8014D3B4(Obj* obj) {
    switch (obj->f11) {
    case 0:
        obj->f11 = 3;
        break;
    case 3:
        obj->f11 = 1;
        break;
    case 1:
        obj->f11 = 2;
        break;
    case 2:
        obj->f11 = 0;
        obj->f12++;
        break;
    }
}

void fn_8014D41C(Obj* obj) {
    unsigned char local[4];
    int i;

    BuildPhaseForceMask(4, local);
    for (i = 1; i <= 0x9F; i++) {
        unsigned char idx = i;
        Entry* entry = idx != 0 ? &lbl_802B14E4[idx - 1] : 0;
        if (entry->field188 != 0) {
            unsigned char* q = (unsigned char*)entry->field190;
            if (local[q[8]] != 0) {
                entry->field22C = 0;
            }
        }
    }
    {
        Rec* next = 0;
        Rec* r = lbl_802CA264.head3;
        while (r != 0) {
            int v = r->f1a0;
            next = r->next;
            r->f1a0 = v & ~0x8000;
            r = next;
        }
    }
}

void fn_8014D55C(Obj* obj) {
    int diff;

    obj->f10 = 0;
    obj->f12 = 1;
    obj->f11 = 0;
    obj->f50[0] = 0;
    obj->f14[0] = 1;
    obj->f14[1] = 2;
    obj->f14[2] = 2;
    obj->f14[3] = 2;
    obj->f20[0] = 0;
    obj->f20[0xc] = 0;
    obj->f20[0x18] = 0;
    obj->f20[0x24] = 0;
    fn_8001520C(obj->f94, 0);
    fn_8001520C(obj->f98, 3);
    diff = 1000 - (int)obj->f18;
    if (diff < 0) {
        obj->f6c += (int)obj->f18 - 1000;
    } else {
        obj->f68 += diff;
    }
    obj->f18 = 1000;
    obj->f1c = 1000;
    fn_800BDED8(obj->fb4);
    fn_800BDBC8(obj->fb4, &lbl_80277060[0x17e]);
    fn_800BDBC8(obj->fb4, &lbl_80277060[0x18a]);
    fn_801A7CDC(&lbl_80330EAC);
    fn_80016DE0();
    fn_800C341C(&lbl_803200AC);
    fn_800C32A4(&lbl_803206EC);
    fn_8010FF90(&lbl_8032BB58);
}

void fn_8014D678(Obj* obj) {
    obj->f64 = 0;
    obj->f60 = 0;
    lbl_80330708[0x55] = 0;
    lbl_80330708[0x51] = 0;
}
