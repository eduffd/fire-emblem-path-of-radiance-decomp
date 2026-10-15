extern int fn_8006135C();
extern void fn_80060F70(void* arg0, int arg1, void* arg2);
extern void fn_800581A4(void* arg0);
extern void fn_80067708(int arg0, int arg1, void* arg2, void* arg3);
extern void autoproc_setup_draw_state();

void fn_80058C6C(void* arg0) {
    int results[2];
    int i;
    char* entry;
    int* pr;
    void* work;

    work = *(void**)((char*)arg0 + 0x30);
    if (*(unsigned char*)((char*)work + 0x53) == 0) {
        results[0] = fn_8006135C(*(void**)((char*)work + 0x34), (char*)work + 0x56);
        results[1] = fn_8006135C(*(void**)((char*)work + 0x34), (char*)work + 0x5e);
        if (results[0] >= 0 && results[1] >= 0) {
            entry = *(char**)((char*)work + 0x40) + ((*(unsigned short*)((char*)work + 0x48) + *(unsigned short*)((char*)work + 0x4c)) % *(unsigned short*)((char*)work + 0x4e)) * 0x28;
            if (*(unsigned short*)((char*)work + 0x4c) == *(unsigned short*)((char*)work + 0x4e)) {
                *(unsigned short*)((char*)work + 0x48) = (*(unsigned short*)((char*)work + 0x48) + 1) % *(unsigned short*)((char*)work + 0x4e);
            } else {
                *(unsigned short*)((char*)work + 0x4c) = *(unsigned short*)((char*)work + 0x4c) + 1;
            }
            pr = results;
            for (i = 0; i < 2; i++) {
                fn_80060F70(*(void**)((char*)work + 0x34), *pr, entry);
                entry += 0xc;
                pr++;
            }
            *(unsigned short*)((char*)work + 0x4a) = *(unsigned short*)((char*)work + 0x4c) * *(unsigned char*)((char*)work + 0x51);
        }
    }
    fn_800581A4(*(void**)((char*)arg0 + 0x30));
    fn_80067708(2, 3, autoproc_setup_draw_state, *(void**)((char*)arg0 + 0x30));
}
