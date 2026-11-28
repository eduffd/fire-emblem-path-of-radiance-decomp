typedef void (*TMethod)(void*, int);

extern void fn_800C9BC4(void* arg0, void* arg1, int arg2, int* arg3);

void fn_800DFFB8(void* self, void* x) {
    void* local;

    local = x;
    fn_800C9BC4(self, (char*)(*(int*)((char*)self + 8)) + (*(int*)((char*)self + 4) << 2), 1, (int*)&local);
}

void* fn_800DFFF4(void* self, int i) {
    int count;

    count = *(int*)((char*)self + 4);
    if (count == 0 || i >= count) {
        return 0;
    }
    return *(void**)(*(int*)((char*)self + 8) + (i << 2));
}
