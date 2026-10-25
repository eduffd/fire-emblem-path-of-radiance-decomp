extern int fn_80105BC0(void* bitset, int id);
extern void fn_8004FE98(void* arg0, int id);

void fn_8004B1B4(char* arg0) {
    if ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x5c) != 0) {
        fn_8004FE98(arg0, 0xb);
        *(unsigned char*)(arg0 + 3) |= 0x10;
    } else {
        *(unsigned char*)(arg0 + 3) |= 0x20;
    }
}
