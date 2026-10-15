extern void* lbl_803671C4;
extern unsigned char lbl_803671C8;
extern unsigned char lbl_80330708[0x578];
extern float lbl_80368C8C;
extern float lbl_80368CAC;

int fn_80018A08(int arg) {
    void* node;
    float threshold;
    float dx;
    float dy;
    float mag;
    int result;
    node = lbl_803671C4;
    if (node == 0) {
        return 0;
    }
    if (lbl_803671C8 == 0) {
        *(float*)((char*)node + 0x4c) = *(float*)(lbl_80330708 + 0x52c);
        *(float*)((char*)node + 0x50) = *(float*)(lbl_80330708 + 0x530);
        *(float*)((char*)node + 0x54) = *(float*)(lbl_80330708 + 0x53c);
    }
    node = lbl_803671C4;
    threshold = lbl_80368C8C;
    if ((arg & 0xFF) != 0) {
        threshold = lbl_80368CAC;
    }
    dx = *(float*)((char*)node + 0x4c) - *(float*)((char*)node + 0x40);
    mag = __fabs(dx);
    if (mag > threshold) {
        return 1;
    }
    dy = *(float*)((char*)node + 0x50) - *(float*)((char*)node + 0x44);
    mag = __fabs(dy);
    if (mag > threshold) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
