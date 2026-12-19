/* teststrxsub SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 */

/* test the |strxsub(3c)| subroutine */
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
	(maybe) |strxsub(3c)|.

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */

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

cbool		f_debug		= CF_DEBUG ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv) {
	int		rs = SR_OK ;
	int		ex = EXIT_SUCCESS ;
	if (argc > 1) {
	    if (ccharp tstr = argv[1]) {
		charp rp{} ;
		printf("tstr=%s\n",tstr) ;
		for (int ai = 2 ; ai < argc ; ai += 1) {
		    ccharp sstr = argv[ai] ;
		    printf("sstr=%s\n",sstr) ;
		    {
		        if ((rp = strosub(tstr,sstr))) {
		            printf("for mat rp=%s\n",rp) ;
		        } else {
		            printf("for mat-no\n") ;
		        } /* end if (strxsub) */
		    } /* end block */
		    {
		        if ((rp = strrsub(tstr,sstr))) {
		            printf("bac mat rp=%s\n",rp) ;
		        } else {
		            printf("bac mat-no\n") ;
		        } /* end if (strxsub) */
		    } /* end block */
		} /* end for */
	    } /* end if */
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


