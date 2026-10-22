#define FP(p, o) (*(void* volatile*)((char*)(p) + (o)))

int fn_80036A24(unsigned char* arg0) {
    char* item;
    int off;
    char* obj;
    int total;
    int i;
    char* base;
    char* rec;
    unsigned char v;
    unsigned char cat;

    obj = *(char**)((char*)arg0 + 0x188);
    if (*(unsigned int*)(obj + 0x50) == 0) {
        return 0;
    }
    total = 0;
    i = 0;
    off = 0;
    while (i < (unsigned char)(((base = (char*)FP(obj, 0x50)) == 0) ? 0 : (*(unsigned int*)(base + 4) & 0xff))) {
        rec = (char*)FP(obj, 0x50) + off;
        if (*(unsigned int*)(rec + 8) != 0) {
            if ((item = rec + 8) == 0) {
                cat = 0;
            } else {
                v = arg0[i + 0x214];
                if (v <= *(unsigned char*)(item + 4)) {
                    cat = 0;
                } else if (v <= *(unsigned char*)(item + 5)) {
                    cat = 1;
                } else if (v <= *(unsigned char*)(item + 6)) {
                    cat = 2;
                } else {
                    cat = 3;
                }
            }
            switch (cat) {
            case 3:
                total += 1;
            case 2:
                total += 1;
            case 1:
                total += 1;
            }
        }
        off += 8;
        i += 1;
    }
    return total;
}
