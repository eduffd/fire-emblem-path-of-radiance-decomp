extern void fn_8000A258(void);
extern void fn_80009C0C(float);
extern void fn_80009B80(int);
extern void fn_8000A248(void);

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
    fn_8000A258();
    fn_80009C0C(lbl_8036A6D0);
    fn_80009B80(0x80);
    fn_8000A248();
}

void fn_8013E4BC(void* arg0, int arg1) {
    *(unsigned char*)((char*)arg0 + 9) |= arg1;
}

unsigned char fn_8013E4CC(void* arg0, int arg1) {
    return *(unsigned char*)((char*)arg0 + 9) & arg1;
}