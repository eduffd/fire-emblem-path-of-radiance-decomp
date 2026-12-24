/* game/monster_8007D638.c - the dance quartet TU: .text 0x8007D638-0x8007DAB4
   (fn_8007D638 432B + fn_8007D7F8 300B + fn_8007D924 100B + fn_8007D988 300B)
   + .sdata2 0x80369470-0x80369478. The DOL keeps ONE 4330000080000000 magic
   for all five (float)(7 - ...) casts, so the original object was one TU
   holding all four fns (the 0x8007D7E8-0x8007D7F8 gap is object padding);
   this merge lets the single TU-local pool literal land at the claimed
   0x80369470. Supersedes 8007D7F8_band.c (row 973-era landing). */

extern const float lbl_80369418;
extern const float lbl_80369448;
extern const float lbl_8036944C;
extern const float lbl_80369450;
extern const float lbl_80369454;
extern const float lbl_80369458;
extern const float lbl_8036945C;
extern const float lbl_80369460;
extern const float lbl_80369464;
extern const float lbl_80369468;
extern const float lbl_8036946C;
extern const float lbl_80369478;
extern const float lbl_8036947C;

extern float EvaluateEaseCurve(int, float, float, float, float);
extern void ProcClearCallback(void*);

void fn_8007D638(void* arg0) {
    char* p = *(char**)((char*)arg0 + 0x30);
    *(short*)(p + 6) -= 1;
    if (*(int*)(p + 0x20) == 1) {
        *(float*)(p + 0x10) = EvaluateEaseCurve(4, lbl_8036944C, lbl_8036945C, (float)(7 - *(short*)(p + 6)), lbl_80369450);
        *(float*)(p + 0x18) = EvaluateEaseCurve(4, lbl_80369458, lbl_80369460, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    } else {
        *(float*)(p + 0x10) = EvaluateEaseCurve(4, lbl_8036944C, lbl_80369448, (float)(7 - *(short*)(p + 6)), lbl_80369450);
        *(float*)(p + 0x18) = EvaluateEaseCurve(4, lbl_80369458, lbl_80369454, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    }
    *(float*)(p + 0xC) = lbl_80369464;
    *(float*)(p + 0x14) = lbl_80369468;
    *(char*)(p + 8) = *(char*)(p + 0xA) = EvaluateEaseCurve(4, lbl_8036946C, lbl_80369418, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    if (*(short*)(p + 6) <= 0) {
        ProcClearCallback(arg0);
    }
}

void fn_8007D7E8(void* arg0) {
    *(unsigned short*)(*(int*)((char*)arg0 + 0x30) + 6) = 7;
}

extern const float lbl_80369418;
extern const float lbl_80369450;
extern const float lbl_80369458;
extern const float lbl_80369468;
extern const float lbl_8036946C;
extern const float lbl_80369478;
extern const float lbl_8036947C;

extern float EvaluateEaseCurve(int, float, float, float, float);
extern void ProcClearCallback(void*);

void fn_8007D7F8(void* arg0) {
    char* p = *(char**)((char*)arg0 + 0x30);
    *(short*)(p + 6) -= 1;
    if (*(int*)(p + 0x20) == 1) {
        *(float*)(p + 0x14) = EvaluateEaseCurve(4, lbl_80369478, lbl_80369468, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    } else {
        *(float*)(p + 0x14) = EvaluateEaseCurve(4, lbl_8036947C, lbl_80369468, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    }
    *(float*)(p + 0x18) = lbl_80369458;
    *(char*)(p + 0xA) = EvaluateEaseCurve(4, lbl_80369418, lbl_8036946C, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    if (*(short*)(p + 6) <= 0) {
        ProcClearCallback(arg0);
    }
}

void fn_8007D924(void* arg0) {
    void* p = *(void**)((char*)arg0 + 0x30);
    signed char* q = (signed char*)((char*)p + 9);
    if (*(int*)((char*)p + 0x20) == 1) {
        *q += 1;
        if (*q > 2) {
            *q = 0;
        }
    } else {
        *q -= 1;
        if (*q < 0) {
            *q = 2;
        }
    }
    *(unsigned short*)((char*)p + 6) = 7;
}

void fn_8007D988(void* arg0) {
    char* p = *(char**)((char*)arg0 + 0x30);
    *(short*)(p + 6) -= 1;
    if (*(int*)(p + 0x20) == 1) {
        *(float*)(p + 0x14) = EvaluateEaseCurve(4, lbl_80369468, lbl_8036947C, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    } else {
        *(float*)(p + 0x14) = EvaluateEaseCurve(4, lbl_80369468, lbl_80369478, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    }
    *(float*)(p + 0x18) = lbl_80369458;
    *(char*)(p + 0xA) = EvaluateEaseCurve(4, lbl_8036946C, lbl_80369418, (float)(7 - *(short*)(p + 6)), lbl_80369450);
    if (*(short*)(p + 6) <= 0) {
        ProcClearCallback(arg0);
    }
}
