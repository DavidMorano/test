/* testchar SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 */

/* test if |printf(3c)| can print out ISO-Latin1 characters */
/* version %I% last-modified %G% */

#define	CF_MULTI	0		/* use multi-character literal? */

/* revision history:

	= 1998-04-13, David A-D- Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 1998 David A­D­ Morano.  All rights reserved. */
/* Use is subject to license terms. */

/*******************************************************************************

  	Description:
  	Test the |printf(c)| C-Library subroutine.

*******************************************************************************/

#include	<envstandards.h>	/* ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstdio>		/* CSTD */
#include	<iostream>		/* C++STD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU */

/* local defines */

#ifndef	CF_MULTI
#define	CF_MULTI	0
#endif

using namespace std ;

cchar		str[]	  = "Hello world!" ;

local int putstr() noex ;


/* exported variables */


/* exported subroutines */

int main(int,con mainv,con mainv) {
	cint	cha = 'À' ;
#if	CF_MULTI
	cint	multi = 'abcd' ;
#endif
	putstr() ;
	printf("%d\n",cha) ;
	printf("%c\n",char(cha)) ;
	for (int j = 0 ; j < 10 ; j += 1) {
	    cint	ch = (cha + j) ;
	    printf("%c\n",char(ch)) ;
	} /* end for */
#if	CF_MULTI
	(void) multi ;
#endif
} /* end subroutine (main) */


/* local subroutines */

local int putstr() noex {
	for (cauto e : str) {
	    cout << e ;
	} /* end for */
	cout << eol ;
	return SR_OK ;
} /* end subroutine (putstr) */


