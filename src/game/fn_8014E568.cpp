extern int lbl_80367B7C;
extern int lbl_80367B78;
extern void* lbl_80367B74;
extern char** lbl_80367B70;
extern char lbl_80277238[];
extern char lbl_80330C80[];
extern const float lbl_8036A800;
extern const float lbl_8036A804;
extern const float lbl_8036A808;

extern "C" void fn_8000A258(void*);
extern "C" void fn_80009D74(float, float, float, float);
extern "C" void fn_8000A174(void*, int);
extern "C" void fn_8000A248(void);
extern "C" void fn_80007898(int);
extern "C" void fn_80007858(float, float);
extern "C" void fn_80007124(void*);
extern "C" void fn_8000727C(float);
extern "C" void fn_80007290(int, int, int, int);
extern "C" void fn_80007884(void);
extern "C" char* fn_8000E0E4(char*);

class Base4 {
public:
    char pad[4];
};

class Vt : public Base4 {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual float target();
};

typedef struct Obj {
    unsigned char pad00[0x30];
    short s30;
    short s32;
    unsigned char pad34[0x3a - 0x34];
    unsigned char field3a;
    unsigned char pad3b[0x3c - 0x3b];
    Vt* field3c;
} Obj;

extern "C" void fn_8014E568(int unused, Obj* a1, Obj* a2) {
    int index = a2->field3a + lbl_80367B7C * 0x18;
    int r;
    int g;
    int b;
    char* item;
    char* name;

    if (index >= lbl_80367B78) {
        return;
    }
    fn_8000A258((void*)a2->field3a);
    fn_80009D74((float)a1->s30, (float)a1->s32, a1->field3c->target() - lbl_8036A800, lbl_8036A804);
    fn_8000A174(0, 0x13);
    fn_8000A248();
    switch (((unsigned char*)lbl_80367B74)[index]) {
    case 0:
        r = 0;
        g = 0;
        b = 0;
        break;
    case 1:
        r = 0xff;
        g = 0xff;
        b = 0xff;
        break;
    case 2:
        r = 0xff;
        g = 0;
        b = 0xff;
        break;
    case 4:
        r = 0xff;
        g = 0;
        b = 0;
        break;
    }
    fn_80007898(5);
    fn_80007858((float)a2->s30, (float)a2->s32);
    item = lbl_80367B70[index];
    fn_80007124(item);
    fn_8000727C(lbl_8036A808);
    fn_80007290(r, g, b, 0xff);
    fn_80007884();
    fn_80007898(5);
    fn_80007858((float)(a2->s30 + 0xb0), (float)a2->s32);
    item = lbl_80367B70[index];
    if (item == 0) {
        name = lbl_80277238 + 0x85;
    } else {
        char* dst = lbl_80330C80;
        char* src = fn_8000E0E4(item);
        char* end = lbl_80330C80 + 0x46;

        while (*src != 0) {
            if (*src == '\n' || (unsigned char)*src < 0x80) {
                src++;
            } else {
                dst[0] = src[0];
                dst[1] = src[1];
                src += 2;
                dst += 2;
                if (dst >= end) {
                    break;
                }
            }
        }
        *dst = 0;
        name = lbl_80330C80;
    }
    fn_80007124(name);
    fn_8000727C(lbl_8036A808);
    fn_80007290(r, g, b, 0xff);
    fn_80007884();
}
