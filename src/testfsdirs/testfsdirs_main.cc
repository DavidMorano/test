/* textfsdirs_main SUPPORT (testfsdirs) */
/* charset=ISO8859-1 */
/* lang=C++98 */

/* test the |fsdirs(3uc)| object */
/* version %I% last-modified %G% */

#define	CF_DEBUG	1		/* debugging */

/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************

  	Description:
	Test the FSDIRS object.

	Usage:
	$ testfsdirs.x <dir(s)>

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<sys/stat.h>		/* POSIX® |stat(2)| */
#include	<unistd.h>		/* POSIX® |getpid(2)| */
#include	<fcntl.h>		/* POSIX® */
#include	<libproc.h>		/* POSIX® */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<new>			/* C++STD */
#include	<iostream>		/* C++STD |cout| */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<usupport.h>		/* LIBU */
#include	<fsdirs.h>		/* LIBUC */
#include	<localmisc.h>		/* LIBU |MAXNAMELEN| + |eol| */
#include	<deb.hh>		/* LIBU |DPRINTF(3u)| */

#pragma		GCC dependency		"mod/libutil.ccm"

import libutil ;			/* |lenstr(3u)| */
import deb ;				/* debugging */

#define	VARDFN		"TESTFSDIRS_DFN"

#ifndef	CF_DEBUG
#define	CF_DEBUG	1		/* debugging */
#endif

using libu::umem ;			/* variable */
using std::cout ;			/* variable */

constexpr cpcchar	prunes[] = {
    	".git",
	nullptr
} ; /* end array (prunes) */

cint		nlen		= MAXNAMELEN ;
cbool		f_debug		= CF_DEBUG ;

local int dirlist(cchar *name) noex {
	cnothrow	nt{} ;
    	int		rs = SR_INVALID ;
	int		rs1 ;
	DEBPRINTF("ent name=%s\n",name) ;
	if (name[0]) ylikely {
	    rs = SR_NOMEM ;
	    if (char *nbuf = new(nt) char[nlen + 1]) {
	        if (fsdirs dir ; (rs = dir.open(name)) >= 0) {
		    if ((rs = dir.prune(prunes)) >= 0) {
		        for (ustat sb ; (rs = dir.read(&sb,nbuf,nlen)) > 0 ; ) {
			    DEBPRINTF("read rs=%d nbuf=%s\n",rs,nbuf) ;
			    cout << name << '/' << nbuf << eol ;
		        } /* end for */
		    } /* end if (prune) */
		    DEBPRINTF("for-aft rs=%d\n",rs) ;
		    rs1 = dir.close ;
		    if (rs >= 0) rs = rs1 ;
		    DEBPRINTF("fsdirs_close() rs=%d\n",rs) ;
	        } /* end if (fsdirs) */
		DEBPRINTF("delete-bef\n") ;
	        delete [] nbuf ;
		DEBPRINTF("delete-aft\n") ;
	    } /* end if (m-a-f) */
	} /* end if (valid) */
	DEBPRINTF("ret rs=%d\n",rs) ;
	return rs ;
} /* end subroutine (dirlist) */

int main(int argc,con mainv argv,con mainv envv) {
    	int		ex = EXIT_SUCCESS ;
	int		rs = SR_OK ;
	if (ccharp dfn = getourenv(envv,VARDFN)) {
	    if ((rs = DEBOPEN(dfn)) >= 0) {
		DEBPRINTF("ent rs=%d\n",rs) ;
	    }
	} /* end if (debugging) */
	if ((rs >= 0) && (argc > 1)) {
	    for (int ai = 1 ; (rs >= 0) && (ai < argc) ; ai += 1) {
	        if (cchar *dn= argv[ai] ; dn[0]) {
		    rs = dirlist(dn) ;
	        } /* end */
	    } /* end for */
	    DEBPRINTF("for-aft rs=%d\n",rs) ;
	} /* end if (arguments) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	DEBPRINTF("ret ex=%d rs=%d\n",ex,rs) ;
	DEBCLOSE ;
	return ex ;
} /* end subroutine (main) */


