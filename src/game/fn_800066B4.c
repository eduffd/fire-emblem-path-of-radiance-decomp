void fn_800066B4(long long ticks, int* out_h, int* out_m, int* out_s) {
    unsigned int total = (unsigned int)(ticks / (*(unsigned int*)0x800000F8 >> 2));

    *out_s = total % 60;
    *out_m = (total / 60) % 60;
    *out_h = total / 3600;
}
