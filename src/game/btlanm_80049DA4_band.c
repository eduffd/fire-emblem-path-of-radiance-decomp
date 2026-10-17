extern char lbl_802EFE20[0x40];

extern char* strcpy(char*, const char*);
extern char* strcat(char*, const char*);

char* fn_80049DA4(char* arg0, char* arg1, char* arg2) {
    strcpy(lbl_802EFE20, arg0);
    strcat(lbl_802EFE20, arg1);
    if (arg2 != 0) {
        strcat(lbl_802EFE20, arg2);
    }
    return lbl_802EFE20;
}

void* fn_80049E1C(void* arg) {
    return *(void**)((char*)arg + 0x10);
}
