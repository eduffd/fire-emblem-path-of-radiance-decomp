extern void OperatorDelete(void* arg0);

void fn_800CA91C(void* arg0) {
    int count = *(int*)((char*)arg0 + 4);
    char* base = *(char**)((char*)arg0 + 8);
    char* ptr = base + count * 0xc;
    while (ptr > base) {
        ptr = ptr - 0xc;
        if (ptr == 0) {
            continue;
        }
        if (*(unsigned int*)(ptr + 8) != 0) {
            OperatorDelete(*(void**)(ptr + 8));
        }
    }
    *(int*)((char*)arg0 + 4) = 0;
}
