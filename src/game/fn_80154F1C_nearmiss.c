extern void fn_80238ABC(int, char*, int);
extern unsigned int strlen(const char*);
extern void GXInitTexObjFromEntry(void*, void*, unsigned short);
extern void Prim2DBeginStateSetup(void);
extern void Prim2DSetTextureObject(void*, unsigned short);
extern void Prim2DEndStateSetup(void);
extern void Prim2DAddPrimitive(int);
extern void Prim2DSetQuadOffset(float, float, float, float, float, float);
extern void Prim2DIncrementPrimCount(void);

extern short lbl_80367F98;
extern short lbl_80367F9C;
extern void* lbl_803680C8;
extern unsigned char MonsterTexObj[];

/* dance-magic home grant (rows 1100/1455): this TU emits the shared
   int-to-double bias literal; the data_8036A868.c placeholder retires. */
typedef unsigned char u8;

__declspec(section ".sdata2") u8 lbl_8036A868[8] __attribute__((aligned(8))) = {0x43, 0x30, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00};

void fn_80154F1C(short a, short b, int mode, int value, int flag) {
    short q[4];
    char buf[0x10];
    char* p;
    int digit;
    short mul;
    short dx0;
    short adv;
    short dx;
    short dy;

    fn_80238ABC(value, buf, 0xa);
    mul = strlen(buf) * (short)((&lbl_80367F98)[2] - lbl_80367F98);
    switch (mode) {
    case 0:
        break;
    case 1:
        a = a - (mul >> 1);
        break;
    case 2:
        a -= mul;
        break;
    }

    GXInitTexObjFromEntry(lbl_803680C8, &MonsterTexObj, 0x21);
    p = buf;
    flag |= 1;
    while (*p != 0) {
        *(int*)&q[0] = *(int*)&lbl_80367F98;
        *(int*)&q[2] = *(int*)&lbl_80367F9C;
        digit = *p - '0';
        dx0 = q[2] - q[0];
        adv = digit * (dx0 + 1);
        dy = q[3] - q[1];
        q[0] += adv;
        q[2] += adv;
        dx = q[2] - q[0];
        if (dx != 0 && dy != 0) {
            Prim2DBeginStateSetup();
            Prim2DSetTextureObject(&MonsterTexObj, flag);
            Prim2DEndStateSetup();
            Prim2DAddPrimitive(1);
            Prim2DSetQuadOffset(a, b, q[0], q[1], dx, dy);
            Prim2DIncrementPrimCount();
        }
        p++;
        a += (&lbl_80367F98)[2] - lbl_80367F98;
    }
}
