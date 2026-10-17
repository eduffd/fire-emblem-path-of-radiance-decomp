struct S2_800E45D8 {
    int x;
    int y;
};

void fn_800E45D8(void* arg0, void* arg1) {
    *(struct S2_800E45D8*)((char*)arg0 + 0x58) = *(struct S2_800E45D8*)arg1;
}
