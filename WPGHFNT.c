/*
    Tiny Hangul Library ver 1.98                Last update : 96-10-05
    Get Hangul/English Font Image
*/
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "sfont.h"

typedef unsigned int WORD;

extern const unsigned char H1Font[8][20][32];
extern const unsigned char H2Font[4][22][32];
extern const unsigned char H3Font[4][28][32];

const char HanTable1[] = {
    0,  0,  1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11, 12, 13, 14,
    15, 16, 17, 18, 19, 0,  0,  0,  0,  0,  0,  0,  0,  0,  0,  0
};

const char HanTable2[] = {
    0,  0,  0,  1,  2,  3,  4,  5,  0,  0,  6,  7,  8,  9,  10, 11,
    0,  0,  12, 13, 14, 15, 16, 17, 0,  0,  18, 19, 20, 21, 0,  0
};

const char HanTable3[] = {
    0,  0,  1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11, 12, 13, 14,
    15, 16, 0,  17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 0,  0
};

const char Type1Table1[] = {
    0, 0, 0, 0, 0, 0, 0, 0, 0, 1, 3, 3, 3, 1, 2, 4, 4, 4, 2, 1, 3, 0
};

const char Type1Table2[] = {
    5, 5, 5, 5, 5, 5, 5, 5, 5, 6, 7, 7, 7, 6, 6, 7, 7, 7, 6, 6, 7, 5
};

const char Type3Table[] = {
    0, 0, 2, 0, 2, 1, 2, 1, 2, 3, 0, 2, 1, 3, 3, 1, 2, 1, 3, 3, 1, 1
};

WORD KJOHAP;

void WPMemCopy( char *dest, char *source, int size )
{
	memcpy( dest, source, size );
}

void WPMemSet( char *dest, char source, int size )
{
	memset( dest, source, size );
}

void WPMemOr( char *dest, char *source, int size )
{
	int	i;

	for ( i = 0 ; i < size ; i++ )
		*dest++ |= *source++;
}

void WPGetHanImg(int KJOHAP, int iFntIdx)
{
    int  first, middle, last;
    WORD type1 = 0, type2 = 0, type3;

	if ( KJOHAP < 0x8015 ) {
		first = KJOHAP & 0x001F;
	    first  = HanTable1[first];
	   	if (first)  WPMemCopy(EXTFONTBUF, (char *)&H1Font[type1][first][0], 32);
		return;
	}

    first  = (KJOHAP >> 10) & 0x1F;
    middle = (KJOHAP >> 5)  & 0x1F;
    last   = KJOHAP         & 0x1F;

    first  = HanTable1[first];
    middle = HanTable2[middle];
    last   = HanTable3[last];

	type1 = ( last ) ? Type1Table2[middle] : Type1Table1[middle];

	if ( (first != 1) || (first != 16) )
		type2 = 1;

	if ( last )
		type2 += 2;

    type3 = Type3Table[middle];

    if (first)  WPMemCopy(EXTFONTBUF, (char *)&H1Font[type1][first][0], 32);

    else        WPMemSet(EXTFONTBUF, 0, 32);

    if (middle) WPMemOr(EXTFONTBUF, (char *)&H2Font[type2][middle][0], 32);
    if (last)   WPMemOr(EXTFONTBUF, (char *)&H3Font[type3][last][0], 32);
}
