extern int fn_80105BC0(void *bitset, int id);
extern int fn_801F1BD0(int arg);

unsigned char fn_800385E4(char *arg0) {
    int r;
    int b;
    int s;
    r = fn_80105BC0(arg0 + 0x1bc, 2);
    if ((unsigned char)r != 0) {
        b = *(unsigned char *)(arg0 + 0x19a);
        s = b + fn_801F1BD0(r);
        return (unsigned char)(s + 0x14);
    }
    return *(unsigned char *)(arg0 + 0x19a);
}
