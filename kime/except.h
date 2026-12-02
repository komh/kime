#ifndef __EXCEPT_H__
#define __EXCEPT_H__

#include <os2.h>
#include <stdio.h>

#ifdef __cplusplus
extern "C" {
#endif

#define EXCEPTF_NONE    0x00    /* No except */
#define EXCEPTF_PROG    0x01    /* Program only */
#define EXCEPTF_HANGUL  0x02    /* Shift+Space is used for Hangul key */
#define EXCEPTF_HANJA   0x04    /* Ctrl+Space is used For Hanja key */

char *exceptCreateListBuf( const char *filename );
void exceptDestroyListBuf( char *buf );
int exceptQueryCount( char *buf );
void exceptQueryName( char *buf, int index, char *name, int len );
LONG exceptFindName( char *buf, char *name );

#ifdef __cplusplus
}
#endif

#endif
