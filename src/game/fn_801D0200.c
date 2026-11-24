void fn_801D0200(void* arg0) {
    int i;

    for (i = 0; i < 7; i++) {
        char* p = (char*)arg0 + i * 8 + 0x28;
        if (*(signed char*)p) {
            *(signed char*)p = 5;
        }
    }
}
