/* textfsdirs_main SUPPORT (diriter) */
/* charset=ISO8859-1 */
/* lang=C++98 */

/* iterate over directories */
/* version %I% last-modified %G% */


/* revision history:

	= 2000-05-14, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2000 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************

  	Description:
	This program just iterates over the given directory names.

	Usage:
	$ diriter.x <dir(s)>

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
#include	<filesystem>		/* C++STD */
#include	<iostream>		/* C++STD |cout| */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<usupport.h>		/* LIBU */
#include	<fsdirs.h>		/* LIBUC */
#include	<localmisc.h>		/* LIBU |MAXNAMELEN| + |eol| */

import libutil ;

namespace fs = std::filesystem ;

using libu::umem ;			/* variable */
using fs::recursive_directory_iterator ; /* type */
using std::cout ;			/* variable */

typedef recursive_directory_iterator	rdi ;

namespace {
    struct direr_fl {
	uint		followall:1 ;
    } ; /* end struct (direr_fl) */
    struct direr {
	direr_fl	fl ;
	direr() noex {
	    fl = {} ;
	} ; /* end ctor */
	int start	() noex ;
	int finish	() noex ;
	int dirlist	(ccharp) noex ;
	int procdirsubs	(custat *,cchar *,int) noex ;
	int procent	(custat *,cchar *,int = -1) noex ;
	int procfile	(custat *,cchar *,int = -1) noex ;
    } ; /* end struct (direr) */
} /* end namespace */

cint		nlen = MAXNAMELEN ;

int main(int argc,con mainv argv,con mainv) {
    	int		ex = EXIT_SUCCESS ;
	int		rs = SR_OK ;
	int		rs1 ;
	if (argc > 1) {
	    if (direr od ; (rs = od.start()) >= 0) {
	        for (int ai = 1 ; (rs >= 0) && (ai < argc) ; ai += 1) {
	            if (cchar *dirname = argv[ai] ; dirname[0]) {
		        rs = od.dirlist(dirname) ;
	            } /* end */
	        } /* end for */
		rs1 = od.finish() ;
		if (rs >= 0) rs = rs1 ;
	    } /* end if (direr) */
	} /* end if (argc) */
	if ((ex == EXIT_SUCCESS) && (rs < 0)) {
	    ex = EXIT_FAILURE ;
	} /* end if (error) */
	return ex ;
} /* end subroutine (main) */


/* local rubroutines */

int direr::start	() noex {
    	return SR_OK ;
} /* end method */

int direr::finish	() noex {
    	return SR_OK ;
} /* end method */

int direr::dirlist(ccharp nap) noex {
    	int		rs = SR_INVALID ;
	if (int nal ; (nal = getlenstr(nap)) > 0) {
	    if (ustat sb ; (rs = u_stat(nap,&sb)) >= 0) {
		if (S_ISDIR(sb.st_mode)) {
		    if ((rs = procdirsubs(&sb,nap,nal)) >= 0) {
			rs = procfile(&sb,nap,nal) ;
		    }
		} else {
		    rs = procfile(&sb,nap,nal) ;
		} /* end */
	    } /* end if (u_stat) */
	} /* end if (getlenstr) */
	return rs ;
} /* end method (direr::dirlist) */

int direr::procdirsubs(custat *sbp,cchar *sp,int sl) noex {
    	using enum	fs::path::format ;
    	using enum	fs::directory_options ;
    	int		rs = SR_OK ;
	int		c = 0 ; /* return-value */
	(void) sbp ;
	if (sl && sp[0] && (sp[0] != '.')) {
    	    fs::directory_options dopt = skip_permission_denied ;
	    try {
		std::error_code ec ;
	        fs::path p(sp,(sp + sl),native_format) ;
		if (fl.followall) {
    	            dopt |= follow_directory_symlink ;
		} /* end if */
		{
		    rdi it(p,dopt,ec) ; /* Recursive-Directory-Iterator */
		    for (cauto &de : it) {
			const fs::path depath = de ;
			{
			    cchar *fn = depath.c_str() ;
			    if (ustat sb ; (rs = u_lstat(fn,&sb)) >= 0) {
				rs = procent(&sb,fn) ;
			        c = rs ;
			    } /* end */
			} /* end block */
			if (rs < 0) break ;
		    } /* end for */
		} /* end block */
	    } catch (...) {
		rs = SR_NOMEM ;
	    } /* end if (error) */
	} /* end if (non-empty) */
	return (rs >= 0) ? c : rs ;
} /* end method (direr::procdirsubs) */

int direr::procent(custat *sbp,cchar *sp,int µsl) noex {
    	int		rs = SR_OK ;
	if (int sl ; (sl = getlenstr(sp,µsl)) > 0) ylikely {
	     rs = procfile(sbp,sp,sl) ;
	} /* end if (getlenstr) */
	return rs ;
} /* end method (direr::procent) */

int direr::procfile(custat *sbp,cchar *sp,int sl) noex {
    	int		rs = SR_OK ;
	(void) sbp ;
	if (strnul os(sp,sl) ; os.fok) {
	    cout << ccp(os) << eol ;
	} /* end if (strnuk) */
	return rs ;
} /* end method (direr::procfile) */


