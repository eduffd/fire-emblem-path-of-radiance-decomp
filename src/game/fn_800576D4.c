extern void fn_8006D8E8(void* arg0);
extern void OperatorDelete(void* arg0);
extern void* HeapAlloc(int arg0);
extern void* fn_8006D948(char* arg0);
extern float lbl_80369108;
extern char lbl_8026AD80[];

void fn_800576D4(void* arg0, unsigned char arg1) {
    void* r30;

    r30 = *(void**)((char*)arg0 + 0x24);
    if (r30 != 0) {
        if (r30 != 0) {
            fn_8006D8E8(*(void**)((char*)r30 + 0x30));
            OperatorDelete(r30);
        }
        *(int*)((char*)arg0 + 0x24) = 0;
    }
    r30 = *(void**)((char*)arg0 + 0x28);
    if (r30 != 0) {
        if (r30 != 0) {
            fn_8006D8E8(*(void**)((char*)r30 + 0x30));
            OperatorDelete(r30);
        }
        *(int*)((char*)arg0 + 0x28) = 0;
    }
    if (arg1 != 0) {
        r30 = HeapAlloc(0x58);
        if (r30 != 0) {
            *(int*)((char*)r30 + 0x44) = 8;
            *(int*)((char*)r30 + 0x48) = 0;
            *(void**)((char*)r30 + 0x30) = fn_8006D948(lbl_8026AD80 + 0xbf);
            *(int*)((char*)r30 + 0x4c) = 0;
            {
                float ftmp = lbl_80369108;

                *(unsigned char*)((char*)r30 + 0x55) = 1;
                *(unsigned char*)((char*)r30 + 0x54) = 1;
                *(int*)((char*)r30 + 0x50) = 0x30;
                *(float*)((char*)r30 + 0x40) = *(float*)((char*)r30 + 0x3c) = *(float*)((char*)r30 + 0x38) = ftmp;
                *(unsigned char*)((char*)r30 + 0x34) = 0;
            }
        }
        *(void**)((char*)arg0 + 0x24) = r30;
        r30 = HeapAlloc(0x58);
        if (r30 != 0) {
            *(int*)((char*)r30 + 0x44) = 4;
            *(int*)((char*)r30 + 0x48) = 0;
            *(void**)((char*)r30 + 0x30) = fn_8006D948(lbl_8026AD80 + 0xbf);
            *(int*)((char*)r30 + 0x4c) = 0;
            {
                float ftmp = lbl_80369108;

                *(unsigned char*)((char*)r30 + 0x55) = 1;
                *(unsigned char*)((char*)r30 + 0x54) = 1;
                *(int*)((char*)r30 + 0x50) = 0x30;
                *(float*)((char*)r30 + 0x40) = *(float*)((char*)r30 + 0x3c) = *(float*)((char*)r30 + 0x38) = ftmp;
                *(unsigned char*)((char*)r30 + 0x34) = 0;
            }
        }
        *(void**)((char*)arg0 + 0x28) = r30;
        *(unsigned char*)(*(char**)((char*)arg0 + 0x24) + 0x34) = 1;
        *(unsigned char*)(*(char**)((char*)arg0 + 0x28) + 0x34) = 1;
        *(unsigned char*)(*(char**)((char*)arg0 + 0x24) + 0x54) = 0;
        *(unsigned char*)(*(char**)((char*)arg0 + 0x28) + 0x54) = 0;
    }
}
