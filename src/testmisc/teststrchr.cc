/* teststrchr SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* test to see how |strchr(3c)| reacts to 8-bit character */
/* version %I% last-modified %G% */


/* revision history:

	= 1998-04-13, David A-D- Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 1998 David A­D­ Morano.  All rights reserved. */
/* Use is subject to license terms. */

/*****************************************************************************

  	Description:
	Test some c-string function (|strchr(3c)|).

*****************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<cstring>		/* CSTD |strchr(3c)| */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<mkchar.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */

int main(int,con mainv,con mainv) {
    	cnullptr	np{} ;
	cint		sch = MKCHAR('­') ;
	int		n = 0 ;
	cchar		*sp = "this­that­other" ;
	for (cchar *tp ; (tp = strchr(sp,sch)) != np ; sp = (tp + 1)) {
	    n += 1 ;
	    if (strnul ps(sp,intconv(tp - sp)) ; ps.fok) {
		printf("cs=%s ",ccp(ps)) ;
	    }
	} /* end for */
	if (sp[0]) {
	    n += 1 ;
	    printf("cs=%s ",sp) ;
	} /* end if */
	printf("n=%u\n",n) ;
} /* end subroutine (main) */


