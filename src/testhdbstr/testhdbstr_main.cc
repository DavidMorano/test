/* testhdbstr_main SUPPOER (testhdbstr) */
/* charset=ISO8859-1 */
/* lang=C++20 (conformance reviewed) */

/* test the HDBSTRSTR object */
/* version %I% last-modified %G% */

#define	CF_DEBUG	0		/* run-time */
#define	CF_DEBUGMALL	1		/* debug memory-allocations */
#define	CF_SIMULATE	1		/* special test */

/* revision history:

	= 1998-11-01, David A­D­ Morano
	This subroutine was written for Rightcore Network Services
	(RNS).

*/

/* Copyright © 1998 David A­D­ Morano.  All rights reserved. */

#include	<envstandards.h>	/* ordered first to configure */
#include	<sys/types.h>
#include	<sys/param.h>
#include	<sys/stat.h>
#include	<unistd.h>
#include	<fcntl.h>
#include	<ctime>			/* CSTD */
#include	<csignal>		/* CSTD */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstring>		/* CSTD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<usyscalls.h>		/* LIBU */
#include	<baops.h>		/* LIBU */
#include	<field.h>
#include	<vecstr.h>
#include	<userinfo.h>
#include	<char.h>
#include	<exitcodes.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */
#include	<bfile.h>		/* LIBB */

#include	"hdbstr.h"

#include	"config.h"
#include	"defs.h"


/* local defines */

#ifndef	LINEBUFLEN
#define	LINEBUFLEN	2048
#endif


/* external subroutines */

#if	CF_DEBUGS || CF_DEBUG
extern int	debugopen(cchar *) ;
extern int	debugprintf(cchar *,...) ;
extern int	debugclose() ;
extern int	strlinelen(cchar *,int,int) ;
#endif


/* exported subroutines */


