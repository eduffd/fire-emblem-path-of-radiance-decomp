extern unsigned char lbl_80330708[0x578];

int fn_8003D13C(char*);
void AppendAnimField(void*, int, char);
int fn_800386B0(char*);
int fn_8003D094(char*, unsigned char);
void fn_8014C5F4(void*, unsigned char);
void fn_800351FC(char*, int, int, void*);

void fn_80036150(char* arg0) {
    int v;

    if ((unsigned char) fn_8003D13C(arg0) == 0) {
        return;
    }
    AppendAnimField(arg0 + 0x8a0, 0x25, 0);
    AppendAnimField(arg0 + 0x8a0, 0x27, fn_800386B0(arg0));
    v = fn_8003D094(arg0, *(unsigned short*)(*(int*)(arg0 + 0x28c) + 0x10) / 20 + 10);
    if ((unsigned char) v > (unsigned char) fn_8003D13C(arg0)) {
        v = fn_8003D13C(arg0);
    }
    AppendAnimField(arg0 + 0x8a0, 0x28, v);
    *(char*)(arg0 + 0x2c9) = (char) v;
    fn_8014C5F4(lbl_80330708, v);
    fn_800351FC(arg0, v, 0, arg0 + 0x8a0);
}
