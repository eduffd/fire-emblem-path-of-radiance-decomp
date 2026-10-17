typedef struct Obj {
    unsigned char pad[0x10];
    unsigned char f10;
} Obj;

int fn_8014D8BC(Obj* arg) {
    int ret;

    ret = 0;
    if (arg->f10 >= 9 || arg->f10 == 0) {
        ret = 1;
    }
    return ret;
}
