extern char lbl_8028DED0[];
extern void* fn_800DF724(void* arg0, short arg1);
extern void OperatorDelete(void* arg0);
extern float lbl_80369E70;

void* fn_800DB52C(void* arg0, short arg1) {
    if (arg0 != 0) {
        *(void**)((char*)arg0 + 0x40) = lbl_8028DED0;
        fn_800DF724(arg0, 0);
        if (arg1 > 0) {
            OperatorDelete(arg0);
        }
    }
    return arg0;
}

void fn_800DB58C(void* arg0) {
    float new8c;
    float v88;
    float* p;
    float* q;
    if (*(int*)((char*)arg0 + 0x9C) == 0) {
        return;
    }
    *(float*)((char*)arg0 + 0x84) += *(float*)((char*)arg0 + 0x90);
    *(float*)((char*)arg0 + 0x88) += *(float*)((char*)arg0 + 0x94);
    *(float*)((char*)arg0 + 0x8C) += *(float*)((char*)arg0 + 0x98);
    new8c = *(float*)((char*)arg0 + 0x8C);
    v88 = *(float*)((char*)arg0 + 0x88);
    *(float*)((char*)arg0 + 0x48) += *(float*)((char*)arg0 + 0x84);
    *(float*)((char*)arg0 + 0x4C) += v88;
    *(float*)((char*)arg0 + 0x50) += new8c;
    *(float*)((char*)arg0 + 0xA0) = *(float*)((char*)arg0 + 0xA0) + *(float*)((char*)arg0 + 0xA4);
    if (*(float*)((char*)arg0 + 0xA0) >= *(float*)((char*)arg0 + 0xA8)) {
        *(float*)((char*)arg0 + 0xA0) = *(float*)((char*)arg0 + 0xA8);
        *(float*)((char*)arg0 + 0x90) = *(float*)((char*)arg0 + 0x94) = *(float*)((char*)arg0 + 0x98) = *(float*)((char*)arg0 + 0xA4) = lbl_80369E70;
    }
    if (lbl_80369E70 == *(float*)((char*)arg0 + 0xA4)) {
        (*(int*)((char*)arg0 + 0x9C))--;
    }
    if (*(int*)((char*)arg0 + 0x9C) > 0) {
        return;
    }
    *(int*)((char*)arg0 + 0x9C) = 0;
}
