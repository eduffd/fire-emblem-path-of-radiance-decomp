void fn_8014510C(void *arg0) {
    int *node = (int *)arg0;
    int *next = (int *)((char *)arg0 + 4);
    node[0] = 0;
    next[1] = (int)next;
    next[0] = (int)next;
}