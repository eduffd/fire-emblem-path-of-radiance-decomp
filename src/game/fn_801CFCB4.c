void fn_801CFCB4(void* arg0) {
    char* p = (char*)arg0;
    int i;
    for (i = 0; i < 8; i++) {
        if (*(signed char*)(p + 0xec)) {
            *(signed char*)(p + 0xec) = 3;
        }
        p += 8;
    }
}
