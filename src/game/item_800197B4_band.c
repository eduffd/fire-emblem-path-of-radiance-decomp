extern unsigned char lbl_80268308[0x10];
extern unsigned char lbl_80268330[];
extern float lbl_80368CE8;

float fn_800197B4(void* arg0, int arg1) {
    int tbl[4];

    tbl[0] = *(int*)(lbl_80268308 + 0);
    tbl[1] = *(int*)(lbl_80268308 + 4);
    tbl[2] = *(int*)(lbl_80268308 + 8);
    tbl[3] = *(int*)(lbl_80268308 + 0xc);
    return *(float*)((char*)tbl + arg1 * 4);
}

char* fn_800197F4(void) {
    return (char*)((int)lbl_80268330 + 0x1c1);
}
