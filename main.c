
#include "system.h"
#include "externs.h"
//#include "driver.h"

typedef unsigned char	BYTE;
typedef unsigned int	WORD;
typedef unsigned long	DWORD;
typedef unsigned long	ULONG;

#define ON 1
extern const char BoldFont[];

extern void ICON_CLOCK_DISPLAY(char *stream);
extern void Lprintf( char y, char x, char *str );
extern int KEY_COUNT;
//extern int MSG_4TBL, MSG_1TBL;
extern const char BitelLogo[], FLEX5000[];

BYTE TxStream[2048], RxStream[2048];

int iScrWidth, iScrHeight;
BYTE *pScrImg;
void ScrollStart(void);
void ScrollStop(void);
void ScrollTask(void);

extern void LCDON(void);
extern void LCDOFF(void);
extern void INITLCD(void);
extern void smain();

int main(void)
{

	int i, key;
	BYTE ch, stream[16];
	
	INITLCD();
	LCDON();

	USE_LCDFONT((void *)BoldFont, ON);
	LCD_DISPLAY(2, 4, 0, 0);

	for ( i = 0 ; i < 24 ; i++ ) {
		ICON_DISPLAY(i);
	}
	stream[0] = 0x12;
	stream[1] = 0x35;
	ICON_CLOCK_DISPLAY(stream);

	while(1) {	
		//Lprintf(3, 0, "PRESS ENTER KEY!");
		ScrollStart();
		while(1) {
			key = KEYSCAN();
			if (key == BTKEY_ENTER) break;
			ScrollTask();
		}

		LCD_DISPLAY(2, 4, 0, 0);
		smain();
		LCD_DISPLAY(2, 4, 0, 0);
	}
}

const BYTE DOTY[] = {
	0x01, 0x03, 0x07, 0x0F, 0x1F, 0x3F, 0x7F, 0xFF,
};

int xScr, tScr, yScr, ScrProcess;
int S_EvenOdd;

void ScrollStart(void)
{
	ScrProcess = 1;
	S_EvenOdd = 0;
}

void ScrollStop(void)
{
	ScrProcess = 0;
}
	
void ScrollTask( void )
{
	int i, j, k;

	switch(ScrProcess) {
		case 1:
			pScrImg = (BYTE *)BitelLogo;
			iScrWidth = 128;
			iScrHeight = 32 / 8;
			memset(TxStream, '\0', sizeof(TxStream));
			xScr = 0;
			TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 10 : 0x8000 | 5;
			ScrProcess++;
			break;
		case 2:
			if (TIME_BASE1 & 0x8000) break;
			if (xScr < iScrWidth) {
				for ( i = 0 ; i < iScrHeight ; i++ )
					TxStream[i*iScrWidth+xScr] = pScrImg[i*iScrWidth+xScr]; 
				GRA_LOAD(TxStream, 0, 2);
				TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 33 : 0x8000 | 16;
				xScr++;
			} else {
				xScr = 0;
				ScrProcess++;
			}
			break;
		case 3:
			if (TIME_BASE1 & 0x8000) break;
			if (xScr < iScrWidth) {
				for ( i = 0 ; i < iScrHeight ; i++ )
					TxStream[i*iScrWidth+xScr] = FLEX5000[i*iScrWidth+xScr]; 
				GRA_LOAD(TxStream, 0, 2);
				TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 33 : 0x8000 | 16;
				xScr++;
			} else {
				xScr = 0;
				ScrProcess++;
			}
			break;
		case 4:
			for ( j = 0 ; j < iScrWidth ; j++ ) {
				for ( i = 0 ; i < iScrHeight ; i++ )
					TxStream[i*iScrWidth+j] = ~pScrImg[i*iScrWidth+j]; 
			}
			TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 10 : 0x8000 | 5;
			xScr = 0;
			ScrProcess++;
			break;
		case 5:
			if (TIME_BASE1 & 0x8000) break;
			GRA_LOAD(TxStream, 0, 2);
			TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 500 : 0x8000 | 250;
			ScrProcess++;
			break;
		case 6:
			if (TIME_BASE1 & 0x8000) break;
			GRA_LOAD(pScrImg, 0, 2);
			xScr++;
			if (xScr >= 3) {
				ScrProcess++;
			} else {
				TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 500 : 0x8000 | 250;
				ScrProcess = 5;
			}
			break;
		case 7:
			xScr = 0;
			yScr = 0;
			memcpy(RxStream, TxStream, sizeof(TxStream));
			TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 10 : 0x8000 | 5;
			ScrProcess++;
			break;
		case 8:
			if (TIME_BASE1 & 0x8000) break;
			for ( i = 0 ; i < iScrWidth ; i++ )
				RxStream[yScr*iScrWidth+i] = TxStream[yScr*iScrWidth+i] & ~DOTY[xScr%8]; 
			GRA_LOAD(RxStream, 0, 2);
			xScr++;
			if (xScr > 7) {
				xScr = 0;
				yScr++;
			}
			TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 33 : 0x8000 | 16;
			if (yScr > 3)
				ScrProcess++;
			break;

		case 9:
			xScr = 0;
			yScr = 0;
			memset(RxStream, '\0', sizeof(TxStream));
			TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 10 : 0x8000 | 5;
			ScrProcess++;
			break;
		case 10:
			if (TIME_BASE1 & 0x8000) break;
			for ( i = 0 ; i < iScrWidth ; i++ )
				RxStream[yScr*iScrWidth+i] = TxStream[yScr*iScrWidth+i] & DOTY[xScr%8]; 
			GRA_LOAD(RxStream, 0, 2);
			xScr++;
			if (xScr > 7) {
				xScr = 0;
				yScr++;
			}
			TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 33 : 0x8000 | 16;
			if (yScr > 3)
				ScrProcess++;
			break;
	
		case 11:
			xScr = tScr = iScrWidth - 1;
			yScr = 0;
			memcpy(RxStream, TxStream, sizeof(TxStream));
			TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 10 : 0x8000 | 5;
			ScrProcess++;
			break;
		case 12:
			if (TIME_BASE1 & 0x8000) break;
			if (xScr >= 0) {
				for ( i = 0 ; i < iScrHeight ; i++ )
					TxStream[i*iScrWidth+xScr] = pScrImg[i*iScrWidth+xScr]; 
				GRA_LOAD(TxStream, 0, 2);
				TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 33 : 0x8000 | 16;
				xScr--;
				yScr++;
			} else {
				TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 33 : 0x8000 | 16;
			}
			if (yScr < 8) break;
			if (tScr >= 0) {
				for ( i = 0 ; i < iScrHeight ; i++ )
					TxStream[i*iScrWidth+tScr] = ~pScrImg[i*iScrWidth+tScr]; 
				GRA_LOAD(TxStream, 0, 2);
				TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 33 : 0x8000 | 16;
				tScr--;
			} else {
				xScr = 0;
				TIME_BASE1 = (S_EvenOdd) ? 0x8000 | 10 : 0x8000 | 5;
				S_EvenOdd ^= 0x01;
				ScrProcess = 2;
			}
			break;
	}
}	

// Dummy Function
int CryptoKeyLoad()
{
	return 0;
}
