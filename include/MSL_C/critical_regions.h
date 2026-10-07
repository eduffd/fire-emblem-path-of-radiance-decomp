#ifndef _CRITICAL_REGIONS_H
#define _CRITICAL_REGIONS_H

enum critical_regions {
    atexit_funcs_access,
    malloc_pool_access,
    stdin_access,
    stdout_access,
    stderr_access,
    files_access,
    console_status_access,
    signal_funcs_access,
    thread_access,
};

extern void __begin_critical_region(enum critical_regions);
extern void __end_critical_region(enum critical_regions);

#endif
