/* Band of game/monster_801D2FDC.s: .text 0x801D36B8-0x801D3860. */

extern int sprintf(char*, const char*, ...);

extern char lbl_8027E148[];
extern unsigned char lbl_80330708[0x578];
extern int lbl_80367110;
extern void* lbl_80367240;
extern signed char lbl_803682C4;
extern void* lbl_803682C0;

extern void* fn_800C42D8(int size);
extern void fn_801400F4(void*, void*);
extern void fn_80140234(void*, void*, int);
extern void fn_8011D908(char*, void*);
extern void fn_801620AC(void);
extern int fn_8003FCCC(void);
extern void fn_80162054(void);
extern void fn_8013FE0C(void);
extern void fn_800C0BAC(void*);
extern void* fn_801D3860(void*, int, int, int);

typedef struct {
    void* vtbl;
    int f4;
    unsigned short f8;
    unsigned short fA;
    unsigned short fC;
    unsigned short fE;
    unsigned short f10;
    unsigned short f12, f14;
    unsigned short f16;
    unsigned short f18;
    unsigned short f1A, f1C;
    unsigned char f1E, f1F, f20, f21;
    unsigned short f22;
    unsigned short f24;
    float f28, f2C, f30;
    int f34, f38;
    unsigned short f3C;
    unsigned short f3E;
    unsigned short f40;
    unsigned char pad42[2];
    float f44;
    unsigned char pad48[8];
    unsigned char pad50[0x50];
} S1EC;

void fn_801D36B8(void* arg0)
{
    register void* r30 = arg0;
    register S1EC* p;

    if ((lbl_80367110 & 3) == 0) {
        p = fn_800C42D8(0xA0);
        if (p != 0) {
            p = fn_801D3860(p, 0x40, 0x10, 0xA);
        }
        *(unsigned short*)((char*)p + 8) = 0x10;
        *(int*)((char*)p + 0x34) |= 0x10;
        *(unsigned short*)((char*)p + 0x24) = 8;
        fn_801400F4(r30, p);
        fn_80140234(r30, p, 1);
    }
}

void fn_801D3750(void* arg0)
{
    register void* r31 = arg0;

    if (lbl_803682C4 == 0) {
        lbl_803682C4 = 1;
        lbl_803682C0 = lbl_8027E148 + 0xB9;
    }
    sprintf(lbl_803682C0, lbl_8027E148 + 0xCA, lbl_80330708[0x10]);
    fn_8011D908(lbl_803682C0, r31);
}

void fn_801D37CC(void* arg0)
{
    register void* r31 = arg0;

    fn_801620AC();
    *(int*)((char*)r31 + 0x44) = fn_8003FCCC();
    fn_80162054();
    lbl_80367110 &= ~3;
}

void fn_801D3810(void* arg0)
{
    register void* r31 = arg0;
    void* p;

    fn_8013FE0C();
    p = lbl_80367240;
    if (((*(int*)((char*)p + 8) ^ *(int*)((char*)p + 4)) & *(int*)((char*)p + 4)) & 0x1000) {
        fn_800C0BAC(r31);
    }
}
