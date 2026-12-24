void *GetItemSlotByIndex(char *arg0, int arg1) {
    if (arg1 >= 0 && arg1 < 4) {
        return (void *)(arg0 + (arg1 << 3) + 0x1cc);
    }
    if (arg1 >= 4 && arg1 < 8) {
        return (void *)(arg0 + ((arg1 - 4) << 3) + 0x1ec);
    }
    return 0;
}
