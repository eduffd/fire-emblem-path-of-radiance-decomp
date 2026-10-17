void fn_800E4B44(void* arg0) {
    if (*(unsigned int*)((char*)arg0 + 0xdc) == 0) {
        return;
    }
    *(int*)(*(void**)((char*)arg0 + 0xe0)) |= 0x60000000;
}

void fn_800E4B64(void* arg0) {
    if (*(unsigned int*)((char*)arg0 + 0xdc) == 0) {
        return;
    }
    *(int*)(*(void**)((char*)arg0 + 0xe0)) |= 0x01000000;
}

void fn_800E4B84(void* arg0) {
    if (*(unsigned int*)((char*)arg0 + 0xdc) == 0) {
        return;
    }
    *(unsigned char*)((char*)*(void**)((char*)arg0 + 0xe0) + 0x85) |= 0xf0;
}
