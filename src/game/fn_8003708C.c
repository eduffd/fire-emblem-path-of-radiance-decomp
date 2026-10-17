void fn_8003712C(void*);

void fn_8003708C(void* arg0, unsigned char* arg1) {
    unsigned char* p;
    p = (unsigned char*)arg0;
    p[0x1ab] += arg1[0];
    p[0x1ac] += arg1[1];
    p[0x1ad] += arg1[2];
    p[0x1ae] += arg1[3];
    p[0x1af] += arg1[4];
    p[0x1b0] += arg1[5];
    p[0x1b1] += arg1[6];
    p[0x1b2] += arg1[7];
    fn_8003712C(arg0);
}
