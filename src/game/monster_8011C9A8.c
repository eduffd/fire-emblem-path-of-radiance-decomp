void fn_8011C9A8(void* arg0, int arg1) {
    int* p_ec;
    int* p_f4;
    int* p_f8;
    int f8;
    int ec;
    int f4;
    p_ec = (int*)((char*)arg0 + 0xec);
    p_f4 = (int*)((char*)arg0 + 0xf4);
    p_f8 = (int*)((char*)arg0 + 0xf8);
    *p_ec = arg1;
    f4 = *p_f4;
    f8 = *p_f8;
    ec = *p_ec;
    if (ec >= f4 + f8) {
        *p_f4 = ec - f8 + 1;
    } else {
        if (ec < f4) {
            *p_f4 = ec;
        }
    }
}