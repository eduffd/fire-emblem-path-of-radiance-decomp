extern void *fn_80037BD0(void *, int);

void *fn_800285C0(void *arg0) {
    return fn_80037BD0(*(void **)((char *)arg0 + 0x0),
                       *(signed char *)((char *)arg0 + 0xA));
}