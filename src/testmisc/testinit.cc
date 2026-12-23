/* testinit SUPPORT (Test-Initialization) */
/* charset=ISO8859-1 */
/* lang=C++98 */

/* test program initialization */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<iostream>		/* C++STD */
#include	<clanguage.h>		/* LIBU */
#include	<utypedefs.h>		/* LIBU */
#include	<utypealiases.h>	/* LIBU */
#include	<usysdefs.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU |eol| */

using std::cout ;			/* variable */
using std::cerr ;			/* variable */

struct multi {
	int	a ;
	int	b ;
	int	c ;
} ; /* end struct */

local int	varinit() noex ;
local int	mkterms() noexcept ;

/* local variables */

static int	locvar	= varinit() ;
static multi	aa	= { 1 } ;

extern "C" {
    local void __attribute__ ((constructor)) init() noexcept {
	printf("init\n") ;
    } /* end */
} /* end extern (C) */

int main(int argc,con mainv argv,con mainv) {
	static cint	srs = mkterms() ;
	static cchar	*under = getenv("_") ;
	int		ex = EXIT_SUCCESS ;
	int		rs ;
	if ((rs = srs) >= 0) {
	    if ((argc > 0) && argv[0]) {
		cout << "argz=" << argv[0] << eol ;
	    }
	    if (under) {
		cout << "under=" << under << eol ;
	    }
	    printf("aa.a=%d aa.b=%d\n",aa.a,aa.b) ;
	    {
		cchar	*pn = getprogname() ;
		if (pn) {
		    cout << "pn=" << pn << eol ; 
		} else {		
		    cerr << "pn=NULL" << eol ;
		}
	    } /* end block */
	} /* end if */
	if (rs < 0) ex = EXIT_FAILURE ;
	return ex ;
} /* end subroutine (main) */

local int varinit() noex {
	printf("varinit\n") ;
	return 0 ;
} /* end subrutine (vrinit) */

extern "C" {
    local void __attribute__ ((destructor)) fini() noexcept {
	printf("fini\n") ;
    } /* end */
} /* end extern (C) */

local int mkterms() noexcept {
    cout << "mkterms\n" ;
    return 0 ;
} /* end */


