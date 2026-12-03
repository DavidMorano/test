/* testuserdom HEADER */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* TESTUSERDOM program */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

#ifndef	TESTUSERDOM_INCLUDE
#define	TESTUSERDOM_INCLUDE


#include	<envstandards.h>	/* ordered first to configure */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */


#define	VERSION		"0"
#define	WHATINFO	"@(#)TESTUSERDOM "
#define	BANNER		"Test User-Domain"
#define	SEARCHNAME	"testuserdom"
#define	VARPRNAME	"TESTUSERDOM"

#ifndef	PROGRAMROOT
#define	PROGRAMROOT	"/usr/add-on/local"
#endif

#define	VARPROGRAMROOT1	"TESTUSERDOM_PROGRAMROOT"
#define	VARPROGRAMROOT2	VARPRNAME
#define	VARPROGRAMROOT3	"PROGRAMROOT"

#define	VARBANNER	"TESTUSERDOM_BANNER"
#define	VARSEARCHNAME	"TESTUSERDOM_NAME"
#define	VARPROGTESTUSERDOM	"TESTUSERDOM_PROGTESTUSERDOM"
#define	VAROPTS		"TESTUSERDOM_OPTS"
#define	VARAFNAME	"TESTUSERDOM_AF"
#define	VAREFNAME	"TESTUSERDOM_EF"

#define	VARDEBUGFNAME	"TESTUSERDOM_DEBUGFILE"
#define	VARDEBUGFD1	"TESTUSERDOM_DEBUGFD"
#define	VARDEBUGFD2	"DEBUGFD"

#define	VARHOMEDNAME	"HOME"
#define	VARTMPDNAME	"TMPDIR"
#define	VARMAILDNAME	"MAILDIR"
#define	VARMAILDNAMES	"MAILDIRS"

#define	VARPRTESTUSERDOM	"TESTUSERDOM"

#define	CONFFNAME	"conf"
#define	LOGFNAME	"log/cal"
#define	HELPFNAME	"help"

#define	PO_OPTION	"option"

#define	LOGSIZE		(80*1024)


#endif /* TESTUSERDOM_INCLUDE */


