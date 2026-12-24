extern void* fn_800AA794(void);
extern int fn_80104338(void*, unsigned char);
extern void MenuItemDrawLabel(void*, void*, void*);
extern void Prim2DAddPrimitive(int);
extern void Prim2DSetPosition(float, float);
extern int Prim2DSetText(char*);
extern void fn_8000727C(int, float);
extern void fn_80007290(int, int, int, int);
extern int Prim2DIncrementPrimCount(void);
extern int sprintf(char*, char*, ...);

extern char lbl_8026D8D8[0x1000];
extern float lbl_803699E8;

int fn_800A2BA8(void* arg0, void* arg1, void* arg2) {
    char buf[8];
    void* work = fn_800AA794();
    int v = fn_80104338((char*)work + 0x1a4, *(unsigned char*)((char*)arg2 + 0x3a));
    sprintf(buf, &lbl_8026D8D8[0x6e5], v);
    MenuItemDrawLabel(arg0, arg1, arg2);
    Prim2DAddPrimitive(5);
    Prim2DSetPosition((float)(*(short*)((char*)arg2 + 0x30) + 100), (float)(*(short*)((char*)arg2 + 0x32)));
    fn_8000727C(Prim2DSetText(buf), lbl_803699E8);
    if (*(unsigned char*)((char*)arg2 + 0x38) != 0) {
        fn_80007290(0xff, 0xff, 0, 0xff);
    }
    if (*(unsigned char*)((char*)arg2 + 0x39) == 2) {
        fn_80007290(0, 0, 0, 0xff);
    }
    return Prim2DIncrementPrimCount();
}
