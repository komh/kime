#ifndef __TOGGLE_H_
#define __TOGGLE_H_

#ifdef __cplusplus
extern "C" {
#endif

BOOL queryIMEHanEng( HWND hwnd );
VOID toggleIMEHanEng( HWND hwnd );
VOID callIMEHanja( HWND hwnd );
void removeIME( HWND hwnd );

#ifdef __cplusplus
}
#endif

#endif

