extern char lbl_80270350[];
extern char* strcpy(char* arg0, const char* arg1);
extern char* strncpy(char* arg0, const char* arg1, unsigned int arg2);

struct S_C8F70 {
    int w[8];
};

int fn_800C8F70(void* arg0, int arg1) {
    volatile struct S_C8F70 b;
    struct S_C8F70 a;
    int t0;
    int t7;
    int t6;
    int t5;
    int t4;
    int t3;
    int t2;
    int t1;
    int z;
    int* table;
    int val;
    if (arg1 >= *(int*)((char*)arg0 + 0x18)) {
        *(int*)((char*)arg0 + 0x1c) = 0;
        return 0;
    }
    strcpy((char*)arg0 + 0x28, lbl_80270350 + 4);
    z = 0;
    a.w[3] = z;
    a.w[2] = z;
    a.w[1] = z;
    a.w[0] = z;
    strncpy((char*)&a, (char*)lbl_80270350 + 4, 0x20);
    t0 = a.w[0];
    t1 = a.w[1];
    t2 = a.w[2];
    t3 = a.w[3];
    t4 = a.w[4];
    t5 = a.w[5];
    t6 = a.w[6];
    t7 = a.w[7];
    b = a;
    *(int*)((char*)arg0 + 0x40) = t0;
    *(int*)((char*)arg0 + 0x44) = t1;
    *(int*)((char*)arg0 + 0x48) = t2;
    *(int*)((char*)arg0 + 0x4c) = t3;
    *(int*)((char*)arg0 + 0x50) = t4;
    *(int*)((char*)arg0 + 0x54) = t5;
    *(int*)((char*)arg0 + 0x58) = t6;
    *(int*)((char*)arg0 + 0x5c) = t7;
    if (arg1 < *(int*)((char*)arg0 + 0x18)) {
        table = *(int**)((char*)arg0 + 0x14);
        val = table[arg1];
    } else {
        val = 0;
    }
    *(int*)((char*)arg0 + 0x1c) = val;
    *(int*)((char*)arg0 + 0x20) = arg1;
    return 1;
}
