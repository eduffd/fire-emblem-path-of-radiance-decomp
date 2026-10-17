extern unsigned char lbl_8028DED0[];
extern float lbl_80369E70;
extern float lbl_80369E80;
extern void fn_800DFAE0(void* arg0);

void* fn_800DBE34(void* arg0) {
    float v[2];
    fn_800DFAE0(arg0);
    *(void**)((char*)arg0 + 0x40) = lbl_8028DED0;
    v[1] = lbl_80369E70;
    v[0] = lbl_80369E80;
    *(float*)((char*)arg0 + 128) = v[1];
    *(float*)((char*)arg0 + 124) = v[1];
    *(float*)((char*)arg0 + 120) = v[1];
    *(float*)((char*)arg0 + 140) = v[1];
    *(float*)((char*)arg0 + 136) = v[1];
    *(float*)((char*)arg0 + 132) = v[1];
    *(float*)((char*)arg0 + 152) = v[1];
    *(float*)((char*)arg0 + 148) = v[1];
    *(float*)((char*)arg0 + 144) = v[1];
    *(float*)((char*)arg0 + 80) = v[1];
    *(float*)((char*)arg0 + 76) = v[1];
    *(float*)((char*)arg0 + 72) = v[1];
    *(float*)((char*)arg0 + 92) = v[1];
    *(float*)((char*)arg0 + 88) = v[1];
    *(float*)((char*)arg0 + 84) = v[1];
    *(float*)((char*)arg0 + 116) = v[0];
    *(float*)((char*)arg0 + 112) = v[0];
    *(float*)((char*)arg0 + 108) = v[0];
    *(int*)((char*)arg0 + 0x9c) = 0;
    return arg0;
}
