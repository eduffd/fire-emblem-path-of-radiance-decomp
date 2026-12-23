extern void CopyStringRange(void* arg0, void* arg1, int arg2, int arg3);

void fn_800E78B0(void* arg0, void* arg1) {
    CopyStringRange((char*)arg0 + 0x30, arg1, 0, -1);
}
