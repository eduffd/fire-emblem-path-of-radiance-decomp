typedef union { unsigned char u8; float f32; } PPCWGPipe;
extern void* fn_8006D948(char* arg0);
extern float lbl_80369108;
extern char lbl_8026AD80[];
extern char lbl_80285BF0[];

static void empty(void* arg0) { }

void fn_80057998_test(void* arg0) {
    *(void**)((char*)arg0 + 0x2c) = lbl_80285BF0;
    *(void**)arg0 = fn_8006D948(lbl_8026AD80 + 0xaa);
    empty(arg0);
    {
        float ftmp = lbl_80369108;

        *(int*)((char*)arg0 + 0x14) = 0;
        *(int*)((char*)arg0 + 0x18) = 0;
        *(int*)((char*)arg0 + 0x1c) = 0;
        *(int*)((char*)arg0 + 0x20) = 0;
        *(float*)((char*)arg0 + 0xc) = *(float*)((char*)arg0 + 0x8) = *(float*)((char*)arg0 + 0x4) = ftmp;
        *(int*)((char*)arg0 + 0x24) = 0;
        *(int*)((char*)arg0 + 0x28) = 0;
    }
}
