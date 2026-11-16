extern void fn_800588EC(void* arg0);
extern void fn_80057EDC(void* arg0);
extern int fn_80057F04(void* arg0, void* arg1, void* arg2, int arg3);
extern void fn_80058970(int arg0, void* arg1);
extern void fn_80058910(int arg0, int arg1);
extern unsigned int lbl_80369F38;
extern void* fn_80061870(void* arg0);
extern void fn_8005F7E0(void* arg0, unsigned char arg1, unsigned char arg2, unsigned char arg3);
extern unsigned char* fn_80067440(int arg0);
extern void fn_8005F7B0(void* arg0, unsigned char arg1);

void fn_800E4C1C(void* arg0) {
    if (*(unsigned int*)((char*)arg0 + 0xe8) != 0) {
        fn_800588EC(*(void**)((char*)arg0 + 0xe8));
        *(unsigned int*)((char*)arg0 + 0xe8) = 0;
    }
}

int fn_800E4C5C(void* arg0, void* arg1, void* arg2, unsigned char arg3) {
    unsigned int local;

    if (*(unsigned int*)((char*)arg0 + 0xe8) != 0) {
        fn_80057EDC(arg0);
        *(unsigned int*)((char*)arg0 + 0xe8) = 0;
    }
    if (arg1 == 0 || arg2 == 0) {
        *(unsigned int*)((char*)arg0 + 0xe8) = 0;
        return 0;
    }
    *(unsigned int*)((char*)arg0 + 0xe8) = fn_80057F04(*(void**)((char*)arg0 + 0xe0), arg1, arg2, 4);
    local = lbl_80369F38;
    fn_80058970(*(unsigned int*)((char*)arg0 + 0xe8), &local);
    if (arg3 != 0) {
        fn_80058910(*(unsigned int*)((char*)arg0 + 0xe8), 1);
    }
    return *(unsigned int*)((char*)arg0 + 0xe8);
}

void fn_800E4D24(void* arg0) {
    unsigned char* rec;
    int v;

    if (*(unsigned int*)((char*)arg0 + 0xdc) != 0) {
        *(unsigned int*)((char*)arg0 + 0xe4) = (unsigned int)fn_80061870(arg0);
        *(unsigned int*)(*(unsigned int*)((char*)arg0 + 0xe4) + 4) = *(unsigned int*)((char*)arg0 + 0xe0);
        *(unsigned char*)((char*)arg0 + 0xd3) = 1;
        fn_8005F7E0(*(void**)((char*)arg0 + 0xe4), 0, 0, 0);
        rec = fn_80067440(0);
        v = ((rec[4] + rec[5] + rec[6]) / 3) * (0xff - (rec[0] + rec[1] + rec[2]) / 3) / 255;
        if (v < 0) {
            v = 0;
        }
        if (v > 0xc0) {
            v = 0xc0;
        }
        fn_8005F7B0(*(void**)((char*)arg0 + 0xe4), (unsigned char)v);
        *(unsigned char*)(*(unsigned int*)((char*)arg0 + 0xe4) + 0x87) = 0;
        *(unsigned int*)(*(unsigned int*)((char*)arg0 + 0xe4)) |= 0x4001E400;
    }
}
