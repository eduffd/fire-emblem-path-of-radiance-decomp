extern void fn_8000C188(void*);
extern void fn_8000C070(void*, int);

extern unsigned char lbl_802EF4C8[0x18];

void fn_801B97C8(void* arg0) {
    switch (lbl_802EF4C8[8]) {
    case 0x81:
        fn_8000C188(arg0);
        break;
    case 0x80:
        fn_8000C070(arg0, 0x18);
        break;
    }
}
