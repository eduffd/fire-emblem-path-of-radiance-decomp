extern void* GetItemSlot(void*, int);
extern void* GetItemSlotByIndex(void*, int);

unsigned char fn_80092F38(void* arg0) {
    unsigned char count = 0;
    int i;
    for (i = 0; i < 4; i++) {
        if (*(void**)((char*)arg0 + 0x1ec + i * 8) != 0) {
            count = (unsigned char)count + 1;
        }
    }
    return count;
}

unsigned char fn_80092F9C(void* arg0) {
    unsigned char count;
    int i;
    count = 0;
    for (i = 0; i < 4; i++) {
        if (*(unsigned int*)GetItemSlot(arg0, i) != 0) {
            count = (unsigned char)count + 1;
        }
    }
    return count;
}

int fn_80093010(void* arg0, int arg1) {
    int i;
    for (i = 0; i < 8; i++) {
        unsigned int v;
        v = *(unsigned int*)GetItemSlotByIndex(arg0, i);
        if (v != 0) {
            if (v == arg1) {
                return i;
            }
        }
    }
    return -1;
}
