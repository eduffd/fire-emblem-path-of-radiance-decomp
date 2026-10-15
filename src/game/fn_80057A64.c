extern void* fn_8006D948(char* arg0);
extern float lbl_80369108;
extern char lbl_8026AD80[];

void* fn_80057A64(void* arg0, int arg1) {
    *(int*)((char*)arg0 + 0x44) = arg1;
    *(int*)((char*)arg0 + 0x48) = 0;
    *(void**)((char*)arg0 + 0x30) = fn_8006D948(lbl_8026AD80 + 0xbf);
    *(int*)((char*)arg0 + 0x4c) = 0;
    {
        float ftmp = lbl_80369108;

        *(unsigned char*)((char*)arg0 + 0x55) = 1;
        *(unsigned char*)((char*)arg0 + 0x54) = 1;
        *(int*)((char*)arg0 + 0x50) = 0x30;
        *(float*)((char*)arg0 + 0x40) = *(float*)((char*)arg0 + 0x3c) = *(float*)((char*)arg0 + 0x38) = ftmp;
        *(unsigned char*)((char*)arg0 + 0x34) = 0;
    }
    return arg0;
}
