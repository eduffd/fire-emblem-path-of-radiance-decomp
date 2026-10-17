extern unsigned char lbl_802EF4C8[0x18];
extern unsigned char lbl_8032B3C0[0x220];

void fn_800FB96C(unsigned char arg0, unsigned char arg1, unsigned char arg2,
                 int arg3, unsigned char arg4, unsigned char arg5,
                 unsigned char arg6, unsigned char arg7, unsigned char arg8) {
    lbl_802EF4C8[0x8] = arg0;
    lbl_802EF4C8[0xd] = arg1;
    lbl_802EF4C8[0xe] = arg2;
    *(int*)(lbl_802EF4C8 + 0x4) = arg3;
    lbl_802EF4C8[0xf] = arg4;
    lbl_802EF4C8[0x10] = arg5;
    lbl_802EF4C8[0xa] = arg6;
    lbl_802EF4C8[0x14] = arg7;
    lbl_802EF4C8[0x15] = arg8;
    lbl_8032B3C0[0x21c] = 1;
}


void fn_800FB9C0(unsigned char arg0, int arg1, unsigned char arg2,
                 unsigned char arg3, unsigned char arg4, unsigned char arg5,
                 unsigned char arg6) {
    lbl_802EF4C8[0x8] = arg0;
    *(int*)(lbl_802EF4C8 + 0x4) = arg1;
    lbl_802EF4C8[0xf] = arg2;
    lbl_802EF4C8[0x10] = arg3;
    lbl_802EF4C8[0xa] = arg4;
    lbl_802EF4C8[0x14] = arg5;
    lbl_802EF4C8[0x15] = arg6;
    lbl_8032B3C0[0x21c] = 1;
}
