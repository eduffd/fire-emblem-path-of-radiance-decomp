extern void fn_800CA5FC(void* arg0, void* arg1);

void* fn_800CA664(void* arg0, void* arg1, int arg2) {
    while (arg1 > arg0) {
        arg2 = (int)((char*)arg2 - 0xc);
        arg1 = (char*)arg1 - 0xc;
        fn_800CA5FC((void*)arg2, arg1);
    }
    return (void*)arg2;
}
