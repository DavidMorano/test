/* testgetnode HEADER */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* TESTGETNODE program */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

#ifndef	TESTGETNODE_INCLUDE
#define	TESTGETNODE_INCLUDE


#include	<envstandards.h>	/* ordered first to configure */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */


#define	VERSION		"0"
#define	WHATINFO	"@(#)TESTGETNODE "
#define	BANNER		"Test Get-Node"
#define	SEARCHNAME	"cal"
#define	VARPRNAME	"TESTGETNODE"

#ifndef	PROGRAMROOT
#define	PROGRAMROOT	"/usr/add-on/local"
#endif

#define	VARPROGRAMROOT1	"TESTGETNODE_PROGRAMROOT"
#define	VARPROGRAMROOT2	VARPRNAME
#define	VARPROGRAMROOT3	"PROGRAMROOT"

#define	VARBANNER	"TESTGETNODE_BANNER"
#define	VARSEARCHNAME	"TESTGETNODE_NAME"
#define	VARPROGTESTGETNODE	"TESTGETNODE_PROGTESTGETNODE"
#define	VAROPTS		"TESTGETNODE_OPTS"
#define	VARAFNAME	"TESTGETNODE_AF"
#define	VAREFNAME	"TESTGETNODE_EF"

#define	VARDEBUGFNAME	"TESTGETNODE_DEBUGFILE"
#define	VARDEBUGFD1	"TESTGETNODE_DEBUGFD"
#define	VARDEBUGFD2	"DEBUGFD"

#define	VARHOMEDNAME	"HOME"
#define	VARTMPDNAME	"TMPDIR"
#define	VARMAILDNAME	"MAILDIR"
#define	VARMAILDNAMES	"MAILDIRS"

#define	VARPRTESTGETNODE	"TESTGETNODE"

#define	CONFFNAME	"conf"
#define	LOGFNAME	"log/cal"
#define	HELPFNAME	"help"

#define	PO_OPTION	"option"

#define	LOGSIZE		(80*1024)


#endif /* TESTGETNODE_INCLUDE */


