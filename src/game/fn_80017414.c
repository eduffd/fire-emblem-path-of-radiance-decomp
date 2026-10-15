unsigned short fn_8017A9B0(void* arg);
unsigned char fn_8017A9DC(void* arg);

void fn_80017414(unsigned short* out, void* obj) {
    out[0] = fn_8017A9B0(obj);
    out[1] = fn_8017A9B0(obj);
    out[2] = fn_8017A9B0(obj);
    out[3] = fn_8017A9B0(obj);
    out[4] = fn_8017A9B0(obj);
    out[5] = fn_8017A9B0(obj);
    *(unsigned char*)((char*)out + 0xc) = fn_8017A9DC(obj);
    *(unsigned char*)((char*)out + 0xd) = fn_8017A9DC(obj);
}
