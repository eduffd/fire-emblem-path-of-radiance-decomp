extern void* lbl_803678F8;
extern int lbl_803678F4;
extern void* FindNamedEntry(void* arg0);
extern void fn_8003C634(void* arg0, void* arg1);
extern void fn_8003C5EC(void* arg0, void* arg1);
extern unsigned char lbl_8032B3C0[0x220];
extern unsigned char lbl_803678F0;

void fn_800FAEA4(void* arg0) {
    int var_r31;
    void* list;
    int counter;

    counter = 0;
    var_r31 = *(int*)((char*)lbl_803678F8 + 0x10);
    if (lbl_803678F4 == 0) {
        list = FindNamedEntry(*(void**)((char*)arg0 + 0x238));
    } else {
        list = FindNamedEntry(*(void**)((char*)arg0 + 0x23c));
    }
    if (var_r31 != 0) {
        while (*(int*)list != 0 || *(int*)((char*)list + 0xc) != var_r31) {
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
}
