extern void HeapFree(void* arg0);

void fn_80056698(void* arg0) {
    HeapFree(*(void**)((char*)arg0 + 0x30));
    *(void**)((char*)arg0 + 0x30) = 0;
    *(void**)((char*)arg0 + 0x30) = 0;
}
