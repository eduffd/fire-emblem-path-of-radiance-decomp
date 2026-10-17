void fn_800E8FAC(void* arg0, int arg1, int arg2) {
    *(int*)((char*)arg0 + 0xe0) = arg1;
}

unsigned char fn_800E8FB4(void* arg0) {
    return *(unsigned char*)((char*)arg0 + 0xfd);
}

void fn_800E8FBC(void* arg0, float arg1, float arg2, float arg3) {
    *(float*)((char*)arg0 + 0xf0) = arg1;
    *(float*)((char*)arg0 + 0xf4) = arg2;
    *(float*)((char*)arg0 + 0xf8) = arg3;
}
