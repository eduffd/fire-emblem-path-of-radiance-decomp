extern int sprintf(char*, char*, ...);

extern char lbl_802EFFC8[0x20];
extern char lbl_8026A9B0[0xe8];

char* fn_8004B158(void* arg0) {
    sprintf(lbl_802EFFC8, lbl_8026A9B0 + 0xd7, lbl_8026A9B0 + 0xa8,
            *(int*)((char*)arg0 + 4));
    return lbl_802EFFC8;
}
