extern void BuildMenuItems(void*, int, int);
extern void* fn_800241C8(void*);
extern void fn_80108C80(char*, void*);
extern void fn_801C7F60(void*);
extern void fn_800C0C54(void);
extern void fn_8012B488(void*);
extern void fn_80127170(void*);
extern int sprintf(char*, char*, ...);

extern char lbl_8026D8D8[0x1000];
extern char lbl_80312328[0x10];
extern void* lbl_80367240;
extern void* lbl_80367528;
extern signed char lbl_80367558;
extern signed char lbl_80367559;
extern float lbl_80369A10;

char* fn_800A3490(void) {
    sprintf(lbl_80312328, &lbl_8026D8D8[0x759], lbl_80367558 + 1, lbl_80367559 + 1);
    return lbl_80312328;
}

int fn_800A34E8(void) {
    if (lbl_80367558 > 0) {
        if (*(int*)((char*)lbl_80367240 + 0xc) & 0x01000001) {
            lbl_80367558 = lbl_80367558 - 1;
        }
    }
    if (lbl_80367558 < lbl_80367559) {
        if (*(int*)((char*)lbl_80367240 + 0xc) & 0x02000002) {
            lbl_80367558 = lbl_80367558 + 1;
        }
    }
    return 0;
}

float fn_800A3554(void) {
    return lbl_80369A10;
}

void* fn_800A355C(void) {
    return &lbl_8026D8D8[0x769];
}

int fn_800A356C(int arg0, int arg1, void* arg2) {
    BuildMenuItems(&lbl_80367528, arg1, 0);
    return 0;
}

void* fn_800A3598(void) {
    return &lbl_8026D8D8[0x76f];
}

int fn_800A35A8(int arg0, void* arg1, void* arg2) {
    void* p = fn_800241C8(arg1);
    fn_80108C80(&lbl_8026D8D8[0x774], *(void**)((char*)p + 0x18));
    return 6;
}

void* fn_800A35E4(void) {
    return &lbl_8026D8D8[0x781];
}

int fn_800A35F4(int arg0, void* arg1, void* arg2) {
    void* p = fn_800241C8(arg1);
    fn_801C7F60(*(void**)((char*)p + 0x18));
    return 6;
}

void* fn_800A3624(void) {
    return &lbl_8026D8D8[0x78f];
}

int fn_800A3634(void) {
    fn_800C0C54();
    return 0;
}

void* fn_800A3658(void) {
    return &lbl_8026D8D8[0x796];
}

int fn_800A3668(int arg0, void* arg1, void* arg2) {
    void* p = fn_800241C8(arg1);
    fn_8012B488(*(void**)((char*)p + 0x18));
    return 6;
}

void* fn_800A3698(void) {
    return &lbl_8026D8D8[0x7a8];
}

int fn_800A36A8(int arg0, void* arg1, void* arg2) {
    void* p = fn_800241C8(arg1);
    fn_80127170(*(void**)((char*)p + 0x18));
    return 6;
}

void* fn_800A36D8(void) {
    return &lbl_8026D8D8[0x7b3];
}

int fn_800A36E8(int arg0, void* arg1, void* arg2) {
    void* p = fn_800241C8(arg1);
    fn_80108C80(&lbl_8026D8D8[0x7bf], *(void**)((char*)p + 0x18));
    return 6;
}

void* fn_800A3724(void) {
    return &lbl_8026D8D8[0x7cd];
}

int fn_800A3734(int arg0, void* arg1, void* arg2) {
    void* p = fn_800241C8(arg1);
    fn_80108C80(&lbl_8026D8D8[0x7d3], *(void**)((char*)p + 0x18));
    return 6;
}
