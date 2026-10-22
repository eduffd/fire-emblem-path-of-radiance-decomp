unsigned char fn_800386B0(void* arg0);
void fn_8003868C(void* arg0, int val);
void fn_8003708C(void* arg0, unsigned char* arg1);

void fn_80034F40(void* arg0) {
    unsigned char* p;
    unsigned char* q;

    p = *(unsigned char**)((char*)arg0 + 0x280);
    q = *(unsigned char**)((char*)p + 0x190);
    if (q[8] == 0 || q[8] == 5) {
        p[0x19a] = *(unsigned char*)((char*)arg0 + 0x19a);
        fn_8003868C(*(void**)((char*)arg0 + 0x280), fn_800386B0(arg0));
    }
    fn_8003708C(*(void**)((char*)arg0 + 0x280), (unsigned char*)arg0 + 0x2d7);
    p = *(unsigned char**)((char*)arg0 + 0x280);
    p[0x1b4] = *(unsigned char*)((char*)arg0 + 0x1b4);
    p[0x1b5] = *(unsigned char*)((char*)arg0 + 0x1b5);
    p[0x1b6] = *(unsigned char*)((char*)arg0 + 0x1b6);
    p[0x1b7] = *(unsigned char*)((char*)arg0 + 0x1b7);
    p[0x1b8] = *(unsigned char*)((char*)arg0 + 0x1b8);
    p[0x1b9] = *(unsigned char*)((char*)arg0 + 0x1b9);
    p[0x1ba] = *(unsigned char*)((char*)arg0 + 0x1ba);
    p[0x1bb] = *(unsigned char*)((char*)arg0 + 0x1bb);
}
