extern void* lbl_80367140;

void fn_800070C8(void* a, void* b, void* c, void* d) {
    char* g;

    if (a != 0) {
        g = lbl_80367140;
        *(int*)a = *(int*)(g + 0xA4);
    }
    if (b != 0) {
        g = lbl_80367140;
        *(short*)b = *(short*)(g + 0x92);
    }
    if (c != 0) {
        g = lbl_80367140;
        *(short*)c = *(short*)(g + 0x90);
    }
    if (d != 0) {
        g = lbl_80367140;
        *(int*)d = *(int*)(g + 8) - *(int*)g;
    }
}
