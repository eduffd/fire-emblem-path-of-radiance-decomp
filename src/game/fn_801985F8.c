void fn_801985F8(int* r3, int r4) {
    if (r4 == 1) {
        if (*(int*)(r3 + 0x49) == 6) {
            *(int*)(r3 + 0x49) = 1;
        } else if (*(int*)(r3 + 0x49) == 7) {
            *(int*)(r3 + 0x49) = 2;
        } else if (*(int*)(r3 + 0x49) == 8) {
            *(int*)(r3 + 0x49) = 0;
        }
    }
}
