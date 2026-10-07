void _ExitProcess();
void __destroy_global_chain();
void __kill_critical_regions();
void __begin_critical_region(int level);
void __end_critical_region(int level);
extern void fn_802340D8(int sig);

extern int __aborting;
extern void (*__atexit_funcs[64])(void);
extern int __atexit_curr_func;
extern void (*__stdio_exit)(void);
extern void (*__console_exit)(void);
extern void (*_dtors[])(void);

void fn_8022CF78(void) {
    fn_802340D8(1);
    __aborting = 1;
    __begin_critical_region(0);

    while (__atexit_curr_func > 0) {
        __atexit_funcs[--__atexit_curr_func]();
    }

    __end_critical_region(0);
    __kill_critical_regions();

    if (__console_exit != 0) {
        __console_exit();
        __console_exit = 0;
    }

    _ExitProcess();
}

void exit(int status) {
    void (**dtor)(void);

    if (!__aborting) {
        __begin_critical_region(0);
        __end_critical_region(0);
        __destroy_global_chain();

        dtor = _dtors;
        while (*dtor != 0) {
            (*dtor)();
            dtor++;
        }

        if (__stdio_exit != 0) {
            __stdio_exit();
            __stdio_exit = 0;
        }
    }

    __begin_critical_region(0);

    while (__atexit_curr_func > 0) {
        __atexit_funcs[--__atexit_curr_func]();
    }

    __end_critical_region(0);
    __kill_critical_regions();

    if (__console_exit != 0) {
        __console_exit();
        __console_exit = 0;
    }

    _ExitProcess();
}
