/* testbuffer HEADER */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* TESTBUFFER program */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

#ifndef	TESTBUFFERCONFIG_INCLUDE
#define	TESTBUFFERCONFIG_INCLUDE


#include	<envstandards.h>	/* ordered first to configure */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */


#define	VERSION		"0"
#define	WHATINFO	"@(#)TESTBUFFER "
#define	BANNER		"Test Buffer"
#define	SEARCHNAME	"cal"
#define	VARPRNAME	"TESTBUFFER"

#ifndef	PROGRAMROOT
#define	PROGRAMROOT	"/usr/add-on/local"
#endif

#define	VARPROGRAMROOT1	"TESTBUFFER_PROGRAMROOT"
#define	VARPROGRAMROOT2	VARPRNAME
#define	VARPROGRAMROOT3	"PROGRAMROOT"

#define	VARBANNER	"TESTBUFFER_BANNER"
#define	VARSEARCHNAME	"TESTBUFFER_NAME"
#define	VARPROGTESTBUFFER	"TESTBUFFER_PROGTESTBUFFER"
#define	VAROPTS		"TESTBUFFER_OPTS"
#define	VARAFNAME	"TESTBUFFER_AF"
#define	VAREFNAME	"TESTBUFFER_EF"

#define	VARDEBUGFNAME	"TESTBUFFER_DEBUGFILE"
#define	VARDEBUGFD1	"TESTBUFFER_DEBUGFD"
#define	VARDEBUGFD2	"DEBUGFD"

#define	VARHOMEDNAME	"HOME"
#define	VARTMPDNAME	"TMPDIR"
#define	VARMAILDNAME	"MAILDIR"
#define	VARMAILDNAMES	"MAILDIRS"

#define	VARPRTESTBUFFER	"TESTBUFFER"

#define	CONFFNAME	"conf"
#define	LOGFNAME	"log/cal"
#define	HELPFNAME	"help"

#define	PO_OPTION	"option"

#define	LOGSIZE		(80*1024)


#endif /* TESTBUFFERCONFIG_INCLUDE */


