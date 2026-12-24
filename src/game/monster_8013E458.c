extern void Prim2DBeginStateSetup(void);
extern void Prim2DAddStateDepth(float);
extern void Prim2DSetRgbScale(int);
extern void Prim2DEndStateSetup(void);

extern float lbl_8036A6D0;

typedef void (*TMethod0)(void*);

void fn_8013E478(void* arg0) {
    register void* obj = arg0;
    register TMethod0 method;

    asm {
        lwz r12, 0x4(obj)
        lwz method, 0x80(r12)
    }
    method(obj);
    Prim2DBeginStateSetup();
    Prim2DAddStateDepth(lbl_8036A6D0);
    Prim2DSetRgbScale(0x80);
    Prim2DEndStateSetup();
}

void fn_8013E4BC(void* arg0, int arg1) {
    *(unsigned char*)((char*)arg0 + 9) |= arg1;
}

unsigned char fn_8013E4CC(void* arg0, int arg1) {
    return *(unsigned char*)((char*)arg0 + 9) & arg1;
}