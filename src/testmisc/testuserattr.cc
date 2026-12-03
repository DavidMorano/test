/* testuserattr SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* test program */
/* version %I% last-modified %G% */


/* revision history:

	= 1998-04-13, David A-D- Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 1998 David A­D­ Morano.  All rights reserved. */
/* Use is subject to license terms. */

/*******************************************************************************

  	Description:
	Test the |uc_getusernam(3uc)| subroutine.
	
*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<sys/types.h>		/* POSIX® */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usys.h>		/* LIBU */
#include	<uclibsubs.h>		/* LIBUC */
#include	<strabbrerr.h>		/* LIBUC */
#include	<localmisc.h>		/* LIBU */


/* local defines */


/* local namespaces */

using libuc::libmem ;			/* variable */


/* local typedefs */


/* external subroutines */


/* external variables */


/* local structures */


/* forward references */


/* local variables */


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv,con mainv) {
    	int		ex = EXIT_SUCCESS ;
	int		rs ;
	int		rs1 ;
	ccharp		un = "stage" ;
	if (char *uabuf ; (rs = libmem.ua(&uabuf)) >= 0) {
	    cint ualen = rs ;
	    if (ucentua ua ; (rs = ua.getnam(uabuf,ualen,un)) >= 0) {
	        printf("main: userattr.getnam() rs=%d\n",rs) ;
	    }
	    rs1 = libmem.free(uabuf) ;
	    if (rs >= 0) rs = rs1 ;
	} /* end if (m-a-f) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	printf("main: ret ex=%d rs=%s (%d)\n",ex,strabbrerr(rs),rs) ;
	return ex ;
} /* end subroutine (main) */


