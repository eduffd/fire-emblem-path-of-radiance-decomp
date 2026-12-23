extern char lbl_8027DF20[];
extern float lbl_8036B56C;

extern void DestroyProcInstance(void* arg0);
extern void fn_801C18FC(int arg0);
extern int strcpy(char* dst, char* src);

void fn_801CFAB8(void* arg0, unsigned char arg1, void* arg2) {
    int v100 = 100;
    float vf = lbl_8036B56C;
    unsigned short sw;

    *(unsigned char*)((char*)arg0 + 0xc) = arg1;
    *(void**)((char*)arg0 + 0x24) = arg2;
    *(unsigned long*)((char*)arg0 + 8) = 1;
    *(unsigned short*)((char*)arg0 + 0x18) = 0;
    *(unsigned short*)((char*)arg0 + 0x1a) = 0;
    *(float*)((char*)arg0 + 0x1c) = vf;
    *(unsigned char*)((char*)arg0 + 0x20) = 0xFF;
    *(unsigned char*)((char*)arg0 + 0x21) = 0xFF;
    *(unsigned short*)((char*)arg0 + 0xe) = 0;
    *(unsigned char*)((char*)arg0 + 0x14) = v100;
    *(unsigned short*)((char*)arg0 + 0x10) = 0;
    *(unsigned char*)((char*)arg0 + 0x15) = v100;
    *(unsigned short*)((char*)arg0 + 0x12) = 0;
    *(unsigned char*)((char*)arg0 + 0x16) = v100;
    *(unsigned char*)((char*)arg0 + 0x28) = 0;
    *(unsigned char*)((char*)arg0 + 0x30) = 0;
    *(unsigned char*)((char*)arg0 + 0x38) = 0;
    *(unsigned char*)((char*)arg0 + 0x40) = 0;
    *(unsigned char*)((char*)arg0 + 0x48) = 0;
    *(unsigned char*)((char*)arg0 + 0x50) = 0;
    *(unsigned char*)((char*)arg0 + 0x58) = 0;
    *(unsigned char*)((char*)arg0 + 0x61) = 0;
    *(unsigned char*)((char*)arg0 + 0x6f) = 0;
    *(unsigned char*)((char*)arg0 + 0x7d) = 0;
    *(unsigned char*)((char*)arg0 + 0x8b) = 0;
    *(unsigned char*)((char*)arg0 + 0x99) = 0;
    *(unsigned char*)((char*)arg0 + 0xa7) = 0;
    *(unsigned char*)((char*)arg0 + 0xb5) = 0;
    *(unsigned char*)((char*)arg0 + 0xc3) = 0;
    *(unsigned char*)((char*)arg0 + 0xd1) = 0;
    *(unsigned char*)((char*)arg0 + 0xdf) = 0;
    *(unsigned char*)((char*)arg0 + 0xec) = 0;
    *(unsigned char*)((char*)arg0 + 0xf4) = 0;
    *(unsigned char*)((char*)arg0 + 0xfc) = 0;
    *(unsigned char*)((char*)arg0 + 0x104) = 0;
    *(unsigned char*)((char*)arg0 + 0x10c) = 0;
    *(unsigned char*)((char*)arg0 + 0x114) = 0;
    *(unsigned char*)((char*)arg0 + 0x11c) = 0;
    *(unsigned char*)((char*)arg0 + 0x124) = 0;

    sw = *(unsigned short*)((char*)*(void**)((char*)arg0 + 0x24) + 4);
    switch (sw) {
    case 0:
        strcpy((char*)arg0 + 0x12c, &lbl_8027DF20[0x14c]);
        break;
    case 1:
        strcpy((char*)arg0 + 0x12c, &lbl_8027DF20[0x161]);
        break;
    case 2:
        strcpy((char*)arg0 + 0x12c, &lbl_8027DF20[0x176]);
        break;
    case 3:
        strcpy((char*)arg0 + 0x12c, &lbl_8027DF20[0x18c]);
        break;
    case 4:
        strcpy((char*)arg0 + 0x12c, &lbl_8027DF20[0x1a0]);
        break;
    case 5:
        strcpy((char*)arg0 + 0x12c, &lbl_8027DF20[0x1b4]);
        break;
    }
}
