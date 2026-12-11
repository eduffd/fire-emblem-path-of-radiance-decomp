typedef unsigned int u32;
typedef unsigned char u8;
/* branch context, !=-chain (DFBE4 row-1997 spelling) */
int m1(u32 f70, u32 f74) {
    u8 flag;
    if (f70 != 0x53595346u) {
        flag = 0;
    } else if (f74 != 0x20050201u) {
        flag = 0;
    } else {
        flag = 1;
    }
    return flag;
}
