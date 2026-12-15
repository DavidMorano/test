/* testbuffer_main SUPPORT (testbuffer) */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* this is a small test for the BUFFER object */
/* version %I% last-modified %G% */

#define	CF_DEBUG	1		/* special debugging */

/* revision history:

	= 2001-11-01, David A­D­ Morano
	This subroutine was originally written to facilitate
	testing of software writen for RightCore Network Services.

*/

/* Copyright © 2001 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************

  	Name:
	testbuffer

	Description:
	This is a small test of the BUFFER object.

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usupport.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<buffer.h>		/* LIBUC */
#include	<mapex.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */
#include	<dprint.hh>		/* LIBU |DPRINTF(3u)| */
#include	<libdebug.h>		/* LIBDEBUG |DEBUGPRINTF(3debug)| */
#include	<prognamevar.hh>	/* LIBDAM */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */

/* local defines */

#ifndef	CF_DEBUG
#define	CF_DEBUG	0		/* special debugging */
#endif

#define	VDFN		"TESTBUFFER_DFN"

#define	N		10


/* imported namespaces */


/* type-defs */


/* external subroutines */


/* external variables */


/* local structures */


/* forward references */

local int procbuf(int,con mainv,con mainv) noex ;


/* local variables */

enum progmodes {
    	progmode_testbuffer,
    	progmode_testprog,
    	progmode_x,
	progmode_overlast
} ; /* end enum */

constexpr cpcchar	prognames[] = {
    	[progmode_testbuffer]	= "testbuffer",
    	[progmode_testprog]	= "testprog",
	[progmode_x]		= "x",
	[progmode_overlast]	= nullptr
} ; /* end array (prognames) */

constexpr mapex_map	mapexs[] = {
	{ SR_NOENT,	EX_NOUSER	},
	{ SR_AGAIN,	EX_TEMPFAIL	},
	{ SR_DEADLK,	EX_TEMPFAIL	},
	{ SR_NOLCK,	EX_TEMPFAIL	},
	{ SR_TXTBSY,	EX_TEMPFAIL	},
	{ SR_ACCESS,	EX_NOPERM	},
	{ SR_REMOTE,	EX_PROTOCOL	},
	{ SR_NOSPC,	EX_TEMPFAIL	},
	{ SR_INTR,	EX_INTR		},
	{ SR_EXIT,	EX_TERM		},
	{ SR_DOM,	EX_NOPROG	},
	{ 0, 		0		}
} ; /* end array (mapexs) */

cbool			f_debug		= CF_DEBUG ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv envv) {
	int		ex = EX_OK ;
	int		rs ;
	int		rs1 ;
	if (ccp cp = getourenv(envv,VDFN)) {
	    rs = DEBUGOPEN(cp) ;
	    DEBUGPRINTF("ent rs=%d\n",rs) ;
	} /* end if debugging) */
	if (rs >= 0) {
	    rs = procbuf(argc,argv,envv) ;
	} /* end if (ok) */
	(void) rs1 ;
	if ((ex == EX_OK) && (rs < 0)) {
	    ex = mapex(mapexs,rs) ;
	} /* end if (error) */
	DEBUGPRINTF("ret ex=%d rs=%d\n",ex,rs) ;
	DEBUGCLOSE ;
	return ex ;
} /* end subroutine (main) */


/* local subroutines */

local int procbuf(int argc,con mainv argv,con mainv envv) noex {
    	int		rs ;
	int		rs1 ;
	(void) argc ;
	(void) argv ;
	(void) envv ;
	if (buffer bo ; (rs = bo.start) >= 0) {
	    for (int i = 0 ; i < N ; i += 1) {
		switch (i) {
		case 0:
		    rs = bo.strw("hello") ;
		    break ;
		case 1:
		    rs = bo.blanks(1) ;
		    break ;
		case 2:
		    rs = bo.strw("world!") ;
		    break ;
		case 3:
		    rs = bo.chr('\n') ;
		    break ;
		} /* end switch */
		if (rs < 0) break ;
	    } /* end for */
	    if (rs >= 0) {
		if (ccp sp ; (rs = bo.get(&sp)) >= 0) {
		    printf("%s",sp) ;
		} /* end if (buffer_get_ */
	    } /* end if (ok) */
	    rs1 = bo.finish ;
	    if (rs >= 0) rs = rs1 ;
	} /* end if (buffer) */
	return rs ;
} /* end subroutine (procbuf) */


