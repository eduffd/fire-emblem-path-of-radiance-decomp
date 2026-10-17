struct S2_800E29EC {
    int x;
    int y;
};

void fn_800E29EC(void* arg0, void* arg1) {
    *(struct S2_800E29EC*)((char*)arg0 + 0x48) = *(struct S2_800E29EC*)arg1;
}
