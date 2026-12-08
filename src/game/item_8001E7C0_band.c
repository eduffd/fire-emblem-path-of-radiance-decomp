extern int strcmp(const char* arg0, const char* arg1);
extern unsigned char lbl_80268820[];

int fn_8001E7C0(const char* arg0) {
    if (strcmp(arg0, (char*)lbl_80268820 + 0x35d) == 0) {
        return 0x81;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x366) == 0) {
        return 0x81;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x371) == 0) {
        return 0x81;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x37d) == 0) {
        return 0x81;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x388) == 0) {
        return 0x81;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x394) == 0) {
        return 0x83;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x39d) == 0) {
        return 0x84;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x3a7) == 0) {
        return 0x84;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x3b3) == 0) {
        return 0x84;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x3bf) == 0) {
        return 0x85;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x3c8) == 0) {
        return 0x85;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x3d3) == 0) {
        return 0x86;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x3e0) == 0) {
        return 0x87;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x3ec) == 0) {
        return 0x87;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x3f6) == 0) {
        return 0x85;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x401) == 0) {
        return 0x81;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x40f) == 0) {
        return 0x81;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x41a) == 0) {
        return 0x85;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x42a) == 0) {
        return 0x85;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x436) == 0) {
        return 0x85;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x445) == 0) {
        return 0x83;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x453) == 0) {
        return 0x87;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x461) == 0) {
        return 0x87;
    } else {
        return strcmp(arg0, (char*)lbl_80268820 + 0x46f) != 0 ? 0xc : 0x85;
    }
}

int fn_8001EB44(const char* arg0) {
    if (strcmp(arg0, (char*)lbl_80268820 + 0x478) == 0) {
        return 0;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x47e) == 0) {
        return 1;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x484) == 0) {
        return 2;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x488) == 0) {
        return 3;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x48c) == 0) {
        return 4;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x492) == 0) {
        return 5;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x49a) == 0) {
        return 6;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x49f) == 0) {
        return 7;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x4a3) == 0) {
        return 8;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x188) == 0) {
        return 9;
    }
    else if (strcmp(arg0, (char*)lbl_80268820 + 0x4a9) == 0) {
        return 10;
    }
    if (strcmp(arg0, (char*)lbl_80268820 + 0x4ae) != 0) {
        return 0;
    }
    return 0xb;
}