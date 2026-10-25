extern void fn_8017A5C4(char*, unsigned short);
extern void fn_8017A5EC(char*, int);

void fn_8004BCCC(char* obj, char* other) {
    fn_8017A5C4(other, *(short*)(obj + 0x15c));
    fn_8017A5EC(other, 0);
    fn_8017A5EC(other, 0);
}
