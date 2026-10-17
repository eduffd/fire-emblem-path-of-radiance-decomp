extern unsigned char fn_80105BC0(const void* arg0, int arg1);

int fn_800386E0(char* arg0) {
    int var;
    var = 0;
    if (fn_80105BC0(arg0 + 0x1bc, 0x3d) != 0) {
        var = 0x32;
    }
    if (fn_80105BC0(arg0 + 0x1bc, 0x3e) != 0) {
        var = -0x32;
    }
    return var;
}
