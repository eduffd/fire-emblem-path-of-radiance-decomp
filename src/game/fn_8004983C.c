extern const float lbl_80368F74;
extern const float lbl_80368F78;

void fn_8004983C(void* arg) {
    void* sub;
    float b;
    float a;
    float mag;
    *(unsigned int*)((char*)arg + 0x40) = 0;
    sub = *(void**)((char*)arg + 0x30);
    *(float*)((char*)arg + 0x44) = *(float*)((char*)sub + 8);
    *(float*)((char*)arg + 0x48) = *(float*)((char*)arg + 0x38);
    a = *(float*)((char*)arg + 0x44);
    b = *(float*)((char*)arg + 0x48);
    mag = __fabs(a - b);
    if (mag > lbl_80368F74) {
        if (a < b) {
            *(float*)((char*)arg + 0x44) = a + lbl_80368F78;
        } else if (a > b) {
            *(float*)((char*)arg + 0x48) = b + lbl_80368F78;
        }
    }
}
