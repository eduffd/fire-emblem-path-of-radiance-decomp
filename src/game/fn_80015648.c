
int fn_80015648(unsigned char x, unsigned char y) {
    if (x == y) {
        return 0;
    }
    if (x == 1 || y == 1) {
        return 1;
    }
    return 2;
}
