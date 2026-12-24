/* Four-function band of game/monster_80183F30.s: .text 0x8018B854-0x8018B934. */

extern const float lbl_8036ACEC;
extern double sin(double);
extern void ProcClearCallback(void*);
extern void fn_8005F7B0(void*, unsigned char);
extern void fn_8005F7E0(void*, unsigned char, unsigned char, unsigned char);

void fn_8018B854(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0x30);

    *(unsigned char*)((char*)arg0 + 0x34) = *(unsigned char*)((char*)p + 0x24);
    *(unsigned char*)((char*)arg0 + 0x35) = *(unsigned char*)((char*)p + 0x25);
    *(unsigned char*)((char*)arg0 + 0x36) = *(unsigned char*)((char*)p + 0x26);
    *(unsigned char*)((char*)arg0 + 0x37) = *(unsigned char*)((char*)p + 0x27);
    *(int*)((char*)arg0 + 0x44) = 0;
}

void fn_8018B884(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0x30);

    *(float*)((char*)p + 0x10) = lbl_8036ACEC;
    *(float*)((char*)p + 0x14) = lbl_8036ACEC;
    *(float*)((char*)p + 0x18) = lbl_8036ACEC;
}

void fn_8018B89C(void* arg0) {
    float s;
    void* p;

    *(int*)((char*)arg0 + 0x40) = *(int*)((char*)arg0 + 0x40) + 1;
    *(float*)((char*)arg0 + 0x44) = *(float*)((char*)arg0 + 0x44) + *(float*)((char*)arg0 + 0x34);
    s = (float)sin(*(float*)((char*)arg0 + 0x44));
    p = *(void**)((char*)arg0 + 0x30);
    *(float*)((char*)p + 0x10) = *(float*)((char*)arg0 + 0x3C) * s;
    *(float*)((char*)p + 0x14) = lbl_8036ACEC;
    *(float*)((char*)p + 0x18) = lbl_8036ACEC;
    if (*(int*)((char*)arg0 + 0x40) >= *(int*)((char*)arg0 + 0x38)) {
        ProcClearCallback(arg0);
    }
}

void fn_8018B920(void* arg0) {
    *(int*)((char*)arg0 + 0x40) = 0;
    *(float*)((char*)arg0 + 0x44) = lbl_8036ACEC;
}
