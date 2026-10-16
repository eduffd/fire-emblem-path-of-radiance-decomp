extern void fn_800CA5FC(void* arg0, void* arg1);

void fn_800CA59C(void* arg0, unsigned int arg1, int arg2) {
    while (arg1 != 0) {
        fn_800CA5FC(arg0, (void*)arg2);
        arg0 = (char*)arg0 + 0xc;
        arg1--;
    }
}
