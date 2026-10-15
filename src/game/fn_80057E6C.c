void fn_80057E6C(void* arg0) {
    if (*(unsigned char*)((char*)arg0 + 0x54) != 0) {
        *(int*)((char*)arg0 + 0x4c) = 0x1e;
    } else {
        *(int*)((char*)arg0 + 0x4c) = 1;
    }
}
