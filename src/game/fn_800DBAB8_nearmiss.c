typedef struct { float x; float y; float z; } TmpVec;
typedef struct { float m[12]; } TmpMtx;

extern float lbl_80369E70;
extern float lbl_80369E80;
extern float lbl_80369E84;
extern void BuildAxisRotationMatrix(void* arg0, int arg1, float arg2);
extern void MatrixTransformPoint(void* arg0, void* arg1, void* arg2);

void fn_800DBAB8(void* arg0, void* arg1) {
    TmpVec tmp1;
    TmpMtx tmp2;
    float z;
    float y;
    float x;
    x = lbl_80369E70;
    z = lbl_80369E80;
    y = lbl_80369E84;
    tmp1.x = x;
    tmp1.y = x;
    tmp1.z = z;
    y = y * *(float*)((char*)arg1 + 0x58);
    BuildAxisRotationMatrix(&tmp2, 0x59, y);
    MatrixTransformPoint(&tmp2, &tmp1, &tmp1);
    *(float*)((char*)arg1 + 0x60) = tmp1.x;
    *(float*)((char*)arg1 + 0x64) = tmp1.y;
    *(float*)((char*)arg1 + 0x68) = tmp1.z;
    x = *(float*)((char*)arg1 + 0x68);
    y = *(float*)((char*)arg1 + 0x64);
    z = *(float*)((char*)arg1 + 0x60);
    *(float*)((char*)arg0 + 0) = z;
    *(float*)((char*)arg0 + 4) = y;
    *(float*)((char*)arg0 + 8) = x;
}
