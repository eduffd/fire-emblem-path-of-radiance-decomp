extern void* lbl_803671C4;
extern unsigned char lbl_80330708[0x578];

void fn_800187F0(void) {
    void* node;
    node = lbl_803671C4;
    if (node != 0) {
        *(float*)((char*)node + 0x4c) = *(float*)(lbl_80330708 + 0x52c);
        *(float*)((char*)node + 0x50) = *(float*)(lbl_80330708 + 0x530);
        *(float*)((char*)node + 0x54) = *(float*)(lbl_80330708 + 0x53c);
        *(float*)((char*)node + 0x40) = *(float*)((char*)node + 0x4c);
        *(float*)((char*)node + 0x44) = *(float*)((char*)node + 0x50);
        *(float*)((char*)node + 0x48) = *(float*)((char*)node + 0x54);
    }
    node = lbl_803671C4;
    if (node == 0) {
        return;
    }
    *(float*)((char*)node + 0x10) = *(float*)((char*)node + 0x4);
    *(float*)((char*)node + 0x14) = *(float*)((char*)node + 0x8);
    *(float*)((char*)node + 0x18) = *(float*)((char*)node + 0xc);
}
