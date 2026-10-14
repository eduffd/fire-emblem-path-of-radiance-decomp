/**
 * main_TRK.c
 * Description:
 */

#include <PowerPC_EABI_Support/MetroTRK/MetroTRK/Portable/main_TRK.h>
#include <PowerPC_EABI_Support/MetroTRK/utils/common/MWTrace.h>

static DSError TRK_mainError;

DSError TRK_main(void) {
    MWTRACE(1, "TRK_Main \n");
    TRK_mainError = TRKInitializeNub();

    if (TRK_mainError == DS_NoError) {
        TRKNubWelcome();
        TRKNubMainLoop();
    }

    TRK_mainError = TRKTerminateNub();
    return TRK_mainError;
}
