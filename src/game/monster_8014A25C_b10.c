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

extern void fn_8017A810(void*, int, void*);
extern unsigned char fn_8017A9DC(void*);
extern unsigned short fn_8017A9B0(void*);
extern unsigned int fn_8017A950(void*);
extern unsigned long long fn_8017A860(void*);
extern void fn_8017A430(void*, int, void*);
extern void fn_8017A480(void*, int, void*);
extern void fn_8017A3E0(void*, int, int);
extern void fn_8017A4CC(void*, unsigned long long);
extern void fn_8017A5EC(void*, int);
extern void fn_8017A5C4(void*, int);
extern void fn_8017A574(void*, unsigned int);
extern void fn_80105A04(void*, void*);
extern void fn_80105A30(void*, void*);
extern void fn_80014F30(void*, void*);
extern void fn_80014F94(void*, void*);
extern void fn_80199A60(void*, void*);
extern void fn_80199B88(void*, void*);
extern void fn_800BDA9C(void*, void*);
extern void fn_800BDAF8(void*, void*);

void fn_8014C1B8(Obj* obj, void* rd) {
    int i;

    fn_8017A810(rd, 0x10, obj);
    obj->f10 = fn_8017A9DC(rd);
    obj->f51e = obj->f10;
    obj->f11 = fn_8017A9DC(rd);
    obj->f12 = fn_8017A9B0(rd);
    for (i = 0; i < 4; i++) {
        obj->f14[i] = fn_8017A9DC(rd);
    }
    obj->f18 = fn_8017A950(rd);
    obj->f1c = fn_8017A950(rd);
    fn_8017A810(rd, 0x30, obj->f20);
    obj->f50[0] = fn_8017A9DC(rd);
    obj->f50[1] = fn_8017A9DC(rd);
    obj->f50[2] = fn_8017A9DC(rd);
    obj->f50[3] = fn_8017A9DC(rd);
    obj->f50[4] = fn_8017A9DC(rd);
    obj->f50[5] = fn_8017A9DC(rd);
    obj->f50[6] = fn_8017A9DC(rd);
    obj->f50[7] = fn_8017A9DC(rd);
    obj->f58 = fn_8017A860(rd);
    obj->f60 = fn_8017A860(rd);
    obj->f68 = fn_8017A950(rd);
    obj->f6c = fn_8017A950(rd);
    obj->f70 = fn_8017A9B0(rd);
    obj->f72 = fn_8017A9B0(rd);
    fn_80105A04(obj->f74, rd);
    fn_80105A04(obj->f84, rd);
    fn_80014F30(obj->f94, rd);
    fn_80014F30(obj->f98, rd);
    fn_80199A60(obj->f9c, rd);
    fn_800BDA9C(obj->fb4, rd);
    fn_8017A810(rd, 0x140, obj->f3c4);
    fn_8017A810(rd, 0x18, obj->f504);
    *(unsigned int*)((char*)rd + 4) += 8;
}

void fn_8014C39C(Obj* obj, void* rd) {
    int i;

    fn_8017A430(rd, 0x10, obj);
    fn_8017A5EC(rd, obj->f10);
    fn_8017A5EC(rd, obj->f11);
    fn_8017A5C4(rd, (unsigned short)obj->f12);
    for (i = 0; i < 4; i++) {
        fn_8017A5EC(rd, obj->f14[i]);
    }
    fn_8017A574(rd, obj->f18);
    fn_8017A574(rd, obj->f1c);
    fn_8017A430(rd, 0x30, obj->f20);
    fn_8017A5EC(rd, obj->f50[0]);
    fn_8017A5EC(rd, obj->f50[1]);
    fn_8017A5EC(rd, (unsigned char)obj->f524);
    fn_8017A5EC(rd, (unsigned char)obj->f528);
    fn_8017A5EC(rd, obj->f50[4]);
    fn_8017A5EC(rd, obj->f50[5]);
    fn_8017A5EC(rd, obj->f50[6]);
    fn_8017A5EC(rd, obj->f50[7]);
    fn_8017A4CC(rd, obj->f58);
    fn_8017A4CC(rd, obj->f60);
    fn_8017A574(rd, obj->f68);
    fn_8017A574(rd, obj->f6c);
    fn_8017A5C4(rd, (unsigned short)obj->f70);
    fn_8017A5C4(rd, (unsigned short)obj->f72);
    fn_80105A30(obj->f74, rd);
    fn_80105A30(obj->f84, rd);
    fn_80014F94(obj->f94, rd);
    fn_80014F94(obj->f98, rd);
    fn_80199B88(obj->f9c, rd);
    fn_800BDAF8(obj->fb4, rd);
    fn_8017A430(rd, 0x140, obj->f3c4);
    fn_8017A480(rd, 0x18, obj->f504);
    fn_8017A3E0(rd, 8, 0);
}
