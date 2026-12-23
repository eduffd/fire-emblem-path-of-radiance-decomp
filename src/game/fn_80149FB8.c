typedef struct Work80149FB8 {
    unsigned char pad00[0x8];
    void* field08;
    unsigned char pad0C[0xC];
    void* field18;
    unsigned char pad1C[0x14];
    long field30;
} Work80149FB8;

extern unsigned char lbl_802927F4[0x14];
extern unsigned char lbl_8029275C[0x70];
extern unsigned char lbl_802925F8[0x14];
extern unsigned char lbl_802927CC[0x14];
extern unsigned char lbl_802927E0[0x14];
extern unsigned char lbl_802928A8[0x6C];
extern unsigned char lbl_80276F00[0x138];

extern unsigned char lbl_80367B0A;
extern unsigned char lbl_80367B09;
extern unsigned char lbl_80367B0C;
extern unsigned char lbl_80367B0B;
extern void* lbl_80367B00;
extern unsigned char lbl_80367705;
extern unsigned char lbl_80367700;
extern unsigned char lbl_80367701;
extern void* lbl_80367B60[2];

extern const float lbl_8036A7B8;
extern const float lbl_8036A7BC;

extern void fn_80147188(int);
extern void CreateProcChild(void*, void*);
extern void fn_80109020(int);
extern void fn_8000C060(void*, int);
extern void fn_800C426C(void*);
extern void fn_80146AF0(void);
extern unsigned char* fn_80109180(void*, void*);
extern void fn_800AA1CC(void);
extern void fn_80024398(void*, void*, int);
extern void fn_80146B00(void);
extern void Prim2DBeginStateSetup(void*);
extern void Prim2DSetStateTransform(float, float, float, float);
extern void Prim2DSetTextureObject(int, int);
extern void Prim2DEndStateSetup(void);
extern void fn_8001019C(int, int, int, ...);
extern void* fn_801090C0(void*);
extern void fn_80109C1C(void*, int);
extern void fn_80109C80(void*, int);

void fn_80149FB8(Work80149FB8* arg) {
    arg->field18 = lbl_802927F4;
    arg->field08 = lbl_8029275C;
    arg->field18 = lbl_802925F8;
}

void fn_80149FE0(Work80149FB8* arg) {
    arg->field18 = lbl_802927F4;
    arg->field08 = lbl_8029275C;
    arg->field18 = lbl_802927CC;
}

void fn_8014A008(Work80149FB8* arg) {
    arg->field18 = lbl_802927F4;
    arg->field08 = lbl_8029275C;
    arg->field18 = lbl_802927E0;
}

void fn_8014A030(void* arg) {
    lbl_80367B0A = 0;
    lbl_80367B09 = 0;
    lbl_80367B0C = 0;
    lbl_80367B0B = 0;
    fn_80147188(0);
    CreateProcChild(lbl_802928A8, arg);
}

void fn_8014A084(void* arg) {
    fn_80109020(0);
    fn_8000C060(arg, 0);
    fn_800C426C(lbl_80367B00);
    lbl_80367B00 = 0;
    fn_80146AF0();
}

void fn_8014A0D4(void* arg) {
    unsigned char* str;
    fn_80109180(&lbl_80276F00[0xd], arg);
    str = fn_80109180(&lbl_80276F00[0x16], arg);
    str[0x60] = 0;
    fn_800AA1CC();
    lbl_80367705 = 1;
    lbl_80367700 = 0;
    lbl_80367701 = 0;
    fn_80024398(&lbl_80367B60, arg, 0);
    fn_80146B00();
    ((Work80149FB8*)arg)->field30 = 0;
}

void IdleFade_Tick(Work80149FB8* arg) {
    Prim2DBeginStateSetup(arg);
    Prim2DSetStateTransform(lbl_8036A7B8, lbl_8036A7B8, lbl_8036A7B8, lbl_8036A7BC);
    Prim2DSetTextureObject(0, 0x13);
    Prim2DEndStateSetup();
    fn_8001019C(0x20, 0x1a4, 1, &lbl_80276F00[0x2b]);
    arg->field30 += 1;
    if (arg->field30 == 0xe10) {
        fn_80109C1C(fn_801090C0(&lbl_80276F00[0xd]), 0xff);
        fn_80109C80(fn_801090C0(&lbl_80276F00[0x16]), 0xff);
    }
    if (arg->field30 == 0x1c20) {
        fn_80109C80(fn_801090C0(&lbl_80276F00[0xd]), 0xff);
        fn_80109C1C(fn_801090C0(&lbl_80276F00[0x16]), 0xff);
        arg->field30 = 0;
    }
}
