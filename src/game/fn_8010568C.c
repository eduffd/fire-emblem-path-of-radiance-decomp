extern void fn_8001EDB8(void*);
extern unsigned char fn_80105BC0(void*, int);
extern void fn_8001EDA0(void*);
extern void fn_8002A784(void*, void*);
extern unsigned char lbl_802EF4E0[];

int fn_8010568C(void* arg0) {
    int w;
    int v;
    int x;
    fn_8001EDB8(&v);
    *(unsigned char*)&w = *(unsigned char*)&v;
    if (fn_80105BC0((char*)arg0 + 0x1bc, 0x3c) != 0) {
        fn_8001EDA0(&w);
    }
    *(unsigned char*)&x = *(unsigned char*)&w;
    fn_8002A784(arg0, &x);
    if (*(int*)lbl_802EF4E0 != 0) {
        return 1;
    }
    return 0;
}
