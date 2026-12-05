void fn_801FB410(void *arg0) {
    char *p = (char *)arg0 + 4;
    *(void **)arg0 = 0;
    *(void **)(p + 4) = p;
    *(void **)p = p;
}