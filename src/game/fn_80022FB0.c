int fn_80022FB0(int arg0) {
    int ret = arg0 & 0xFFFF;
    ret += arg0 << 16;
    return ret;
}
