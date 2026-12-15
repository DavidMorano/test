/* testsixchr SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* test to see how |sixchr(3uc)| reacts to 8-bit character */
/* version %I% last-modified %G% */


/* revision history:

	= 1998-04-13, David A-D- Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 1998 David A­D­ Morano.  All rights reserved. */
/* Use is subject to license terms. */

/*****************************************************************************

  	Description:
	Test some c-string function.

*****************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usupport.h>		/* LIBU */
#include	<mkchar.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */

using libu::siochr ;			/* subroutine */

con char	data1[]	= "this­that­other\0remaining\nstuff" ;
con char	data2[]	= "this­that­other_remaining\nstuff" ;

int main(int,con mainv,con mainv) {
	cint	datal = getlenstr(data2) ;
	printf("data1=%s\n",data1) ;
	printf("data2=%s\n",data2) ;
	if (int si = siochr(data1,datal,eol) ; si >= 0) {
	    printf("data1=%d\n",si) ;
	} /* end for */
	if (int si = siochr(data2,datal,eol) ; si >= 0) {
	    printf("data2=%d\n",si) ;
	} /* end for */
} /* end subroutine (main) */


