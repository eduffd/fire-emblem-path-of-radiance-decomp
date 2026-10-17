typedef struct Obj {
    unsigned char pad[0x10];
    unsigned char f10;
} Obj;

extern unsigned char* fn_80019F04(unsigned char);

unsigned char* fn_8014D8FC(Obj* arg) {
    return fn_80019F04(arg->f10);
}
