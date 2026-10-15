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

void fn_8010455C(unsigned char* a, int mode) {
    int m = mode & 0xFF;
    switch (m) {
    case 1: {
        int v = (a[0] >> 5) & 7;
        if (v != 0) {
            ((struct B8a*)a)->a = v - 1;
        }
        v = ((*(unsigned short*)a) >> 7) & 7;
        if (v != 0) {
            ((struct H16*)a)->r = v - 1;
        }
        v = (a[1] >> 4) & 7;
        if (v != 0) {
            ((struct B1e*)((unsigned char*)a + 1))->e = v - 1;
        }
        v = (a[0] >> 2) & 7;
        if (v != 0) {
            ((struct B8a*)a)->b = v - 1;
        }
        v = (a[2] >> 5) & 7;
        if (v != 0) {
            ((struct B8a*)((unsigned char*)a + 2))->a = v - 1;
        }
        v = (a[2] >> 2) & 7;
        if (v != 0) {
            ((struct B8a*)((unsigned char*)a + 2))->b = v - 1;
        }
        break;
    }
    case 0: {
        int v = a[1] & 7;
        if (v != 0) {
            ((struct B8f*)((unsigned char*)a + 1))->f = v - 1;
        }
        break;
    }
    }
}
