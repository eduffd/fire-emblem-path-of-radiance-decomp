char* GetItemSlot(char* arg0, int arg1) {
    return (char*)arg0 + (arg1 << 3) + 0x1CC;
}
