void fn_800E4BA4(void* arg0, unsigned char arg1) {
    if (*(unsigned int*)((char*)arg0 + 0xdc) == 0) {
        return;
    }
    *(int*)(*(void**)((char*)arg0 + 0xe0)) |= 0x8000;
    *(unsigned char*)((char*)*(void**)((char*)arg0 + 0xe0) + 0x87) = 4;
    *(unsigned char*)((char*)*(void**)((char*)arg0 + 0xe0) + 0x84) = arg1;
}
