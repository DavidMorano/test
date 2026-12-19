/* testtermdraw SUPPORT */
/* charset=ISO8859-1 */
/* lang=C++20 */

/* test writing to a terminal */
/* version %I% last-modified %G% */


/* revision history:

	= 2013-07-11, David A­D­ Morano
	Originally written for Rightcore Network Services.

*/

/* Copyright © 2013 David A­D­ Morano.  All rights reserved. */

/*******************************************************************************

	Description:
	This is a test writing stuff to a terminal.

*******************************************************************************/

#include	<envstandards.h>	/* MUST be ordered first to configure */
#include	<cstddef>		/* CSTD */
#include	<cstdlib>		/* CSTD */
#include	<cstring>		/* CSTD */
#include	<new>			/* C++STD */
#include	<utility>		/* C++STD */
#include	<functional>		/* C++STD */
#include	<algorithm>		/* C++STD */
#include	<string>		/* C++STD */
#include	<iostream>		/* C++STD */
#include	<iomanip>		/* C++STD */
#include	<clanguage.h>		/* LIBU */
#include	<usysbase.h>		/* LIBU */
#include	<localmisc.h>		/* LIBU |eol(3u)| */


/* local defines */


/* name-spaces */

using std::cout ;			/* variable */


/* external subroutines */


/* external variables */


/* local structures */


/* forward references */


/* local variables */


/* exported variables */


/* exported subroutines */

int main(int,con mainv,con mainv) {
    	int	hpos = 40 ;
    	cout << "\e7" ;
    	cout << "\e[10;1H" ;
    	for (int i = 1 ; i < 10 ; i += 1) {
    	    cout << "\e[40C\e[" << i << "mblinking\e[m\n" ;
	} /* end for */
    	cout << "\e8" ;
} /* end subroutine (main) */


/* local subroutines */


