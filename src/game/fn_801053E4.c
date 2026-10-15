typedef unsigned char (*Comp)(unsigned short*, int);

struct Elem {
    unsigned char pad[16];
};

void* fn_801053E4(struct Elem* lo, struct Elem* hi, unsigned short* key, Comp comp) {
    int count = hi - lo;
    struct Elem* mid;
    int half;
    while (count > 0) {
        half = count / 2;
        mid = lo + half;
        if (comp((unsigned short*)mid, *key) != 0) {
            lo = mid + 1;
            count -= half + 1;
        } else {
            count = half;
        }
    }
    return lo;
}
