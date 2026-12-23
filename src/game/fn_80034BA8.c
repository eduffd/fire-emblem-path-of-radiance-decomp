extern int fn_80105BC0(const void*, int);
extern int fn_8003B658(void*);
extern int fn_8003B614(void*);
extern int fn_8003B5D0(void*);
extern int fn_8003B58C(void*);
extern int fn_8003B548(void*);
extern int fn_8003B518(void*);
extern int fn_8003B4D4(void*);
extern int fn_8003B490(void*);
extern void AppendAnimField(char*, int, signed char);

void fn_80034BA8(unsigned char* arg0, char* arg1) {
    signed char t;
    int cap;
    int i;
    int j;

    *(signed char*)(arg0 + 0x2de) = 0;
    *(signed char*)(arg0 + 0x2dd) = 0;
    *(signed char*)(arg0 + 0x2dc) = 0;
    *(signed char*)(arg0 + 0x2db) = 0;
    *(signed char*)(arg0 + 0x2da) = 0;
    *(signed char*)(arg0 + 0x2d9) = 0;
    *(signed char*)(arg0 + 0x2d8) = 0;
    *(signed char*)(arg0 + 0x2d7) = 0;
    cap = ((unsigned char)fn_80105BC0(arg0 + 0x1bc, 0x4b) != 0) ? 0x5a : 0x64;
    for (i = 0; i < 2; i++) {
        if (arg0[0x1b4 + 0] >= cap) {
            arg0[0x1b4 + 0] -= cap;
            (*(signed char*)(arg0 + 0x2d7 + 0))++;
        }
        if (arg0[0x1b4 + 1] >= cap) {
            arg0[0x1b4 + 1] -= cap;
            (*(signed char*)(arg0 + 0x2d7 + 1))++;
        }
        if (arg0[0x1b4 + 2] >= cap) {
            arg0[0x1b4 + 2] -= cap;
            (*(signed char*)(arg0 + 0x2d7 + 2))++;
        }
        if (arg0[0x1b4 + 3] >= cap) {
            arg0[0x1b4 + 3] -= cap;
            (*(signed char*)(arg0 + 0x2d7 + 3))++;
        }
        if (arg0[0x1b4 + 4] >= cap) {
            arg0[0x1b4 + 4] -= cap;
            (*(signed char*)(arg0 + 0x2d7 + 4))++;
        }
        if (arg0[0x1b4 + 5] >= cap) {
            arg0[0x1b4 + 5] -= cap;
            (*(signed char*)(arg0 + 0x2d7 + 5))++;
        }
        if (arg0[0x1b4 + 6] >= cap) {
            arg0[0x1b4 + 6] -= cap;
            (*(signed char*)(arg0 + 0x2d7 + 6))++;
        }
        if (arg0[0x1b4 + 7] >= cap) {
            arg0[0x1b4 + 7] -= cap;
            (*(signed char*)(arg0 + 0x2d7 + 7))++;
        }
    }
    t = *(signed char*)(arg0 + 0x2d7) + fn_8003B658(arg0) - *(unsigned char*)(*(char**)(arg0 + 0x18c) + 0x4c);
    if (t >= 0) {
        *(signed char*)(arg0 + 0x2d7) -= t;
    }
    t = *(signed char*)(arg0 + 0x2d8) + fn_8003B614(arg0) - *(unsigned char*)(*(char**)(arg0 + 0x18c) + 0x4d);
    if (t >= 0) {
        *(signed char*)(arg0 + 0x2d8) -= t;
    }
    t = *(signed char*)(arg0 + 0x2d9) + fn_8003B5D0(arg0) - *(unsigned char*)(*(char**)(arg0 + 0x18c) + 0x4e);
    if (t >= 0) {
        *(signed char*)(arg0 + 0x2d9) -= t;
    }
    t = *(signed char*)(arg0 + 0x2da) + fn_8003B58C(arg0) - *(unsigned char*)(*(char**)(arg0 + 0x18c) + 0x4f);
    if (t >= 0) {
        *(signed char*)(arg0 + 0x2da) -= t;
    }
    t = *(signed char*)(arg0 + 0x2db) + fn_8003B548(arg0) - *(unsigned char*)(*(char**)(arg0 + 0x18c) + 0x50);
    if (t >= 0) {
        *(signed char*)(arg0 + 0x2db) -= t;
    }
    t = *(signed char*)(arg0 + 0x2dc) + fn_8003B518(arg0) - 0x28;
    if (t >= 0) {
        *(signed char*)(arg0 + 0x2dc) -= t;
    }
    t = *(signed char*)(arg0 + 0x2dd) + fn_8003B4D4(arg0) - *(unsigned char*)(*(char**)(arg0 + 0x18c) + 0x52);
    if (t >= 0) {
        *(signed char*)(arg0 + 0x2dd) -= t;
    }
    t = *(signed char*)(arg0 + 0x2de) + fn_8003B490(arg0) - *(unsigned char*)(*(char**)(arg0 + 0x18c) + 0x53);
    if (t >= 0) {
        *(signed char*)(arg0 + 0x2de) -= t;
    }
    if (*(signed char*)(arg0 + 0x2d7)) {
        AppendAnimField(arg1, 0x2a, *(signed char*)(arg0 + 0x2d7));
    }
    if (*(signed char*)(arg0 + 0x2d8)) {
        AppendAnimField(arg1, 0x2b, *(signed char*)(arg0 + 0x2d8));
    }
    if (*(signed char*)(arg0 + 0x2d9)) {
        AppendAnimField(arg1, 0x2c, *(signed char*)(arg0 + 0x2d9));
    }
    if (*(signed char*)(arg0 + 0x2da)) {
        AppendAnimField(arg1, 0x2d, *(signed char*)(arg0 + 0x2da));
    }
    if (*(signed char*)(arg0 + 0x2db)) {
        AppendAnimField(arg1, 0x2e, *(signed char*)(arg0 + 0x2db));
    }
    if (*(signed char*)(arg0 + 0x2dc)) {
        AppendAnimField(arg1, 0x2f, *(signed char*)(arg0 + 0x2dc));
    }
    if (*(signed char*)(arg0 + 0x2dd)) {
        AppendAnimField(arg1, 0x30, *(signed char*)(arg0 + 0x2dd));
    }
    if (*(signed char*)(arg0 + 0x2de)) {
        AppendAnimField(arg1, 0x31, *(signed char*)(arg0 + 0x2de));
    }
}
