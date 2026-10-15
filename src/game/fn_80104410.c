struct B8a {
    unsigned char a : 3;
    unsigned char b : 3;
    unsigned char c : 2;
};

struct H16 {
    unsigned short p : 3;
    unsigned short q : 3;
    unsigned short r : 3;
};

struct B1e {
    unsigned char x : 1;
    unsigned char e : 3;
    unsigned char f : 3;
    unsigned char g : 1;
};

struct B8f {
    unsigned char d : 2;
    unsigned char e : 3;
    unsigned char f : 3;
};

void fn_80104410(volatile void* a) {
    ((volatile struct B8a*)a)->a = 0;
    ((volatile struct H16*)a)->r = 0;
    ((volatile struct B1e*)((volatile unsigned char*)a + 1))->e = 0;
    ((volatile struct B8a*)a)->b = 0;
    ((volatile struct B8f*)((volatile unsigned char*)a + 1))->f = 0;
    ((volatile struct B8a*)((volatile unsigned char*)a + 2))->a = 0;
    ((volatile struct B8a*)((volatile unsigned char*)a + 2))->b = 0;
}
