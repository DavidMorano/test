/* teststrncpy SUPPORT */
/* charset=ISO8859-1 */
/* lang=C99 */

/* test the |strncpy(3c)| subroutine */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

#include	<envstandards.h>	/* ordered first to configure */
#include	<sys/types.h>		/* POSIX® */
#include	<sys/time.h>		/* POSIX® */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<cstring>		/* CSTD |strncpy(3c)| */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU |REALNAMELEN| */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */


/* local variables */

cint		n = REALNAMELEN ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv,con mainv) {
	int		rs = SR_OK ;
	int		ex = EXIT_SUCCESS ;
	{
	    char rbuf[n + 1] = {} ;
	    char *rp ;
	    rp = strncpy(rbuf,"hello_world",0) ;
	    printf("rbuf=%p rp=%p\n",rbuf,rp) ;
	} /* end block */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


