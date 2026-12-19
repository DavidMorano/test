/* teststrncmp SUPPORT */
/* charset=ISO8859-1 */
/* lang=C99 */

/* test the |cmpstrn(3c)| subroutine */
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
#include	<cstring>		/* CSTD |strncmp(3c)| */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv,con mainv) {
	int		rs = SR_OK ;
	int		ex = EXIT_SUCCESS ;
	{
	    int		i = 0 ;
	    int		rc ;
	    cchar	*s2 = "goodbye-apple" ;
	    cchar	*sp = "goodbye-" ;
	    int		sl = lenstr(sp) ;
	    {
		rc = strcmp("","") ;
	        printf("%d strcmp: rc=%d\n",i++,rc) ;
	    }
	    {
		rc = strncmp("","",0) ;
	        printf("%d strncmp: rc=%d\n",i++,rc) ;
	    }
	    {
	        rc = cmpstrn(s2,sp,sl) ;
	        printf("%d cmpstrn: rc=%d\n",i++,rc) ;
	    }
	    {
	        rc = cmpstrw(s2,sp,sl) ;
	        printf("%d cmpstrw: rc=%d\n",i++,rc) ;
	    }
	    {
	        rc = cmpstr(s2,sp) ;
	        printf("%d cmpstr: rc=%d rc=\\x%02X\n",i++,rc,rc) ;
	    }
	    {
	        rc = cmpstrn(s2,sp,20) ;
	        printf("%d cmpstrn: rc=%d\n",i++,rc) ;
	    }
	    {
	        rc = cmpstrw(sp,s2,sl) ;
	        printf("%d cmpstrw: rc=%d\n",i++,rc) ;
	    }
	} /* end block */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


