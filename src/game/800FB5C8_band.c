extern void* BMapMenuState[6];
extern unsigned char fn_80015610(void* arg0, void* arg1);

int fn_800FB5C8(void* arg0) {
    return fn_80015610(*(void**)((char*)arg0 + 0x190),
                       *(void**)((char*)*(void**)BMapMenuState + 0x190)) == 1;
}


int fn_800FB60C(void* arg0) {
    return fn_80015610(*(void**)((char*)arg0 + 0x190),
                       *(void**)((char*)*(void**)BMapMenuState + 0x190)) == 0;
}
