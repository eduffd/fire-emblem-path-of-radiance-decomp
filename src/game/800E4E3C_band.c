void fn_800E4E3C(void* arg0) {
    if (*(unsigned int*)((char*)arg0 + 0xdc) == 0) {
        return;
    }
    *(int*)(*(void**)((char*)arg0 + 0xe0)) |= 0x00040000;
}

void fn_800E4E5C(void* arg0) {
    if (*(unsigned int*)((char*)arg0 + 0xdc) == 0) {
        return;
    }
    *(int*)(*(void**)((char*)arg0 + 0xe0)) &= ~0x00000400;
}
