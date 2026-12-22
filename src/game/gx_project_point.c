extern float lbl_80369108;
extern char* fn_80068548(void);
extern void GXGetViewportv(void* arg0);
extern void GXProject(void* arg0, void* arg1, void* arg2, float arg3, float arg4,
                      float arg5, float* arg6, float* arg7, float* arg8);

void GXProjectPoint(char* arg0, float* arg1, float* arg2) {
    float proj[7];
    float vp[6];

    if (arg0 == 0) {
        arg0 = fn_80068548();
    }
    proj[0] = lbl_80369108;
    proj[1] = *(float*)(arg0 + 0x24);
    proj[2] = *(float*)(arg0 + 0x2c);
    proj[3] = *(float*)(arg0 + 0x38);
    proj[4] = *(float*)(arg0 + 0x3c);
    proj[5] = *(float*)(arg0 + 0x4c);
    proj[6] = *(float*)(arg0 + 0x50);
    GXGetViewportv(vp);
    GXProject(arg0 + 0xa4, proj, vp, arg1[0], arg1[1], arg1[2],
              arg2, arg2 + 1, arg2 + 2);
}
