struct B8a {
    unsigned char a : 3;
    unsigned char b : 3;
    unsigned char c : 2;
};

void fn_8010446C(volatile void* a) {
    ((volatile struct B8a*)a)->a = 0;
}
