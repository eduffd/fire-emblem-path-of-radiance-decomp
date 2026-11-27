int fn_80006650(void* arg0, void* arg1) {
    short* a = (short*)arg0;
    short* b = (short*)arg1;

    if (a[2] < b[0]) {
        return 0;
    }
    if (b[2] < a[0]) {
        return 0;
    }
    if (a[3] < b[1]) {
        return 0;
    }
    return b[3] >= a[1];
}
