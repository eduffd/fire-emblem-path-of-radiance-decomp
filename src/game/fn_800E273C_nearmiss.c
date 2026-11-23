extern void fn_8000A258(void);
extern void fn_80009D74(float arg0, float arg1, float arg2, float arg3);
extern void fn_8000A174(int arg0, int arg1);
extern void fn_8000A248(void);
extern void fn_80007898(int arg0);
extern void fn_800077D8(float arg0, float arg1, float arg2, float arg3);
extern void fn_800076AC(unsigned char arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3);
extern void fn_80007884(void);

extern float lbl_80369EE8;
extern float lbl_80369EEC;

void fn_800E273C(void* arg0) {
    int mode;
    int c;
    int d;
    int a;
    int b;
    int v;
    mode = 0x10;
    a = *(int*)((char*)arg0 + 0x54);
    b = *(int*)((char*)arg0 + 0x58);
    c = *(int*)((char*)arg0 + 0x5c) - a;
    d = *(int*)((char*)arg0 + 0x60) - b;
    v = (int)(*(float*)((char*)(*(void**)((char*)arg0 + 0x38)) + 0x6c) *
              (float)*(unsigned char*)((char*)arg0 + 0x53));
    if (*(unsigned char*)((char*)arg0 + 0x64) != 0) {
        mode = 0x800;
    }
    fn_8000A258();
    fn_80009D74(lbl_80369EE8, lbl_80369EE8, (float)*(int*)((char*)arg0 + 0x44), lbl_80369EEC);
    fn_8000A174(0, mode);
    fn_8000A248();
    fn_80007898(1);
    fn_800077D8((float)a, (float)b, (float)c, (float)d);
    fn_800076AC(*(unsigned char*)((char*)arg0 + 0x50), *(unsigned char*)((char*)arg0 + 0x51),
                *(unsigned char*)((char*)arg0 + 0x52), (unsigned char)v);
    fn_80007884();
}
