/* teststrnxsub SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 */

/* test the |strnxsub(3c)| subroutine */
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
	(maybe) |strnxsub(3c)|.

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */
#include	<deb.hh>		/* LIBU |DEBPRINTF(3u)|  */
#include	<strnxsub.h>		/* LIBUC */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */
import deb ;				/* debugging */

/* local defines */

#define	VARDFN		"TESTSTRNXSUB_DFN"

#ifndef	CF_DEBUG
#define	CF_DEBUG	0		/* debugging */
#endif


/* local namespaces */


/* local typedefs */

extern "C" {
    typedef charp (*strxsub_f)(ccharp,int,ccharp) noex ;
} /* end extern (C) */


/* external subroutines */


/* external variables */


/* local structures */

namespace {
    struct subpair {
	strxsub_f	obv ;
	strxsub_f	rev ;
    } ; /* end struct */
} /* end namespace */


/* forward references */

[[maybe_unused]]
local int testplain	(int,con mainv) noex ;
local int testcase	(int,con mainv,int) noex ;


/* local variables */

subpair		subs[] = {
    { strnosubbc,	strnrsubbc	},
    { strnosubic,	strnrsubic	},
    { strnosubfc,	strnrsubfc	},
} ; /* end arrau */

constexpr cpcchar	cases[] = {
    	"case-base",
	"case-inse",
	"cast-fold",
} ; /* end array */

cbool		f_debug		= CF_DEBUG ;


/* exported variables */


/* exported subroutines */

int main(int argc,con mainv argv,con mainv envv) {
	int		rs = SR_OK ;
	int		ex = EXIT_SUCCESS ;
	if (ccharp dfn = getourenv(envv,VARDFN)) {
	    if (dfn[0] && ((rs = DEBOPEN(dfn)) >= 0)) {
	        DEBPRINTF("ent\n") ;
	    }
	} /* end if (getenv) */
	fprintf(stderr,"ent rs=%d\n",rs) ;
	if (argc > 1) {
	    for (int i = 0 ; (rs >= 0) && (i < nelem(subs)) ; i += 1) {
	        rs = testcase(argc,argv,i) ;
	fprintf(stderr,"test %d rs=%d\n",i,rs) ;
	    } /* end for */
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	DEBPRINTF("ret ex=%d rs=%d\n",ex,rs) ;
	DEBCLOSE ;
	return ex ;
} /* end subroutine (main) */


/* local subroutines */

local int testcase(int argc,con mainv argv,int si) noex {
    	int		rs = SR_OK ;
	DEBPRINTF("ent %d\n",si) ;
        if (ccharp tstr = argv[1]) {
            charp rp{} ;
            printf("tstr=%s\n",tstr) ;
            for (int ai = 2 ; ai < argc ; ai += 1) {
                ccharp sstr = argv[ai] ;
                printf("sstr=%s\n",sstr) ;
                {
		    DEBPRINTF("%s obv %d\n",cases[si],si) ;
                    if ((rp = subs[si].obv(tstr,-1,sstr))) {
                        printf("obv mat rp=%s\n",rp) ;
                    } else {
                        printf("obv mat-no\n") ;
                    } /* end if (strnxsub) */
		    DEBPRINTF("%s obv %d done=%s rs=%d\n",
			    cases[si],si,((rp)?"y":"n"),rs) ;
                } /* end block */
                {
		    DEBPRINTF("%s rev %d\n",cases[si],si) ;
                    if ((rp = subs[si].rev(tstr,-1,sstr))) {
                        printf("rev mat rp=%s\n",rp) ;
                    } else {
                        printf("rev mat-no\n") ;
                    } /* end if (strnxsub) */
		    DEBPRINTF("%s rev %d done=%s rs=%d\n",
			    cases[si],si,((rp)?"y":"n"),rs) ;
                } /* end block */
            } /* end for */
        } /* end if */
	DEBPRINTF("ret %d rs=%d\n",si,rs) ;
	return rs ;
} /* end subroutine (testplain) */

local int testplain(int argc,con mainv argv) noex {
    	int		rs = SR_OK ;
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
		    } /* end if (strnxsub) */
		} /* end block */
		{
		    if ((rp = strrsub(tstr,sstr))) {
		        printf("bac mat rp=%s\n",rp) ;
		    } else {
		        printf("bac mat-no\n") ;
		    } /* end if (strnxsub) */
		} /* end block */
	    } /* end for */
	} /* end if */
	return rs ;
} /* end subroutine (testcase) */


