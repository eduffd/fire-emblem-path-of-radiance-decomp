
extern unsigned int strlen(const char*);
extern int fn_800C9400(void* arg0, int arg1, int arg2, void* arg3, int arg4);

int fn_800D3534(void* arg0, char* arg1) {
    return fn_800C9400(arg0, 0, *(int*)arg0, arg1, strlen(arg1)) == 0;
}
