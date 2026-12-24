extern unsigned char lbl_80273DF8[];
extern unsigned int strlen(const char*);
extern int CompareStringRange(void* arg0, int arg1, int arg2, void* arg3, int arg4);
extern unsigned int fn_800D5948(void* arg0, void* arg1, int arg2, int arg3);
extern unsigned char fn_800E56C4(void* arg0);

int fn_80112F44(void* mon) {
    unsigned int n;

    n = strlen((char*)(lbl_80273DF8 + 0x43F));
    if (CompareStringRange((char*)mon + 0x178, 0, *(int*)((char*)mon + 0x178),
                    (char*)(lbl_80273DF8 + 0x43F), n) == 0) {
        goto ret1;
    }
    n = strlen((char*)(lbl_80273DF8 + 0x43F));
    if (fn_800D5948((char*)mon + 0x178, (char*)(lbl_80273DF8 + 0x43F), 0, n) != (unsigned int)-1) {
        goto ret1;
    }
    n = strlen((char*)(lbl_80273DF8 + 0x444));
    if (fn_800D5948((char*)mon + 0x178, (char*)(lbl_80273DF8 + 0x444), 0, n) == (unsigned int)-1) {
        goto ret0;
    }
    if (fn_800E56C4(mon) != 0) {
        goto ret0;
    }
ret1:
    return 1;
ret0:
    return 0;
}