int main(int argc, cchar **argv,cchar **envv)
{
	bfile		errfile, *efp = &errfile ;
	bfile		infile, *ifp = &infile ;
	bfile		outfile, *ofp = &outfile ;
	bfile		tmpfile, *tfp = &tmpfile ;

	HDBSTR		ht ;
	HDBSTR_CUR	c ;

	VECSTR		list ;

	uint	mo_start = 0 ;

	int	rs = SR_OK ;
	int	i, j, len ;
	int	vlen ;
	int	ll ;
	int	cl ;
	int	kl, vl ;
	int	f_next ;

	cchar	*lp ;
	cchar	*tp ;
	cchar	*cp ;
	cchar	*kp, *vp ;
	cchar	*keyp, *valp ;

	char	lbuf[LINEBUFLEN + 1] ;
	char	tmpfname_buf[MAXPATHLEN + 1] ;


#if	CF_DEBUGS || CF_DEBUG
	if ((cp = getourenv(envv,VARDEBUGFNAME)) == nullptr) {
	    if ((cp = getourenv(envv,VARDEBUGFD1)) == nullptr)
	        cp = getourenv(envv,VARDEBUGFD2) ;
	}
	if (cp != nullptr)
	    debugopen(cp) ;
	debugprintf("main: starting\n") ;
#endif /* CF_DEBUGS */

#if	(CF_DEBUGS || CF_DEBUG) && CF_DEBUGMALL
	uc_mallset(1) ;
	uc_mallout(&mo_start) ;
#endif

	bopen(efp,BFILE_STDERR,"dwca",0666) ;


	vecstr_start(&list,0,0) ;

	rs = hdbstr_start(&ht,0) ;

#if	CF_DEBUGS
	debugprintf("main: hdbinit rs=%d\n",rs) ;
#endif


	bopen(ifp,BFILE_STDIN,"r",0666) ;

	tmpfname_buf[0] = '\0' ;
	if ((rs = bseek(ifp,0L,SEEK_CUR)) < 0) {
	    mktmpfile( tmpfname_buf, 0644, "/tmp/dbtestXXXXXXXX") ;
	    bopen(tfp,tmpfname_buf,"rwct",0644) ;
	    while ((rs = bcopyblock(ifp,tfp,LINEBUFLEN)) > 0) ;
	    bclose(ifp) ;
	    ifp = tfp ;
	} /* end if */


	bopen(ofp,BFILE_STDOUT,"wct",0666) ;

#if	CF_DEBUGS
	debugprintf("main: entered\n\n") ;
#endif

	while ((len = breadln(ifp,lbuf,LINEBUFLEN)) > 0) {

	    if (lbuf[len - 1] == '\n') len -= 1 ;
	    lbuf[len] = '\0' ;

	    if ((tp = strnchr(lbuf,len,'#')) != nullptr)
	        len = (tp-lbuf) ;

	    lp = lbuf ;
	    ll = len ;
	    if ((kl = nextfield(lp,ll,&kp)) > 0) {
		ll -= ((lp+ll)-(kp+kl)) ;
		lp = (kp+kl) ;
	        if ((vl = nextfield(lp,ll,&vp)) > 0) {

#if	CF_DEBUGS
	            debugprintf("main: k=%t v=%t\n",kp,kl,vp,vl) ;
#endif

	            vecstr_add(&list,kp,kl) ;

	            rs = hdbstr_add(&ht,kp,kl,vp,vl) ;

#if	CF_DEBUGS
	            debugprintf("main: hdbstore rs=%d\n",rs) ;
#endif

		} /* end if */
	     } /* end if */

	} /* end while (reading lines) */


#if	CF_DEBUGS
	debugprintf("main: fetch phase\n") ;
#endif

	bprintf(ofp,"fetching phase\n\n") ;

	for (i = 0 ; vecstr_get(&list,i,&lp) >= 0 ; i += 1) {
	    if (lp == nullptr) continue ;

#if	CF_DEBUGS
	    debugprintf("main: key=%s\n",lp) ;
#endif

	    if ((rs = hdbstr_curbeg(&ht,&c)) >= 0) {

#if	CF_DEBUGS
	    debugprintf("main: hdbstr_curfetch\n") ;
#endif

	    j = 0 ;
	    while (rs >= 0) {

	        vlen = hdbstr_curfetch(&ht,lp,-1,&c,&valp) ;
		if (vlen == SR_NOTFOUND) break ;
		rs = vlen ;
		if (rs < 0) break ;

#if	CF_DEBUGS
	    debugprintf("main: hdbstr_curfetch got one, rs=%d\n",rs) ;
	    debugprintf("main: hdbstr_curfetch val=%W\n",valp,vlen) ;
#endif

	        bprintf(ofp,"j=%d key=%s data=%t\n", j,lp,valp,vlen) ;

	        j += 1 ;

#if	CF_DEBUGS
	    debugprintf("main: bot loop, j=%d\n",j) ;
#endif

	    } /* end while */

	    hdbstr_curend(&ht,&c) ;
	    } /* end if (cursor) */

	    if (j <= 0)
	        bprintf(ofp,"could not find key=%s\n",lp) ;

	} /* end for (list enumeration) */

	bprintf(ofp,"\n") ;

#if	CF_DEBUGS
	debugprintf("main: enumeration phase\n") ;
#endif

	bprintf(ofp,"enumeration\n") ;

	bprintf(ofp,"\n") ;

/* enumerate all entries */

	if ((rs = hdbstr_curbeg(&ht,&c)) >= 0) {
	    while (hdbstr_curenum(&ht,&c,&keyp,&valp,&vlen) >= 0) {
	        bprintf(ofp,"key=%s data=%s vlen=%d\n",keyp,valp,vlen) ;
	    } /* end while */
	    hdbstr_curend(&ht,&c) ;
	} /* end if (cursor) */

	bprintf(ofp,"\n") ;

/* delete entries with certain values */

#if	CF_DEBUGS
	debugprintf("main: deletion test\n") ;
#endif

	bprintf(ofp,"deletion (of all '1's)\n") ;

	bprintf(ofp,"\n") ;

	if ((rs = hdbstr_curbeg(&ht,&c)) >= 0) {

	f_next = true ;
	while (rs >= 0) {

#if	CF_SIMULATE
	    if (f_next) {
	        rs = hdbstr_curenum(&ht,&c,&keyp,&valp,&vlen) ;
	    } else {
	        rs = hdbstr_getrec(&ht,&c,&keyp,&valp,&vlen) ;
	    }
#else
	        rs = hdbstr_getrec(&ht,&c,&keyp,&valp,&vlen) ;
#endif /* CF_SIMULATE */

	    if (rs < 0) 
		break ;

	    bprintf(ofp,"key=%s data=%s\n",
	        keyp,valp) ;

	    f_next = true ;
	    if (strncmp(valp,"1",1) == 0) {

	        f_next = false ;
	        hdbstr_delcur(&ht,&c,1) ;

	    } /* end if (deleted) */

#if	(! CF_SIMULATE)
	    if (f_next)
		hdbstr_next(&ht,&c) ;
#endif

	} /* end while */

	hdbstr_curend(&ht,&c) ;
	} /* end if (cursor) */

	bprintf(ofp,"\n") ;

/* loop freeing all hash DB user data */

#if	CF_DEBUGS
	debugprintf("main: cleanup phase\n") ;
#endif

	bprintf(ofp,"cleanup\n") ;

	bprintf(ofp,"\n") ;

	if ((rs = hdbstr_curbeg(&ht,&c)) >= 0) {

	while (hdbstr_curenum(&ht,&c,&keyp,&valp,&vlen) >= 0) {

	    bprintf(ofp,"key=%s data=%s\n",
	        keyp,valp) ;

	} /* end while */

	hdbstr_curend(&ht,&c) ;
	} /* end if (cursor) */

	bprintf(ofp,"\n") ;

	hdbstr_finish(&ht) ;

	vecstr_finish(&list) ;

	bclose(ifp) ;

	bclose(ofp) ;


	bclose(efp) ;

#if	(CF_DEBUGS || CF_DEBUG) && CF_DEBUGMALL
	{
	    uint	mo_finish ;
	    uc_mallout(&mo_finish) ;
	    debugprintf("main: final mallout=%u\n",(mo_finish-mo_start)) ;
	}
#endif /* CF_DEBUGMALL */

#if	(CF_DEBUGS || CF_DEBUG)
	debugclose() ;
#endif

	return EX_OK ;
}
/* end subroutine (main) */



