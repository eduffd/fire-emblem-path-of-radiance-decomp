extern void *GetItemSlotByIndex(char *, int);

void *fn_80164A24(void *arg0, int arg1) {
    return GetItemSlotByIndex((char *)(*(void **)((char *)arg0 + 0x58)), arg1);
}