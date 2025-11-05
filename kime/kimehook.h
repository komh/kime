// 2001.05.25
#ifndef __KIMEHOOK_H__
#define __KIMEHOOK_H__

#define INCL_PM
#include <os2.h>

#include "kimedlg.h"
#include "khserver.h"

#ifdef __cplusplus
extern "C" {
#endif

typedef struct tagHOOKDATA
{
    HWND hd_hwndKime;
    HWND hd_hwndHIA;
    HWND hd_hwndIB;
    HWND hd_hwndKHS;
} HOOKDATA, *PHOOKDATA;

extern POPTDLGPARAM pKimeOpt __asm__("pKimeOpt");
#define kimeOpt (*pKimeOpt)

BOOL EXPENTRY installHook( HAB, PHOOKDATA );
VOID EXPENTRY uninstallHook( VOID );

#ifdef __cplusplus
}
#endif

#endif

