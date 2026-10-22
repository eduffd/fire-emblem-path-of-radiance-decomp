void fn_8003816C();

void fn_8003EA84(char* self, char* other) {
    unsigned char b = *(volatile unsigned char*)(self + 0x19f);
    fn_8003816C(other, *(unsigned char*)(self + 0x19e), b);
    *(unsigned int*)(self + 0x1a0) |= 2;
    *(unsigned int*)(other + 0x1a0) |= 4;
    *(char**)(self + 0x194) = other;
    *(char**)(other + 0x194) = self;
}
