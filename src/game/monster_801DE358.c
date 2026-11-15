extern void* memset(void*, int, int);

void fn_801DE378(void* arg0) {
    memset(arg0, 0, 0x1ea);
    *(unsigned short*)((char*)arg0 + 2) = 0;
    *(unsigned short*)(arg0) = 0;
    *(unsigned short*)((char*)arg0 + 0x1e) = 0;
}
