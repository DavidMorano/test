/* testsearch SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 */

/* test the |search(3c)| subroutine */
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
	(maybe) |search(3c)|.

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<stringview>		/* C++STD */
#include	<algorithm>		/* C++STD |search(3c++)| */
#include	<functional>		/* C++STD |boyer_moore_searcher| */
#include	<iostream>		/* C++STD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */

/* local defines */

#define	bmser				boyer_moore_searcher

#ifndef	CF_DEBUG
#define	CF_DEBUG	0		/* debugging */
#endif


/* local namespaces */

using std::string_view ;		/* type */
using std::bmser ;			/* type */
using std::search ;			/* subroutine */
using std::cout ;			/* variable */


/* local typedefs */


/* external subroutines */


/* external variables */


/* local structures */


/* forward references */


/* local variables */

static con 	string_view	strgit(".git") ;
cbool		f_debug		= CF_DEBUG ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv) {
	int		rs = SR_OK ;
	int		ex = EXIT_SUCCESS ;
	if (argc > 1) {
	    if (ccharp tsbp = argv[1]) {
		ccharp tsep = argv[1] + lenstr(argv[1]) ;
		ccharp rp{} ;
		printf("tstr=%s\n",tsbp) ;
		if (argc >= 2) {
		    for (int ai = 2 ; ai < argc ; ai += 1) {
		        ccharp ssbp = argv[ai] ;
		        ccharp ssep = argv[ai] + lenstr(argv[ai]) ;
		        printf("sstr=%s\n",ssbp) ;
		        {
		            if ((rp = strsub(tsbp,ssbp))) {
		                printf("sub mat rp=%s\n",rp) ;
		            } else {
		                printf("sub mat-no\n") ;
		            } /* end if (search) */
		        } /* end block */
		        {
		            if ((rp = strosub(tsbp,ssbp))) {
		                printf("for mat rp=%s\n",rp) ;
		            } else {
		                printf("for mat-no\n") ;
		            } /* end if (search) */
		        } /* end block */
		        {
		            if ((rp = strrsub(tsbp,ssbp))) {
		                printf("bac mat rp=%s\n",rp) ;
		            } else {
		                printf("bac mat-no\n") ;
		            } /* end if (search) */
		        } /* end block */
		        {
		    	    boyer_moore_searcher<ccharp> pat(ssbp,ssep) ;
		    	    boyer_moore_searcher 
					gitpat(strgit.begin(),strgit.end()) ;
			    (void) gitpat ;
			    if (cauto ite = search(tsbp,tsep,pat)) {
				if (ite != tsep) {
		                    printf("boy mat rp=%s\n",ccp(ite)) ;
			        } else {
		                    printf("boy mat-no\n") ;
			        }
			    } /* end if (search) */
		        } /* end block */
			{
			    cout << strgit << eol ;
			}
		    } /* end for */
		} /* end if (args) */
	    } /* end if */
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


