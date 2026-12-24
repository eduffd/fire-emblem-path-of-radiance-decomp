typedef struct Sub {
    unsigned char a;
    unsigned char b;
    unsigned short c;
    unsigned int d;
} Sub;

typedef struct Frame {
    unsigned char pad[0x3c4];
    Sub s[8];
} Frame;

typedef struct F9c {
    unsigned char pad[3];
    unsigned char flag: 1;
    unsigned char rest: 7;
    unsigned char mid[0x14];
} F9c;

typedef struct Obj {
    unsigned short f0;
    unsigned short f2;
    unsigned short f4;
    unsigned short f6;
    unsigned short f8;
    unsigned short fa;
    unsigned short fc;
    unsigned short fe;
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
    unsigned char pad70[4];
    unsigned int f74;
    unsigned int f78;
    unsigned int f7c;
    unsigned int f80;
    unsigned int f84;
    unsigned int f88;
    unsigned int f8c;
    unsigned int f90;
    unsigned char pad94[0x9c - 0x94];
    F9c f9c;
    unsigned char fb4[0x3c4 - 0xb4];
    unsigned char pad3c4[0x51c - 0x3c4];
    unsigned char f51c;
} Obj;

extern unsigned char lbl_80277060[];
extern unsigned char BattleAnimState[];
extern unsigned char lbl_803200AC[];
extern unsigned char lbl_803206EC[];
extern unsigned char lbl_8032BB58[];

extern void fn_801998B0(void* arg);
extern void* fn_801E45FC(void);
extern void* fn_8003FCCC(void*);
extern void* FindNamedData(void*);
extern void fn_80105D4C(void*, unsigned char);
extern void fn_8005C4C4(void*, int);
extern void fn_8003F670(void*);
extern void fn_800BE068(void*);
extern void fn_801A7CDC(void*);
extern void fn_80016DE0(void);
extern void fn_8010FF90(void*);
extern void fn_800C341C(void*);
extern void fn_800C32A4(void*);

void fn_8014D698(Obj* obj, unsigned char arg1, unsigned char arg2, unsigned int arg3, unsigned char arg4) {
    unsigned char* flags;
    unsigned char* names;
    void* fnret;
    unsigned int count;
    int i;
    unsigned char* tbl;
    unsigned char* base;
    Frame* p;
    int n;

    obj->f0 = 0;
    obj->f2 = 0;
    obj->f4 = 0;
    obj->f6 = 0;
    obj->f8 = 0;
    obj->fa = 0;
    obj->fc = 0;
    obj->fe = 0;
    obj->f10 = 1;
    obj->f50[4] = 4;
    obj->f18 = 0;
    obj->f1c = 0;
    obj->f50[1] = 0;
    obj->f50[5] = 0;
    obj->f50[7] = arg4;
    obj->f58 = 0;
    obj->f51c = arg1;
    fn_801998B0(&obj->f9c);
    obj->f9c.mid[6] = arg2;
    obj->f9c.flag = arg3;
    obj->f80 = 0;
    obj->f7c = 0;
    obj->f78 = 0;
    obj->f74 = 0;
    obj->f90 = 0;
    obj->f8c = 0;
    obj->f88 = 0;
    obj->f84 = 0;
    fnret = fn_8003FCCC(fn_801E45FC());
    tbl = (unsigned char*)FindNamedData(&lbl_80277060[0x1af]);
    base = tbl + 4;
    names = base;
    flags = base + arg2;
    count = *(unsigned int*)tbl;
    for (i = 0; i < count; i++) {
        if (flags[5] & 0x02) {
            fn_80105D4C(&obj->f74, names[0]);
        }
        if (flags[5] & 0x01) {
            fn_80105D4C(&obj->f84, names[0]);
        }
        flags += 0x18;
        names += 0x18;
    }
    fn_8005C4C4(fn_801E45FC(), 4);
    fn_8003F670(fnret);
    fn_800BE068(obj->fb4);
    fn_801A7CDC(&BattleAnimState);
    fn_80016DE0();
    fn_8010FF90(&lbl_8032BB58);
    fn_800C341C(&lbl_803200AC);
    fn_800C32A4(&lbl_803206EC);
    p = (Frame*)obj;
    for (n = 5; n != 0; n--) {
        p->s[0].a = 0;
        p->s[0].b = 0;
        p->s[0].c = 0;
        p->s[0].d = 0;
        p->s[1].a = 0;
        p->s[1].b = 0;
        p->s[1].c = 0;
        p->s[1].d = 0;
        p->s[2].a = 0;
        p->s[2].b = 0;
        p->s[2].c = 0;
        p->s[2].d = 0;
        p->s[3].a = 0;
        p->s[3].b = 0;
        p->s[3].c = 0;
        p->s[3].d = 0;
        p->s[4].a = 0;
        p->s[4].b = 0;
        p->s[4].c = 0;
        p->s[4].d = 0;
        p->s[5].a = 0;
        p->s[5].b = 0;
        p->s[5].c = 0;
        p->s[5].d = 0;
        p->s[6].a = 0;
        p->s[6].b = 0;
        p->s[6].c = 0;
        p->s[6].d = 0;
        p->s[7].a = 0;
        p->s[7].b = 0;
        p->s[7].c = 0;
        p->s[7].d = 0;
        p = (Frame*)((char*)p + 0x40);
    }
}
