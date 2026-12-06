/* testmatstrx SUPPORT */
/* charset=ISO8859-1 */
/* lang=C99 */

/* test the |matstrx(3u)| subroutine */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************

  	Description:
	This program test the MATSTRX (LIBU) subroutine.

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<sys/types.h>		/* POSIX® */
#include	<sys/time.h>		/* POSIX® */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */
#include	<prognamevar.hh>	/* LIBDAM */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */


/* local variables */

constexpr cpcchar	strs[] = {
	"the",
	"cat",
	"jumped",
	"over",
	"the",
	"dog",
	"in",
	"the",
	"back",
	"",
	"yard",
	nullptr
} ; /* end array */


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv envv) {
    	prognamevar	pn(argc,argv,envv) ;
	int		ex = EXIT_SUCCESS ;
	int		rs = SR_OK ;
	printf("pn=%s\n",ccp(pn)) ;
	if ((rs >= 0) && (argc > 0)) {
	    int al = -1 ;
	    bool fcounted = false ;
	    for (int ai = 1 ; (ai < argc) && argv[ai] ; ai += 1) {
		ccharp ap = argv[ai] ;
		if (cmpstr(ap,"counted") == 0) {
		    fcounted = true ;
		} else {
		    printf("a=%s\n",ap) ;
		    if (fcounted) al = lenstr(ap) ;
		    if (int idx ; (idx = matstr(strs,ap,al)) >= 0) {
		        printf("mat idx=%d\n",idx) ;
		    } /* end if */
		} /* end if (configuration) */
	    } /* end for */
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


