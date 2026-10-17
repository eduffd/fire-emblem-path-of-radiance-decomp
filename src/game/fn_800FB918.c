int* fn_800FB918(int* arg0, int* arg1, int* arg2) {
    int len = (int)((char*)arg1 - (char*)arg0) / 8;
    int key = *arg2;
    int* mid;
    int half;
    while (len > 0) {
        half = len / 2;
        mid = (int*)((char*)arg0 + (half << 3));
        if (*mid < key) {
            len -= half + 1;
            arg0 = mid + 2;
        } else {
            len = half;
        }
    }
    return arg0;
}
