void fn_800DC010(void* arg0, int arg1, int arg2) {
    *(int*)((char*)arg0 + 0x48) = arg1;
}

void* fn_800DC018(void* arg0) {
    return *(void**)((char*)arg0 + 0x48);
}
