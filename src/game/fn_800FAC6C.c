extern void* lbl_803678F8;
extern int lbl_803678F4;
extern unsigned char lbl_8032B3C0[0x220];
extern void* FindNamedEntry(void* arg0);

void fn_800FAC6C(void* arg0) {
    int counter;
    int var_r29;
    void* list;

    if ((*(unsigned int*)((char*)lbl_803678F8 + 4) != 0) == (unsigned int)(lbl_8032B3C0[0x21c] != 0)) {
        counter = 0;
        var_r29 = *(int*)((char*)lbl_803678F8 + 0x10);
        if (lbl_803678F4 == 0) {
            list = FindNamedEntry(*(void**)((char*)arg0 + 0x238));
        } else {
            list = FindNamedEntry(*(void**)((char*)arg0 + 0x23c));
        }
        if (var_r29 != 0) {
            while (*(int*)list != 0 || *(int*)((char*)list + 0xc) != var_r29) {
                list = (char*)list + 0x1c;
                counter++;
            }
            if (lbl_803678F4 == 0) {
                *(unsigned char*)((char*)arg0 + 0x250) = counter;
            } else {
                *(unsigned char*)((char*)arg0 + 0x251) = counter;
            }
        } else {
            if (lbl_803678F4 == 0) {
                *(unsigned char*)((char*)arg0 + 0x250) = 0;
            } else {
                *(unsigned char*)((char*)arg0 + 0x251) = 0;
            }
        }
    } else {
        if (lbl_803678F4 == 0) {
            *(unsigned char*)((char*)arg0 + 0x250) += 1;
        } else {
            *(unsigned char*)((char*)arg0 + 0x251) += 1;
        }
    }
}
