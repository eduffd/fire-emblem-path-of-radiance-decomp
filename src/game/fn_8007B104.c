extern void *lbl_80312040[];

void fn_8007B104(void *arg0) {
    unsigned char *e = (unsigned char *)lbl_80312040[*(int *)((char *)arg0 + 0x60)];
    *(int *)((char *)arg0 + 0x68) = 0;
    e[0x42] = 0;
}
