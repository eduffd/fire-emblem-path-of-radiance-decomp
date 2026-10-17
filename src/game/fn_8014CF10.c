typedef struct Work {
    unsigned char pad[0x544];
    signed char count;
    unsigned char pairs[128][2];
} Work;

void fn_8014CF10(Work* w, unsigned char b0, unsigned char b1) {
    w->pairs[w->count][0] = b0;
    w->pairs[w->count][1] = b1;
    w->count++;
}
