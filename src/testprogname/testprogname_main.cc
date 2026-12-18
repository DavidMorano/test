/* testprogname_main SUPPORT (testprogname) */
/* charset=ISO8859-1 */
/* lang=C++20 */

/* test |getprogname(3c)| subroutine and |prognamevar(3dam)| facililty */
/* version %I% last-modified %G% */


/* revision history:

	= 1998-04-13, David A-D- Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 1998 David A­D­ Morano.  All rights reserved. */
/* Use is subject to license terms. */

/*******************************************************************************

  	Name:
	testprogname

	Description:
	This test program tests the various methods that can
	(possibly) be used to retrieve or extract a "program name"
	from some source or another.

*******************************************************************************/

#include	<envstandards.h>	/* MUST be ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<usysflag.h>		/* LIBU |usysflag(3u)| */
#include	<prognamevar.hh>	/* LIBU */
#include	<shellunder.h>		/* LIBUC */
#include	<localmisc.h>		/* LIBU |MAXPATHLEN| */


import usysbasic ;			/* |uloadwd(3u)| */

/* local defines */


/* local namespaces */

using usys::usys_pathpid ;		/* subroutine */
using usys::usys_namepid ;		/* subroutine */


/* local typedefs */


/* external subroutines */

extern "C" {
    extern cchar *getexecname() noex ;
} /* end */


/* external variables */


/* local structures */


/* forward references */


/* local variables */

cint		elen		= MAXPATHLEN ;
cint		plen		= MAXPATHLEN ;
cint		maxpath		= MAXPATHLEN ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv envv) {
    	prognamevar	progname(argc,argv,envv) ;
    	cnothrow	nt{} ;
	cnullptr	np{} ;
	con pid_t	ppid = getppid() ;
	int		ex = EXIT_SUCCESS ;
	int		rs = SR_OK ;
	cchar		*cp = getenv("_") ;
	printf("ppid=%u\n",ppid) ;
	if (argc > 0) {
	    printf("argname=%s\n", ((argc > 0) ? argv[0] : "")) ;
	} else {
	    printf("argname=**NA**\n") ;
	} /* end if (arg-name) */
	if (rs >= 0) {
	    printf("shellunder=%s\n", ((cp != nullptr) ? cp : "")) ;
	    if (cp) {
	        if (shellunder sd ; (rs = shellunder_load(&sd,cp)) >= 0) {
	            printf("shellunder rs=%d name=%s\n",rs,sd.execname) ;
		}
	    }
	} /* end if (ok) */
	if (rs >= 0) {
	    printf("prognamevar=%s\n",ccp(progname)) ;
	} /* end if (ok) */
	if (rs >= 0) {
	    cp = getprogname() ;
	    printf("getprogname=%s\n", ((cp != nullptr) ? cp : "")) ;
	} /* end if (ok) */
	if (rs >= 0) {
	    cchar *getcp = getexecname() ;
	    printf("getexecname=%s\n",getcp) ;
	} /* end if (ok) */
	if (rs >= 0) {
	    if (char *pbuf = new(nt) char[plen + 1]) {
	        if ((rs = u_progname(pbuf,plen)) >= 0) {
		    printf("uprogname=%s\n",pbuf) ;
	        }
		delete [] pbuf ;
	    } /* end if (new-char) */
	} /* end if (ok) */
	if (rs >= 0) {
	    if (char *ebuf = new(nt) char[elen + 1]) {
	        if ((rs = u_execname(ebuf,elen)) >= 0) {
		    printf("uexecname=%s\n",ebuf) ;
	        }
		delete [] ebuf ;
	    } /* end if (new-char) */
	} /* end if (ok) */
	if (rs >= 0) {
	     if (char *pbuf = new(nt) char[maxpath + 1]) {
		 con pid_t pid = getpid() ;
		 {
    	             if ((rs = usys_pathpid(pbuf,plen,pid)) >= 0) {
	                 printf("usys_pathpid() rs=%d\n",rs) ;
	                 printf("pbuf=%s\n",pbuf) ;
    	                 if ((rs = usys_namepid(pbuf,plen,pid)) >= 0) {
	                     printf("usys_namepid() rs=%d\n",rs) ;
	                     printf("pbuf=%s\n",pbuf) ;
		         }
		     } /* end if */
		 }
		 delete [] pbuf ;
	     } /* end if (m-a-d) */
	} /* end if (ok) */
	if (usysflag.darwin) {
	    if (rs >= 0) {
	        if (char *pbuf = new(nt) char[maxpath + 1]) {
	            size_t psize = size_t(maxpath) ;
	            sysctlbyname("kern.procname",pbuf,&psize,np,0uz) ;
	            printf("sys-procname=%s\n",pbuf) ;
	            delete [] pbuf ;
	        } /* end if (new) */
	    } /* end if (ok) */
	} /* end if (usysflag.darwin) */
	if (rs >= 0) {
	    rs = SR_NOMEM ;
	    if (charp pbuf = new(nt) char[plen + 1]) {
		if ((rs = uloadwd(pbuf,plen)) >= 0) {
		    printf("uloadwd() rs=%d\n",rs) ;
		    printf("pbuf=%s\n",pbuf) ;
		} /* end if (uloadwd) */
		delete [] pbuf ;
	    } /* end if (m-a-f) */
	} /* end if (ok) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


