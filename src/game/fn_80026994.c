extern char BMapMenuState[];
extern void fn_8003BE50(void *);

void fn_80026994(void) {
    fn_8003BE50(*(void **)(BMapMenuState + 4));
}