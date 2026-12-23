extern char* GetStringData(char* arg0);
extern char* strcpy(char* arg0, const char* arg1);
extern void fn_800C802C(void* arg0, int arg1);

void fn_800C908C(void* arg0, char* arg1, int* arg2) {
    int t1;
    int t0;
    int t2;
    int t3;
    int t4;
    int t5;
    int t6;
    int t7;
    strcpy((char*)arg0 + 0x28, GetStringData(arg1));
    t0 = arg2[0];
    t1 = arg2[1];
    *(int*)((char*)arg0 + 0x40) = t0;
    t2 = arg2[2];
    *(int*)((char*)arg0 + 0x44) = t1;
    t3 = arg2[3];
    *(int*)((char*)arg0 + 0x48) = t2;
    t4 = arg2[4];
    *(int*)((char*)arg0 + 0x4c) = t3;
    t5 = arg2[5];
    *(int*)((char*)arg0 + 0x50) = t4;
    t6 = arg2[6];
    *(int*)((char*)arg0 + 0x54) = t5;
    t7 = arg2[7];
    *(int*)((char*)arg0 + 0x58) = t6;
    *(int*)((char*)arg0 + 0x5c) = t7;
    fn_800C802C(arg0, 0);
}
