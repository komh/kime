#include <os2.h>
#include <os2im.h>
#include "toggle.h"

BOOL queryIMEHanEng( HWND hwnd )
{
    HIMI himi;
    ULONG ulInputMode, ulConversionMode;

    ImGetInstance( hwnd, &himi );

    ImQueryIMMode( himi, &ulInputMode, &ulConversionMode );

    ImReleaseInstance( hwnd, himi );

    return ( ulInputMode & IMI_IM_NLS_HANGEUL ) ? TRUE : FALSE;
}

VOID toggleIMEHanEng( HWND hwnd )
{
    HWND hwndIm;
    HIMI himi;
    ULONG ulInputMode, ulConversionMode;

    ImGetInstance( hwnd, &himi );

    ImQueryIMMode( himi, &ulInputMode, &ulConversionMode );

    ulInputMode ^= IMI_IM_NLS_HANGEUL;

    ImSetIMMode( himi, ulInputMode, ulConversionMode );

    ImReleaseInstance( hwnd, himi );
}

VOID callIMEHanja( HWND hwnd )
{
    HIMI himi;
    ULONG ulInputMode, ulConversionMode;

    ImGetInstance( hwnd, &himi );

    ImQueryIMMode( himi, &ulInputMode, &ulConversionMode );

    ulInputMode |= IMI_IM_IME_ON;

    ImSetIMMode( himi, ulInputMode, ulConversionMode );

    ImReleaseInstance( hwnd, himi );
}

VOID removeIME( HWND hwnd )
{
    HIMI himi;

    ImGetInstance( hwnd, &himi );

    ImSetCurrentIME( himi, SCI_NOIME, 0 );

    ImReleaseInstance( hwnd, himi );
}
