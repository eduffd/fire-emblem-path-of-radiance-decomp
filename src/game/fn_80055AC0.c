extern char lbl_8026AC0C[];

extern int sprintf(char*, const char*, ...);

char* fn_80055AC0(int* arg0, char* arg1) {
    sprintf(arg1, lbl_8026AC0C + 0x120, lbl_8026AC0C + 0x129, *arg0);
    return arg1;
}
