void fn_800494F0(void* arg) {
    char* p = *(char**)((char*)arg + 0x30);
    *(unsigned char*)((char*)arg + 0x3c) = p[0x1c];
    *(unsigned char*)((char*)arg + 0x3d) = p[0x1d];
    *(unsigned char*)((char*)arg + 0x3e) = p[0x1e];
    *(unsigned char*)((char*)arg + 0x3f) = p[0x1f];
    *(unsigned int*)((char*)arg + 0x34) = 0;
}
