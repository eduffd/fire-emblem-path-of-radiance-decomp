extern unsigned char BMapMenuState[0x18];

void fn_80074C30(void* arg0) {
    *(int*)((char*)arg0 + 0xc) = *(int*)(BMapMenuState + 4);
}