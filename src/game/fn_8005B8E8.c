extern unsigned char* lbl_803672F4;

extern void OperatorDelete(void*);

int fn_8005B8E8(void) {
    OperatorDelete(lbl_803672F4);
    lbl_803672F4 = 0;
    return 1;
}
