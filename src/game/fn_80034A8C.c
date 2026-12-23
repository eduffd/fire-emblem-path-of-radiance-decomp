int fn_8003D094(void*, int);
int fn_8003D13C(void*);
void fn_801A75DC(char*, void*, int);
int fn_800386B0(void*);
void AppendAnimField(char*, int, signed char);
void fn_8014C5F4(unsigned char*, unsigned char);
void fn_800351FC(char*, int, int, char*);
void fn_801B61CC(void*);
extern unsigned char lbl_80330708[];

void fn_80034A8C(char* arg0, void* arg1, int arg2, void* arg3, int arg4) {
    if ((unsigned char)arg4 != 0) {
        arg2 = fn_8003D094(arg1, arg2);
    }
    if ((unsigned char)arg2 > (unsigned char)fn_8003D13C(arg1)) {
        arg2 = fn_8003D13C(arg1);
    }
    if ((unsigned char)arg2 == 0) {
        return;
    }
    fn_801A75DC(arg0, arg1, -1);
    AppendAnimField(arg0 + 0x8a0, 0x27, fn_800386B0(arg1));
    if ((unsigned char)arg2 > (unsigned char)fn_8003D13C(arg1)) {
        arg2 = fn_8003D13C(arg1);
    }
    AppendAnimField(arg0 + 0x8a0, 0x28, arg2);
    arg0[0x2c9] = arg2;
    fn_8014C5F4(lbl_80330708, (unsigned char)arg2);
    fn_800351FC(arg0, arg2, 0, arg0 + 0x8a0);
    fn_801B61CC(arg3);
}
