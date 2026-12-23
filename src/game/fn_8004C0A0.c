extern void* GetBMap(void);
extern void fn_80040B1C(char*, int, int);

void fn_8004C0A0(char* obj) {
    fn_80040B1C(GetBMap(), (int)*(float*)(obj + 4), (int)*(float*)(obj + 8));
}
