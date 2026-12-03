/* testuserdom_main SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* test program (TESTUSERDOM) */
/* version %I% last-modified %G% */

#define	CF_DEBUG	1		/* debugging */

/* revision history:

	= 1998-04-13, David A-D- Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 1998 David A­D­ Morano.  All rights reserved. */
/* Use is subject to license terms. */

/*******************************************************************************

  	Description:
	This little diddy test the |getdnodedmain(3uc)| subroutine.

	Synopsis:
	$ testuserdom.x <user(s)>

	Arguments:
	<user(s)>	username(s) to lookup 

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<sys/types.h>		/* POSIX® */
#include	<sys/param.h>		/* POSIX® */
#include	<unistd.h>		/* POSIX® */
#include	<netdb.h>		/* POSIX® */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<getnodedomain.h>	/* LIBUC */
#include	<userdom.hh>		/* LIBUC */
#include	<mapex.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */
#include	<deb.hh>		/* LIBU |DEBPRINTF(3u)| */
#include	<prognamevar.hh>	/* LIBDAM */

#pragma		GCC dependency		"mod/libutil.ccm"
#pragma		GCC dependency		"mod/deb.ccm"

import libutil ;			/* |lenstr(3u)| */
import userdom ;			/* object USERDOM */
import deb ;				/* debugging */

/* local defines */

#ifndef	CF_DEBUG
#define	CF_DEBUG	0		/* debugging */
#endif

#define	VARDFN		"TESTUSERDOM_DFN"


/* local namespaces */


/* local typedefs */


/* external subroutines */


/* external variables */


/* local structures */


/* forward references */


/* local variables */

cint			dlen		= MAXHOSTNAMELEN ;
cbool			f_debug		= CF_DEBUG ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv envv) {
    	prognamevar	pn(argc,argv,envv) ;
    	cnullptr	np{} ;
    	int		ex = EXIT_SUCCESS ;
	int		rs = SR_OK ;
	int		rs1 ;
	if (ccharp cp = getourenv(envv,VARDFN)) {
	    rs = DEBOPEN(cp) ;
	    DEBPRINTF("starting pn=%s rs=%d\n",ccp(pn),rs) ;
	} /* end if (debugging) */
	if ((rs >= 0) && (argc > 1)) {
	    if (userdom ud ; (rs = ud.open) >= 0) {
	        char	dbuf[dlen + 1] = {} ;
	        for (int ai = 1 ; (ai < argc) && argv[ai] ; ai += 1) {
		    if (ccp un = argv[ai] ; un[0]) {
	                if ((rs = ud.find(dbuf,dlen,un)) >= 0) {
		            printf("  user=%s\n",un) ;
		            printf("domain=%s\n",dbuf) ;
	                } /* end if (getnodedomain) */
		    } /* end if (non-empty) */
	        } /* end for */
	        rs1 = ud.close() ;
		if (rs >= 0) rs = rs1 ;
	    } /* end if (userdom) */
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = mapex(np,rs) ;
	} /* end if (error) */
	DEBPRINTF("ret ex=%d rs=%d\n",ex,rs) ;
	DEBCLOSE ;
	return ex ;
} /* end subroutine (main) */


