void fn_8017A5C4(void* arg0, unsigned short arg1);
void fn_8017A5EC(void* arg0, unsigned char arg1);

void fn_800174A8(unsigned short* out, void* obj) {
    fn_8017A5C4(obj, out[0]);
    fn_8017A5C4(obj, out[1]);
    fn_8017A5C4(obj, out[2]);
    fn_8017A5C4(obj, out[3]);
    fn_8017A5C4(obj, out[4]);
    fn_8017A5C4(obj, out[5]);
    fn_8017A5EC(obj, *(unsigned char*)((char*)out + 0xc));
    fn_8017A5EC(obj, *(unsigned char*)((char*)out + 0xd));
}
