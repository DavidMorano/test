/* testcmpstrw SUPPORT */
/* charset=ISO8859-1 */
/* lang=C99 */

/* test the |cmpstrw(3u)| subroutine */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************


*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<sys/types.h>		/* POSIX® */
#include	<sys/time.h>		/* POSIX® */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<cstring>		/* CSTD |cmpstrn(3c)| */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */
#include	<prognamevar.hh>	/* LIBDAM */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv envv) {
    	prognamevar	pn(argc,argv,envv) ;
	int		ex = EXIT_SUCCESS ;
	int		rs = SR_OK ;
	printf("pn=%s\n",ccp(pn)) ;
	{
	    int		rc ;
	    cchar	*s2 = "goodbye-apple" ;
	    cchar	*sp = "goodbye-" ;
	    int		sl = lenstr(sp) ;
	    {
	        rc = cmpstrn(s2,sp,sl) ;
	        printf("cmpstrn: rc=%d\n",rc) ;
	    }
	    {
	        rc = cmpstrw(s2,sp,sl) ;
	        printf("cmpstrw: rc=%d\n",rc) ;
	    }
	    {
	        rc = cmpstr(s2,sp) ;
	        printf("cmpstr: rc=%d rc=\\x%02X\n",rc,rc) ;
	    }
	    {
	        rc = cmpstrn(s2,sp,20) ;
	        printf("cmpstrn: rc=%d\n",rc) ;
	    }
	    {
	        rc = cmpstrn(sp,s2,sl) ;
	        printf("cmpstrn: rc=%d\n",rc) ;
	    }
	    {
	        rc = cmpstrw(sp,s2,sl) ;
	        printf("cmpstrw: rc=%d\n",rc) ;
	    }
	} /* end block */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


