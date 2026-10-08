// Shift-JIS menu string table at lbl_8026E108 ("-", "C", "B", "A", ...,
// "speed", "None", "N/A", "DefaultMenuItem", ...). Offset 0x2b selects the
// "None" entry.
extern unsigned char lbl_8026E108[0x60];

void* MenuString_None(void) {
    return &lbl_8026E108[0x2b];
}

int fn_800A39BC(void) {
    return 0;
}
