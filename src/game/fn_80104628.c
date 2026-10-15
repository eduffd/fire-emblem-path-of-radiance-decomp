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

int fn_80104628(volatile unsigned char* a, int mode) {
    int c = 0;
    int m;
    int v;
    unsigned int local;
    unsigned char* p;
    if (((a[0] >> 5) & 7) != 0) {
        c = 1;
    }
    if ((((*(volatile unsigned short*)a) >> 7) & 7) != 0) {
        c++;
    }
    if (((a[1] >> 4) & 7) != 0) {
        c++;
    }
    if (((a[0] >> 2) & 7) != 0) {
        c++;
    }
    if ((a[1] & 7) != 0) {
        c++;
    }
    if (c == 0) {
        return 0;
    }
    local = *(volatile unsigned int*)a;
    p = (unsigned char*)&local;
    m = mode & 0xFF;
    switch (m) {
    case 1:
        v = (p[0] >> 5) & 7;
        if (v != 0) {
            ((struct B8a*)p)->a = v - 1;
        }
        v = ((*(unsigned short*)p) >> 7) & 7;
        if (v != 0) {
            ((struct H16*)p)->r = v - 1;
        }
        v = (p[1] >> 4) & 7;
        if (v != 0) {
            ((struct B1e*)(p + 1))->e = v - 1;
        }
        v = (p[0] >> 2) & 7;
        if (v != 0) {
            ((struct B8a*)p)->b = v - 1;
        }
        v = (p[2] >> 5) & 7;
        if (v != 0) {
            ((struct B8a*)(p + 2))->a = v - 1;
        }
        v = (p[2] >> 2) & 7;
        if (v != 0) {
            ((struct B8a*)(p + 2))->b = v - 1;
        }
        break;
    case 0:
        v = p[1] & 7;
        if (v != 0) {
            ((struct B8f*)(p + 1))->f = v - 1;
        }
        break;
    }
    c = 0;
    if (((((volatile unsigned char*)&local)[0] >> 5) & 7) != 0) {
        c = 1;
    }
    if ((((*(volatile unsigned short*)&local) >> 7) & 7) != 0) {
        c++;
    }
    if (((((volatile unsigned char*)&local)[1] >> 4) & 7) != 0) {
        c++;
    }
    if (((((volatile unsigned char*)&local)[0] >> 2) & 7) != 0) {
        c++;
    }
    if ((((volatile unsigned char*)&local)[1] & 7) != 0) {
        c++;
    }
    if (c == 0) {
        return 1;
    }
    return 0;
}
