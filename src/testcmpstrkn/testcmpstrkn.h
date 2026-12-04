/* testcmpstrkn HEADER */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* TESTCMPSTRKN program */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

#ifndef	TESTCMPSTRKN_INCLUDE
#define	TESTCMPSTRKN_INCLUDE


#include	<envstandards.h>	/* ordered first to configure */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */


#define	VERSION		"0"
#define	WHATINFO	"@(#)TESTCMPSTRKN "
#define	BANNER		"Test Compare-String-Key-Numbered"
#define	SEARCHNAME	"testcmpstrkn"
#define	VARPRNAME	"TESTCMPSTRKN"

#ifndef	PROGRAMROOT
#define	PROGRAMROOT	"/usr/add-on/local"
#endif

#define	VARPROGRAMROOT1	"TESTCMPSTRKN_PROGRAMROOT"
#define	VARPROGRAMROOT2	VARPRNAME
#define	VARPROGRAMROOT3	"PROGRAMROOT"

#define	VARBANNER	"TESTCMPSTRKN_BANNER"
#define	VARSEARCHNAME	"TESTCMPSTRKN_NAME"
#define	VARPROGTESTCMPSTRKN	"TESTCMPSTRKN_PROGTESTCMPSTRKN"
#define	VAROPTS		"TESTCMPSTRKN_OPTS"
#define	VARAFNAME	"TESTCMPSTRKN_AF"
#define	VAREFNAME	"TESTCMPSTRKN_EF"

#define	VARDEBUGFNAME	"TESTCMPSTRKN_DEBUGFILE"
#define	VARDEBUGFD1	"TESTCMPSTRKN_DEBUGFD"
#define	VARDEBUGFD2	"DEBUGFD"

#define	VARHOMEDNAME	"HOME"
#define	VARTMPDNAME	"TMPDIR"
#define	VARMAILDNAME	"MAILDIR"
#define	VARMAILDNAMES	"MAILDIRS"

#define	VARPRTESTCMPSTRKN	"TESTCMPSTRKN"

#define	CONFFNAME	"conf"
#define	LOGFNAME	"log/cal"
#define	HELPFNAME	"help"

#define	PO_OPTION	"option"

#define	LOGSIZE		(80*1024)


#endif /* TESTCMPSTRKN_INCLUDE */


