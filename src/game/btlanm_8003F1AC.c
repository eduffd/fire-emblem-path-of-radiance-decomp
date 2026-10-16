extern char lbl_802CA264[];

void* fn_8003F1AC(int arg) {
    return lbl_802CA264 + arg * 0xC;
}

unsigned char fn_8003F1C0(void* arg) {
    return *(unsigned char*)((char*)arg + 8);
}

void* fn_8003F1C8(void* arg) {
    return *(void**)((char*)arg + 0x190);
}

unsigned int fn_8003F1D0(void* arg, unsigned int mask) {
    return *(unsigned int*)arg & mask;
}

void fn_8003F1DC(void* arg, unsigned int mask) {
    *(unsigned int*)arg |= mask;
}

void fn_8003F1EC(void* arg, unsigned int val) {
    *(unsigned int*)((char*)arg + 0x194) = val;
}

void fn_8003F1F4(void* arg, unsigned int mask) {
    *(unsigned int*)arg &= ~mask;
}

unsigned int fn_8003F204(void* arg) {
    return *(unsigned int*)((char*)arg + 0x194);
}

unsigned char fn_8003F20C(void* arg) {
    return *(unsigned char*)((char*)arg + 0x19e);
}

unsigned char fn_8003F214(void* arg) {
    return *(unsigned char*)((char*)arg + 0x19f);
}

void* fn_8003F21C(void* arg) {
    return (char*)arg + 0x1a0;
}
