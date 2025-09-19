#ifndef __LIMITS_H
#define __LIMITS_H

#if !defined(___DEFS_H)
#include <_defs.h>
#endif

#define CHAR_BIT 8

#if ('\x80' < 0)
#define CHAR_MAX 127
#define CHAR_MIN (-128)
#else
#define CHAR_MAX 255
#define CHAR_MIN 0
#endif

#define SCHAR_MAX 127
#define SCHAR_MIN (-128)
#define UCHAR_MAX 255

#define SHRT_MAX 0x7FFF		   //+ 32767 // 2*15 - 1
#define SHRT_MIN ((int)0x8000) //   32767 // - (2*15 - 1)
#define USHRT_MAX 0xFFFFU	   // 65535 // 2*16 - 1

#define INT_MAX 0x7FFF		  //+ 32767 // 2*15 - 1
#define INT_MIN ((int)0x8000) //   32767 // - (2*15 - 1)
#define UINT_MAX 0xFFFFU	  // 65535 // 2*16 - 1

#define LONG_MAX 0x7FFFFFFFL		 // + 2147483647 // 2*31 - 1
#define LONG_MIN ((long)0x80000000L) // -2147483647 // - (2*31 - 1)
#define ULONG_MAX 0xFFFFFFFFUL		 // 4294967295 // 2*32 - 1

#define MB_LEN_MAX 1
#endif
