/* testmatstrx HEADER */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* TESTMATSTRX program */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

#ifndef	TESTMATSTRX_INCLUDE
#define	TESTMATSTRX_INCLUDE


#include	<envstandards.h>	/* ordered first to configure */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */


#define	VERSION		"0"
#define	WHATINFO	"@(#)TESTMATSTRX "
#define	BANNER		"Test Mtch-String"
#define	SEARCHNAME	"cal"
#define	VARPRNAME	"TESTMATSTRX"

#ifndef	PROGRAMROOT
#define	PROGRAMROOT	"/usr/add-on/local"
#endif

#define	VARPROGRAMROOT1	"TESTMATSTRX_PROGRAMROOT"
#define	VARPROGRAMROOT2	VARPRNAME
#define	VARPROGRAMROOT3	"PROGRAMROOT"

#define	VARBANNER	"TESTMATSTRX_BANNER"
#define	VARSEARCHNAME	"TESTMATSTRX_NAME"
#define	VARPROGTESTMATSTRX	"TESTMATSTRX_PROGTESTMATSTRX"
#define	VAROPTS		"TESTMATSTRX_OPTS"
#define	VARAFNAME	"TESTMATSTRX_AF"
#define	VAREFNAME	"TESTMATSTRX_EF"

#define	VARDEBUGFNAME	"TESTMATSTRX_DEBUGFILE"
#define	VARDEBUGFD1	"TESTMATSTRX_DEBUGFD"
#define	VARDEBUGFD2	"DEBUGFD"

#define	VARHOMEDNAME	"HOME"
#define	VARTMPDNAME	"TMPDIR"
#define	VARMAILDNAME	"MAILDIR"
#define	VARMAILDNAMES	"MAILDIRS"

#define	VARPRTESTMATSTRX	"TESTMATSTRX"

#define	CONFFNAME	"conf"
#define	LOGFNAME	"log/cal"
#define	HELPFNAME	"help"

#define	PO_OPTION	"option"

#define	LOGSIZE		(80*1024)


#endif /* TESTMATSTRX_INCLUDE */


