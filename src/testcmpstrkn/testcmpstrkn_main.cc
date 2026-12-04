/* testcmpstrkn_main SUPPORT */
/* charset=ISO8859-1 */
/* lang=C99 */

/* test the |cmpstrkn(3c)| subroutine */
/* version %I% last-modified %G% */

#define	CF_DEBUG	0		/* debugging */

/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************

  	Decription:
	Test the |cmpstrkn(3u)| subroutine.

	Usage:
	$ testcmpstrkn.x <environment-variable>

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<ucmpx.h>		/* LIBU */
#include	<strnul.hh>		/* LIBU */
#include	<localmisc.h>		/* LIBU (COLUMNS) */
#include	<prognamevar.hh>	/* LIBDAM */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */

/* local defines */

#ifndef	CF_DEBUG
#define	CF_DEBUG	0		/* debugging */
#endif


/* local namespaces */


/* local typedefs */


/* external subroutines */


/* external variables */


/* local structures */


/* forward references */


/* local variables */

cint		maxcols		= (COLUMNS - 20) ;
cint		n		= 30 ;
cbool		f_debug		= CF_DEBUG ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv envv) {
    	prognamevar	pn(argc,argv,envv) ;
	cnullptr	np{} ;
	int		rs = SR_OK ;
	int		ex = EXIT_SUCCESS ;
	printf("pn=%s\n",ccp(pn)) ;
	if (argc > 1) {
	    for (int ai = 1 ; ai < argc ; ai += 1) {
		ccharp sstr = argv[ai] ;
		ccharp ep ;
		printf("sstr=%s\n",sstr) ;
		for (int j = 0 ; (ep = envv[j]) != np ; j += 1) {
		    if (cmpstrkn(ep,sstr,n) == 0) {
			strnul es(ep,maxcols) ;
		        printf("cmp %s\n",ccp(es)) ;
		    } else {
		        printf("cmp-no\n") ;
		    } /* end if (cmpstrkn) */
		} /* end if (envv) */
	    } /* end for */
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


