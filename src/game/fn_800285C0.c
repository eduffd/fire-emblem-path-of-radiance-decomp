extern void *GetItemSlotByIndex(void *, int);

void *fn_800285C0(void *arg0) {
    return GetItemSlotByIndex(*(void **)((char *)arg0 + 0x0),
                       *(signed char *)((char *)arg0 + 0xA));
}