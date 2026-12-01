/* testcmpstrw HEADER */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* TESTCMPSTRW program */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

#ifndef	TESTCMPSTRW_INCLUDE
#define	TESTCMPSTRW_INCLUDE


#include	<envstandards.h>	/* ordered first to configure */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */


#define	VERSION		"0"
#define	WHATINFO	"@(#)TESTCMPSTRW "
#define	BANNER		"Test Compare-String-Write"
#define	SEARCHNAME	"cal"
#define	VARPRNAME	"TESTCMPSTRW"

#ifndef	PROGRAMROOT
#define	PROGRAMROOT	"/usr/add-on/local"
#endif

#define	VARPROGRAMROOT1	"TESTCMPSTRW_PROGRAMROOT"
#define	VARPROGRAMROOT2	VARPRNAME
#define	VARPROGRAMROOT3	"PROGRAMROOT"

#define	VARBANNER	"TESTCMPSTRW_BANNER"
#define	VARSEARCHNAME	"TESTCMPSTRW_NAME"
#define	VARPROGTESTCMPSTRW	"TESTCMPSTRW_PROGTESTCMPSTRW"
#define	VAROPTS		"TESTCMPSTRW_OPTS"
#define	VARAFNAME	"TESTCMPSTRW_AF"
#define	VAREFNAME	"TESTCMPSTRW_EF"

#define	VARDEBUGFNAME	"TESTCMPSTRW_DEBUGFILE"
#define	VARDEBUGFD1	"TESTCMPSTRW_DEBUGFD"
#define	VARDEBUGFD2	"DEBUGFD"

#define	VARHOMEDNAME	"HOME"
#define	VARTMPDNAME	"TMPDIR"
#define	VARMAILDNAME	"MAILDIR"
#define	VARMAILDNAMES	"MAILDIRS"

#define	VARPRTESTCMPSTRW	"TESTCMPSTRW"

#define	CONFFNAME	"conf"
#define	LOGFNAME	"log/cal"
#define	HELPFNAME	"help"

#define	PO_OPTION	"option"

#define	LOGSIZE		(80*1024)


#endif /* TESTCMPSTRW_INCLUDE */


