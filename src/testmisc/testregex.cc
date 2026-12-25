/* testregex SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 */

/* test the |regex(3c)| subroutine */
/* version %I% last-modified %G% */

#define	CF_DEBUG	0		/* debugging */

/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************

  	Decription:
	This actually tests our implementation of what will become
	(eventually) the standard C-language library subroutine
	(maybe) |regex(3c)|.

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<regex>			/* C++STD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */
#include	<deb.hh>		/* LIBU */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */
import deb ;				/* debugging */

/* local defines */

#define	VARDFN		"TESTREGEX_DFN"

#ifndef	CF_DEBUG
#define	CF_DEBUG	0		/* debugging */
#endif


/* local namespaces */

using std::regex ;			/* type */


/* local typedefs */


/* external subroutines */


/* external variables */


/* local structures */


/* forward references */


/* local variables */

cbool		f_debug		= CF_DEBUG ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv envv) {
	int		ex = EXIT_SUCCESS ;
	int		rs = SR_OK ;
	if (ccp dfn = getourenv(envv,VARDFN)) {
	    if ((rs = DEBOPEN(dfn)) >= 0) {
		DEBPRINTF("ent\n") ;
	    }
	} /* end if (debugging) */
	if ((rs >= 0) && (argc > 1)) {
	    if (ccharp tstr = argv[1]) {
		charp rp{} ;
		printf("tstr=%s\n",tstr) ;
		for (int ai = 2 ; ai < argc ; ai += 1) {
		    ccharp sstr = argv[ai] ;
		    regex pat(argv[ai],regex::basic) ;
		    printf("sstr=%s\n",sstr) ;
		    {
		        if ((rp = strosub(tstr,sstr))) {
		            printf("for mat rp=%s\n",rp) ;
		        } else {
		            printf("for mat-no\n") ;
		        } /* end if (regex) */
		    } /* end block */
		    {
		        if ((rp = strrsub(tstr,sstr))) {
		            printf("bac mat rp=%s\n",rp) ;
		        } else {
		            printf("bac mat-no\n") ;
		        } /* end if (regex) */
		    } /* end block */
		    {
			if (regex_search(tstr,pat)) {
		            printf("reg mat rp=%s\n",tstr) ;
			} else {
		            printf("reg mat-no\n") ;
			}
		    } /* end block */
		} /* end for */
	    } /* end if */
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	DEBPRINTF("ret ex=%d rs=%d\n",ex,rs) ;
	DEBCLOSE ;
	return ex ;
} /* end subroutine (main) */


