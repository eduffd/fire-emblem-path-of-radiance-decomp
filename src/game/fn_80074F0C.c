extern unsigned char lbl_802EF4C8[0x18];

void fn_80074F0C(void* arg0) {
    *(int*)((char*)arg0 + 0xc) = *(int*)(lbl_802EF4C8 + 4);
}