extern void fn_8001C4FC();

typedef struct { int a; int b; } Pair;

void fn_80037E88(char *dst, char *src) {
    char *q;
    char *p;
    int i;

    if (src == dst) {
        return;
    }
    *(int *)(dst + 0x180) = 0;
    *(int *)(dst + 0x184) = 0;
    *(int *)(dst + 0x188) = *(int *)(src + 0x188);
    *(int *)(dst + 0x18c) = *(int *)(src + 0x18c);
    *(int *)(dst + 0x190) = *(int *)(src + 0x190);
    *(int *)(dst + 0x194) = *(int *)(src + 0x194);
    dst[0x198] = src[0x198];
    dst[0x199] = src[0x199];
    dst[0x19a] = src[0x19a];
    dst[0x19b] = src[0x19b];
    dst[0x19c] = src[0x19c];
    dst[0x19d] = src[0x19d];
    dst[0x19e] = src[0x19e];
    dst[0x19f] = src[0x19f];
    *(int *)(dst + 0x1a0) = *(int *)(src + 0x1a0);
    *(unsigned short *)(dst + 0x1a4) = *(unsigned short *)(src + 0x1a4);
    *(unsigned short *)(dst + 0x1a6) = *(unsigned short *)(src + 0x1a6);
    dst[0x1a8] = src[0x1a8];
    dst[0x1a9] = src[0x1a9];
    dst[0x1aa] = src[0x1aa];
    dst[0x1ab] = src[0x1ab];
    dst[0x1ac] = src[0x1ac];
    dst[0x1ad] = src[0x1ad];
    dst[0x1ae] = src[0x1ae];
    dst[0x1af] = src[0x1af];
    dst[0x1b0] = src[0x1b0];
    dst[0x1b1] = src[0x1b1];
    dst[0x1b2] = src[0x1b2];
    dst[0x1b4] = src[0x1b4];
    dst[0x1b5] = src[0x1b5];
    dst[0x1b6] = src[0x1b6];
    dst[0x1b7] = src[0x1b7];
    dst[0x1b8] = src[0x1b8];
    dst[0x1b9] = src[0x1b9];
    dst[0x1ba] = src[0x1ba];
    dst[0x1bb] = src[0x1bb];
    *(Pair *)(dst + 0x1bc) = *(Pair *)(src + 0x1bc);
    *(Pair *)(dst + 0x1c4) = *(Pair *)(src + 0x1c4);
    q = src;
    p = dst;
    for (i = 0; i < 4; i++) {
        fn_8001C4FC(p + 0x1cc, q + 0x1cc);
        fn_8001C4FC(p + 0x1ec, q + 0x1ec);
        q += 8;
        p += 8;
    }
    *(Pair *)(dst + 0x20c) = *(Pair *)(src + 0x20c);
    dst[0x214] = src[0x214];
    dst[0x21e] = src[0x21e];
    dst[0x215] = src[0x215];
    dst[0x21f] = src[0x21f];
    dst[0x216] = src[0x216];
    dst[0x220] = src[0x220];
    dst[0x217] = src[0x217];
    dst[0x221] = src[0x221];
    dst[0x218] = src[0x218];
    dst[0x222] = src[0x222];
    dst[0x219] = src[0x219];
    dst[0x223] = src[0x223];
    dst[0x21a] = src[0x21a];
    dst[0x224] = src[0x224];
    dst[0x21b] = src[0x21b];
    dst[0x225] = src[0x225];
    dst[0x21c] = src[0x21c];
    dst[0x226] = src[0x226];
    dst[0x21d] = src[0x21d];
    dst[0x227] = src[0x227];
    *(unsigned short *)(dst + 0x228) = *(unsigned short *)(src + 0x228);
    *(unsigned short *)(dst + 0x22a) = *(unsigned short *)(src + 0x22a);
    *(unsigned short *)(dst + 0x22c) = *(unsigned short *)(src + 0x22c);
    *(unsigned short *)(dst + 0x22e) = *(unsigned short *)(src + 0x22e);
    *(unsigned short *)(dst + 0x230) = *(unsigned short *)(src + 0x230);
    *(unsigned short *)(dst + 0x232) = *(unsigned short *)(src + 0x232);
    dst[0x234] = src[0x234];
    dst[0x235] = src[0x235];
    dst[0x236] = src[0x236];
}
