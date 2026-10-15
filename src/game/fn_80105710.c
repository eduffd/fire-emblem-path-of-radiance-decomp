extern int item_id_category(unsigned int);
extern int fn_80019E04(unsigned int);

int fn_80105710(void* arg0) {
    int i;
    if (*(unsigned char*)((char*)arg0 + 0x1b) == 0) {
        return 0;
    }
    for (i = 0; i < *(unsigned char*)((char*)arg0 + 0x1b); i++) {
        unsigned int v = *(unsigned int*)(*(unsigned int*)((char*)arg0 + 0x20) + 4 * i);
        switch (item_id_category(v) & 0xFF) {
        case 3:
            return fn_80019E04(*(unsigned int*)(*(unsigned int*)((char*)arg0 + 0x20) + 4 * i));
        case 0:
            break;
        }
    }
    return 0;
}
