extern unsigned char lbl_80268330[];
extern float lbl_80368CE8;

char* fn_800195BC(void) {
    return (char*)((int)lbl_80268330 + 0x1a3);
}

void fn_800195CC(void) {
}

void fn_800195D0(void* arg0) {
    *(float*)((char*)arg0 + 0x18) = *(float*)((char*)arg0 + 0xc);
    *(float*)((char*)arg0 + 0x10) = *(float*)((char*)arg0 + 0x4);
    *(float*)((char*)arg0 + 0x14) = *(float*)((char*)arg0 + 0x8);
}

float fn_800195EC(void) {
    return lbl_80368CE8;
}

char* fn_800195F4(void) {
    return (char*)((int)lbl_80268330 + 0x1b3);
}
