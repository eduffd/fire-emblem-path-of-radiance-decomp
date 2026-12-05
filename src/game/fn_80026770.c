extern void fn_8001EDA0(void *);

void fn_80026770(void *arg0, void *arg1) {
    char *p = (char *)arg0;
    p[0x13] = *(char *)arg1;
    fn_8001EDA0(p + 0x13);
}