int fn_800C8EFC(void* arg0) {
    int result = 1;
    if (*(unsigned int*)((char*)arg0 + 0x1c) == 0) {
        return 0;
    }
    ++*(int*)((char*)arg0 + 0x24);
    if (*(int*)((char*)arg0 + 0x24) >= **(int**)((char*)arg0 + 0x1c)) {
        *(int*)((char*)arg0 + 0x24) = 0;
        result = 0;
    }
    return result;
}

extern void fn_800C802C(void* arg0, int arg1);

void fn_800C8F48(void* arg0) {
    fn_800C802C(arg0, *(int*)((char*)arg0 + 0x20) + 1);
}
