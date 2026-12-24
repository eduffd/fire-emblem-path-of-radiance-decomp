extern char BMapMenuState[];

void fn_800FBF54(void) {
    *(int*)(*(char**)(BMapMenuState + 0) + 0x1a0) |= 1;
}
