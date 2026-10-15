unsigned char fn_80105BC0(const void* arg0, int arg1);

void fn_800173B4(unsigned char* out, void* obj) {
    unsigned char result;
    result = fn_80105BC0((char*)obj + 0x1bc, 0);
    if (result != 0) {
        *out = 1;
    } else {
        *out = *(unsigned char*)(*(int*)((char*)obj + 0x190) + 8);
    }
}
