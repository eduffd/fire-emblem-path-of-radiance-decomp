extern void* fn_800241C8(void*);
extern void CreateProcChild(void*, void*);
extern int sprintf(char*, char*, ...);
extern void fn_800A5D1C(char*, int, int);
extern void fn_80146B00(void);
extern void fn_801480D8(int);

extern char lbl_8026D8D8[0x1000];
extern void* lbl_80312290[0x14];
extern unsigned char lbl_80289F98[0x20];
extern void* lbl_8028459C[0x13];
extern void* lbl_8028A478[0x13];
extern void* lbl_8028A42C[0x13];
extern void* lbl_8028C488[0x14];
extern int lbl_80367520;
extern float lbl_80369A08;
extern void* lbl_80367798;

void fn_800A3808(void) {
    fn_8005B8E8();
}

float fn_800A3828(void) {
    return lbl_80369A08;
}

void* fn_800A3830(int arg0, void* arg1) {
    int idx = *(unsigned char*)((char*)arg1 + 0x3a);
    if (idx > lbl_80367520) {
        return &lbl_8026D8D8[0x6e4];
    }
    return lbl_80312290[idx];
}

int fn_800A3864(int arg0, void* arg1, void* arg2) {
    char buf[0x40];
    int idx = *(unsigned char*)((char*)arg2 + 0x3a);
    void* p;
    if (idx >= lbl_80367520) {
        return 16;
    }
    p = fn_800241C8(arg1);
    CreateProcChild(lbl_80289F98, *(void**)((char*)p + 0x18));
    sprintf(buf, &lbl_8026D8D8[0x7eb], lbl_80312290[idx]);
    fn_800A5D1C(buf, 0, 1);
    fn_80146B00();
    fn_801480D8(0xfa);
    return 6;
}

void* fn_800A3904(void) {
    return &lbl_8026D8D8[0x7f4];
}

int fn_800A3914(void) {
    return 0;
}

void* fn_800A391C(void) {
    return &lbl_8026D8D8[0x807];
}

int fn_800A392C(void) {
    return 0;
}

void* fn_800A3934(void) {
    return &lbl_8026D8D8[0x8];
}

int fn_800A3944(void) {
    return 0;
}

void* fn_800A394C(void) {
    return &lbl_8026D8D8[0x81a];
}

int fn_800A395C(void) {
    return 0;
}

void fn_800A3964(void* arg0) {
    *(unsigned long*)arg0 = (unsigned long)lbl_8028459C;
    *(void**)arg0 = lbl_8028A478;
}

void fn_800A3980(void* arg0) {
    *(unsigned long*)arg0 = (unsigned long)lbl_8028459C;
    *(void**)arg0 = lbl_8028A42C;
}

void menu_string_handler_table_install(void) {
    lbl_80367798 = lbl_8028C488;
}

typedef void (*TInitFunc)(void);
__declspec(section ".ctors") static TInitFunc sinit_menu_string_handler_table_install = menu_string_handler_table_install;
