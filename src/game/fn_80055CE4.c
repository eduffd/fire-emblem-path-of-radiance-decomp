extern char lbl_8026AD80[];
extern int fn_8005BA10(void* arg0);
extern int fn_800056CC(char* arg0, ...);
extern void ProcClearCallback(void* arg0);

void fn_80055CE4(char* arg0) {
    unsigned short v = *(unsigned short*)(arg0 + 0x68);
    *(unsigned short*)(arg0 + 0x68) = v + 1;
    if (v > 0x2a30 || (fn_8005BA10(arg0 + 0x30) & 0xFF) != 0) {
        int (*fp)(int);
        if ((fp = *(int (**)(int))(arg0 + 0x6c)) != 0) {
            fp(*(int*)(arg0 + 0x18));
        }
        fn_800056CC(lbl_8026AD80 + 0x91, arg0 + 0x30);
        ProcClearCallback(arg0);
    }
}
