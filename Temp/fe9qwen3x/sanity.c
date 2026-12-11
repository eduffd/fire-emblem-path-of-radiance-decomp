typedef unsigned int u32;
typedef int s32;

/* trivial: confirm the toolchain compiles + disassembles */
u32 sanity(u32 x) {
    return x + 1;
}