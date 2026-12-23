/* testsixsub SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 */

/* test the |sixsub(3c)| subroutine */
/* version %I% last-modified %G% */

#define	CF_DEBUG	0		/* debugging */

/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************

  	Decription:
	This tests the |sixsub(3u)| and |sixsub(3uc)| families of
	subroutines.

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */
#include	<sixsub.h>		/* LIBUC */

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

local int testplain	(int,con mainv) noex ;
local int testcase	(int,con mainv) noex ;


/* local variables */

cbool		f_debug		= CF_DEBUG ;
cbool		f_case		= true ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv) {
	int		ex = EXIT_SUCCESS ;
	int		rs = SR_OK ;
	if (argc > 1) {
	    if (rs >= 0) {
		rs = testplain(argc,argv) ;
	    }
	    if ((rs >= 0) && f_case) {
		rs = testcase(argc,argv) ;
	    }
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


/* local subroutines */

local int testplain(int argc,con mainv argv) noex {
    	int		rs = SR_OK ;
        if (ccharp tstr = argv[1]) {
            charp rp{} ;
            printf("tstr=%s\n",tstr) ;
            for (int ai = 2 ; ai < argc ; ai += 1) {
                ccharp sstr = argv[ai] ;
                printf("sstr=%s\n",sstr) ;
                {
                    if (int si = siosub(tstr,sstr) ; si >= 0) {
                        printf("for mat si=%d\n",si) ;
                    } else {
                        printf("for mat-no\n") ;
                    } /* end if (sixsub) */
                } /* end block */
                {
                    if (int si = sirsub(tstr,sstr) ; si >= 0) {
                        printf("bac mat si=%d\n",si) ;
                    } else {
                        printf("bac mat-no\n") ;
                    } /* end if (sixsub) */
                } /* end block */
		if (rs < 0) break ;
            } /* end for */
        } /* end if */
	return rs ;
} /* end subroutine (testplain) */

local int testcase(int argc,con mainv argv) noex {
    	int		rs = SR_OK ;
	if (ccharp tstr = argv[1]) {
	    charp rp{} ;
	    printf("tstr=%s\n",tstr) ;
	    for (int ai = 2 ; ai < argc ; ai += 1) {
		ccharp sstr = argv[ai] ;
		printf("sstr=%s\n",sstr) ;
		{
                    if (int si = siosubfc(tstr,-1,sstr) ; si >= 0) {
                        printf("for mat si=%d\n",si) ;
		    } else {
		        printf("for mat-no\n") ;
		    } /* end if (sixsub) */
		} /* end block */
		{
                    if (int si = sirsubfc(tstr,-1,sstr) ; si >= 0) {
		        printf("bac mat si=%d\n",si) ;
		    } else {
		        printf("bac mat-no\n") ;
		    } /* end if (sixsub) */
		} /* end block */
		if (rs < 0) break ;
	    } /* end for */
	} /* end if */
	return rs ;
} /* end subroutine (testcase) */


