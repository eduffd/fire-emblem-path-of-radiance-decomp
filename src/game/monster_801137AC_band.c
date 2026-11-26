typedef struct {
    float x;
    float y;
    float z;
} TmpVec;

extern int fn_800E4F0C(void* arg0, void* arg1);
extern void fn_80060F70(void* arg0, int arg1, void* arg2);
extern float lbl_8036A1B4;
extern float lbl_8036A1B8;
extern float lbl_8036A184;
extern unsigned char lbl_80273DF8[];

extern unsigned char fn_8019906C(void* arg0);
extern int fn_80199114(void* arg0);
extern void fn_801990A4(void* arg0);
extern void fn_801990DC(void* arg0);

void fn_801137AC(void* arg0, void* arg1, unsigned char arg2) {
    float r;
    float q;
    float p;
    int result;
    TmpVec loc;

    result = fn_800E4F0C(arg1, lbl_80273DF8 + 0x45f);
    fn_80060F70(*(void**)((char*)arg1 + 0xe0), result, &loc);
    if ((p = loc.x) > lbl_8036A1B4 && p < lbl_8036A1B8) {
        q = lbl_8036A184;
        r = loc.z;
    } else {
        p = q = r = lbl_8036A184;
    }
    if (*(int*)((char*)arg1 + 0x19c) != 0 || arg2 != 0) {
        q = loc.y;
    }
    *(float*)((char*)arg0 + 0) = p;
    *(float*)((char*)arg0 + 4) = q;
    *(float*)((char*)arg0 + 8) = r;
}

void fn_8011386C(void* arg0) {
    *(int*)((char*)arg0 + 0x14c) = -1;
}

int fn_80113878(void* arg0) {
    return *(int*)((char*)arg0 + 0x19c) != 0;
}

unsigned char fn_8011388C(void* arg0) {
    return *(unsigned char*)((char*)arg0 + 0x1b4);
}

int fn_80113894(void* arg0) {
    int result;

    if (fn_8019906C(*(void**)((char*)arg0 + 0x11c)) != 0 && fn_80199114(*(void**)((char*)arg0 + 0x11c)) != -1) {
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

void fn_801138E8(void* arg0) {
    fn_801990A4(*(void**)((char*)arg0 + 0x11c));
}

void fn_8011390C(void* arg0) {
    fn_801990DC(*(void**)((char*)arg0 + 0x11c));
}
