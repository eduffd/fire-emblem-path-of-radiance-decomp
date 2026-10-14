#include "stddef.h"

extern int OSGetConsoleType(void);
extern int InitializeUART(unsigned long baudRate);
extern int WriteUARTN(void* buf, unsigned long len);
extern void __TRK_write_console(int param_0, unsigned char* data, size_t* size, int param_3);

static int lbl_803687F8;

int __write_console(int param_0, unsigned char* data, size_t* size, int param_3)
{
    int ret;

    if ((OSGetConsoleType() & 0x20000000) == 0) {
        ret = 0;
        if (lbl_803687F8 == 0) {
            ret = InitializeUART(0xE100);
            if (ret == 0)
                lbl_803687F8 = 1;
        }
        if (ret != 0)
            return 1;
        if (WriteUARTN(data, *size) != 0) {
            *size = 0;
            return 1;
        }
    }

    __TRK_write_console(param_0, data, size, param_3);
    return 0;
}
