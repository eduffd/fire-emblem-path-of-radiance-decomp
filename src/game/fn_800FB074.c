extern void* lbl_803678F8;
extern int lbl_803678F4;
extern unsigned char lbl_803678F0;
extern void* FindNamedData(void* arg0);

void fn_800FB074(void* arg0) {
    int (*callback)(void* arg0);
    void* var_r30;
    void* var_r31;

    var_r30 = arg0;
    var_r31 = lbl_803678F8;
    callback = (int (*)(void*))FindNamedData(*(void**)((char*)var_r31 + 0x14));
    lbl_803678F0 = (unsigned char)callback(*(void**)((char*)var_r31 + 0x18));
    if (lbl_803678F4 == 0) {
        *(unsigned char*)((char*)var_r30 + 0x250) += 1;
    } else {
        *(unsigned char*)((char*)var_r30 + 0x251) += 1;
    }
}
