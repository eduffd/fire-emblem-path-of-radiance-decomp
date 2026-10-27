int fn_80060440(void *p) {
    int count = 1;
    while ((p = *(void **)((char *)p + 0x74)) != 0) {
        count++;
    }
    return count;
}
