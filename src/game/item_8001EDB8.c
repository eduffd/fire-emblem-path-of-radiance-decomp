extern unsigned char lbl_80268820[];
extern unsigned int fn_80019E04(void*);

void fn_8001EDB8(unsigned char* arg0, unsigned int arg1) {
    int flags;

    flags = 0;
    if (fn_80019E04((char*)lbl_80268820 + 0x41a) == arg1) {
        flags |= 1;
    } else if (fn_80019E04((char*)lbl_80268820 + 0x42a) == arg1) {
        flags |= 2;
    } else if (fn_80019E04((char*)lbl_80268820 + 0x436) == arg1) {
        flags |= 0x80;
    }
    *arg0 = (unsigned char)flags;
}