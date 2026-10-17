void fn_800E29B8(void* arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3, unsigned char arg4) {
    *(unsigned char*)((char*)arg0 + 0x50) = arg1;
    *(unsigned char*)((char*)arg0 + 0x51) = arg2;
    *(unsigned char*)((char*)arg0 + 0x52) = arg3;
    *(unsigned char*)((char*)arg0 + 0x53) = arg4;
}

void fn_800E29CC(void* arg0, void* arg1) {
    int hi;
    int lo;
    hi = *(int*)((char*)arg1 + 0x4c);
    lo = *(int*)((char*)arg1 + 0x48);
    *(int*)((char*)arg0 + 0) = lo;
    *(int*)((char*)arg0 + 4) = hi;
}
