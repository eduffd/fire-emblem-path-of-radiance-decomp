void fn_801C18E4(void* arg0) {
    int* next;
    next = (int*)((char*)arg0 + 4);
    *(int*)arg0 = 0;
    *(int*)(next + 1) = (int)next;
    *(int*)next = (int)next;
}
