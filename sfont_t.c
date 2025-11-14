/* --------------------------------------------------
					TEST ROUTINE
   -------------------------------------------------- */

#include "system.h"
//#include "driver.h"
#include "sfont.h"
#include "fntmacro.h"
#include "font4x6.h"
#include "font8x8.h"
#include "font8x16.h"
#include "font24x32.h"
#include "font6x8.h"
#include "newfont8x16.h"
#include "newfont6x8.h"

typedef unsigned char	BYTE;
typedef unsigned int	WORD;
typedef unsigned long	DWORD;
typedef unsigned long	ULONG;

/* Font Type */
#define FONT_24x32	0
#define FONT_8x16	1
#define FONT_8x8	2
#define FONT_6x8	3
#define FONT_4x6	4
#define FONT_8x16C	5
#define FONT_8x16NF	6
#define FONT_6x8NF	7

/* Extended Font Type */
#define EFT_NONE	0
#define EFT_KOREAN	1

extern void WPGetHanImg(int KJOHAP, int iFntIdx);

const char msg_tbl1[][16] = { "" };
const int msg_tbl4[][4] = { 0, };
DWORD cstsfg;
int iSel = 0;
int contflag = 1;

const unsigned char Graphic1[64][8] = {

	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0xFE, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01 },
	{ 0xFC, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0xFF, 0xF7, 0xE0, 0x00, 0xFF, 0xF7, 0xE3 },
	{ 0xF8, 0x1F, 0xC0, 0x1C, 0x07, 0xF0, 0x3F, 0x80 },
	{ 0x01, 0xFF, 0xF7, 0xE0, 0x01, 0xFF, 0xF3, 0xF7 },
	{ 0xF0, 0x3F, 0xE0, 0x3C, 0x0F, 0xF8, 0x7F, 0xC0 },
	{ 0x03, 0xFF, 0xF7, 0xE0, 0x03, 0xFF, 0xF1, 0xFF },
	{ 0xE0, 0x7D, 0xF0, 0x7C, 0x1F, 0x7C, 0xFB, 0xE0 },
	{ 0x03, 0xF8, 0x07, 0xE0, 0x07, 0xF8, 0x00, 0xFF },
	{ 0xE0, 0x78, 0xF1, 0xFC, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xF0, 0x07, 0xE0, 0x07, 0xF0, 0x00, 0xFF },
	{ 0xC0, 0x78, 0xF1, 0xFC, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xE0, 0x07, 0xE0, 0x0F, 0xE0, 0x00, 0x7F },
	{ 0xC0, 0x78, 0xF0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xEF, 0xF7, 0xE0, 0x0F, 0xEF, 0xF0, 0x7F },
	{ 0x80, 0x00, 0xF0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xEF, 0xF7, 0xE0, 0x0F, 0xEF, 0xF0, 0x3F },
	{ 0x80, 0x0F, 0xE0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xEF, 0xF7, 0xE0, 0x0F, 0xEF, 0xF0, 0x3F },
	{ 0x80, 0x0F, 0xE0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xE0, 0x07, 0xE0, 0x0F, 0xE0, 0x00, 0x3F },
	{ 0x80, 0x0F, 0xF0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xE0, 0x07, 0xE0, 0x0F, 0xE0, 0x00, 0x7F },
	{ 0xC0, 0x00, 0xF0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xE0, 0x07, 0xE0, 0x0F, 0xE0, 0x00, 0x7F },
	{ 0xC0, 0x78, 0xF0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xE0, 0x07, 0xE0, 0x07, 0xF0, 0x00, 0xFF },
	{ 0xE0, 0x78, 0xF0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xE0, 0x03, 0xF0, 0x07, 0xF8, 0x01, 0xFF },
	{ 0xE0, 0x78, 0xF0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xE0, 0x03, 0xF8, 0x03, 0xFC, 0x01, 0xFF },
	{ 0xF0, 0x78, 0xF0, 0x3C, 0x1E, 0x3C, 0xF1, 0xE0 },
	{ 0x07, 0xE0, 0x01, 0xFF, 0xFD, 0xFF, 0xF3, 0xF7 },
	{ 0xF0, 0x7D, 0xF0, 0x3C, 0x1F, 0x7C, 0xFB, 0xE0 },
	{ 0x07, 0xE0, 0x01, 0xFF, 0xFC, 0xFF, 0xF3, 0xE3 },
	{ 0xF8, 0x3F, 0xE0, 0x3C, 0x0F, 0xF8, 0x7F, 0xC0 },
	{ 0x07, 0xE0, 0x00, 0x7F, 0xFC, 0x3F, 0xF7, 0xC1 },
	{ 0xFC, 0x1F, 0xC0, 0x3C, 0x07, 0xF0, 0x3F, 0x80 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01 },
	{ 0xFC, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x07, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xF8 },
	{ 0xFE, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x07, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFC },
	{ 0x7F, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x07, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFE },
	{ 0x3F, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 },
	{ 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 }
};

void MakeTestData(int iFunc)
{
	/* TEST */
	switch(iFunc) {
		case 1:
		case 2:
		case 3:
//			SelectFont(FONT_24x32);
//			TextOut(0, 0, "0123456789");
//			SelectFont(FONT_8x16);
//			TextOut(0, 2, "0123ABCD");
//			SelectFont(FONT_8x8);
//			TextOut(8, 4, "01234567");
//			TextOut(8, 5, "ABCDEFGH");
//			SelectFont(FONT_6x8);
//			TextOut(0, 6, "012345ABCD");
//			SelectFont(FONT_4x6);
//			TextOut(15, 8, "01234567890123456");
//			TextOut(15, 9, "ABCDEFGHIJKLMNOPQ");
			SelectFont(FONT_6x8NF);
			TextOut(0, 1, "ahmed\xD1\xD5\xE5 \xCF\xE4\xC8\xE4\xC2 \xEF\xD3\xC2");
//			switch(iFunc) {
//				case 1: TextOut(0, 0, "AND MODE"); break;
//				case 2: TextOut(0, 0, "OR MODE"); break;
//				case 3: TextOut(0, 0, "XOR MODE"); break;
//			}
//			TextOut(0, 1, "\xB5\x65\xAF\x73\xA1\xA1\x97\x61");
			break;
	}
}

extern void FLASH_SECTOR_ERASE(void *addr);
extern void FLASH_WRITE_ENABLE(void);
extern int WRITE_APP_PROGRAM(long FLASH_ADDR, long COUNT, char *RAM_ADDRESS, char RESET);

int TestFont(int iFunc)
{
	int i = 0, j, k, x, y, row, col, ch, key;
	char temp[512];
	
	switch(iFunc) {
		case 1:
			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			SelectFont(FONT_6x8NF);
			TextOut(0, 1, "  PUSH 1~4 KEY  ");
			LcdDisplay();
			// 21 * 8 = 168 chars per page
			while(1) {
				if((key = KEYSCAN() & 0xFF) == 0xFF)
					continue;
				if(key == BTKEY_CANCEL) {
					break;
				}
				if(key < 1 || key > 4) {
					continue;
				}

				ClrScr(CS_ALL, FALSE);
				ch = (key - 1) * 64;
				for(j = 0; j < 4; j++) {
					for(k = 0; k < 16; k++) {
						temp[k] = ch++;
					}
					temp[k] = 0;
					TextOut(0, j, temp);
				}
				LcdDisplay();
				
			}

#if 0
			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			MakeTestData(iFunc);
			LcdDisplay();
/*			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			SelectFont(FONT_8x16);
			TextOut(0, 2, "FLASH_WRITING   ");
			LcdDisplay();
			j = FLASH_WRITE((char *)0x30300000, 0x2b33c, (char *)0x30500000);
			sprintf(temp, "FLASH_WRITE %d", j);
			TextOut(0, 2, temp);
			LcdDisplay();
*/


			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			SelectFont(FONT_8x16);
			TextOutA(0, 0, "000000", 0, -1, 1);
			while((KEYSCAN() & 0xFF) == 0xFF);
			TextOutA(0, 0, "000000", 0, -1, 1);
			while((KEYSCAN() & 0xFF) == 0xFF);
			TextOutA(3, 0, "hello", FA_INVERT, -1, 1);
			while((KEYSCAN() & 0xFF) == 0xFF);
			ClrScr(CS_ALL, FALSE);
			while((KEYSCAN() & 0xFF) == 0xFF);
			LcdDisplay();
#endif
			break;
		case 2:
			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_OR);
			MakeTestData(iFunc);
			LcdDisplay();
/*			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			SelectFont(FONT_8x16);
			TextOut(0, 2, "WRITE_APP_PROG  ");
			LcdDisplay();
			j = WRITE_APP_PROGRAM(0x30300000, 1024, (char *)0x30500000, 0);
			sprintf(temp, "WRITE_APP OK %d", j);
			TextOut(0, 2, temp);
			LcdDisplay();
*/
			
			break;
		case 3:
			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_XOR);
			MakeTestData(iFunc);
			LcdDisplay();
/*			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			SelectFont(FONT_8x16);
			TextOut(0, 2, "FLASH_ERASING   ");
			LcdDisplay();
			FLASH_SECTOR_ERASE((char *)0x30300000);
			TextOut(0, 2, "FLASH_ERASE OK  ");
			LcdDisplay();
*/

			break;
		case 4:
			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			SelectFont(FONT_6x8);
			GetTextMetrics(&row, &col);
			SetTextPos(0, 0);
			lcd_printf("- lcd_printf test -\n");
			GetTextPos(&x, &y);
			SetInvert(0, y - 1, col);
			LcdDisplay();
			for(i = 2; i < 10; i++) {
				for(j = 1; j < 10; j++) {
					lcd_printf("%d * %d = %d\n", i, j, i * j);
					LcdDisplay();
				}
				for(j = 1; j < 10; j++) {
					lcd_printf("%d / %d = %f\n", i, j, (float)i / j);
					LcdDisplay();
				}
			}
/*			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			SelectFont(FONT_8x16);
			TextOut(0, 2, "TEST VERSION    ");
			LcdDisplay();
*/
			break;
		case 5:
			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
			SelectFont(FONT_6x8);
			GetTextMetrics(&row, &col);
			SetTextPos(0, 0);
			lcd_printf("- lcd_putchar test -\n");
			GetTextPos(&x, &y);
			SetInvert(0, y - 1, col);
			lcd_printf("6x8 FONT ASCII\n");
			for(j = 32; j < 128; j++) {
				lcd_putchar(j);
				LcdDisplay();
			}
			break;
		case 6:
			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_OFF | SDM_GRAPHIC_ON, SDM_TEXT_OR);
			SelectFont(FONT_8x8);
			for(j = 0; j < 20; j++) {
				ClrScr(CS_GRAPHIC, FALSE);
				DrawRect(25, j, 80 + j, 40);
				DrawCircle(50, 32, 5 + j);
				DrawEllipse(50, 32, 20 + j, 30 - j);
				DrawText(j, 0, "GRAPHIC");
				DrawTextA(j * 2, 10, "GRAPHIC", FA_UNDERLINE, FONT_6x8, FALSE);
				DrawTextA(j * 3, 20, "GRAPHIC", FA_INVERT, FONT_8x8, FALSE);
				LcdDisplay();
			}
			break;
		case 7:
			ClrScr(CS_ALL, FALSE);
			SetDisplayMode(SDM_TEXT_OFF | SDM_GRAPHIC_ON, SDM_TEXT_AND);
			DrawBitmap(0, 0, 128, 32, (char *)Graphic1, DBM_AND);
			GetBitmap(0, 0, 128, 32, temp);
			DrawBitmap(0, 32, 128, 32, temp, DBM_OR);
			DrawBitmap(2, 34, 126, 30, temp, DBM_XOR);
			LcdDisplay();
			break;
	}

	return 0;
}

void InitFontData()
{
	InitFontInfo();
	AddFont(FONT_24x32, 24, 32, 48, 58, (char *)Font24x32);
	AddFont(FONT_8x16, 8, 16, 32, 127, (char *)Font8x16);
	AddFont(FONT_8x16NF, 8, 16, 32, 0xFE, (char *)NewFont8x16);
	AddFont(FONT_8x8, 8, 8, 32, 127, (char *)Font8x8);
	AddFont(FONT_6x8, 6, 8, 32, 126, (char *)Font6x8);
	AddFont(FONT_4x6, 4, 6, 32, 126, (char *)Font4x6);
	AddFont(FONT_6x8NF,6, 8, 32, 0xFE,(char *)NewFont6x8);
	AttachExtFont(FONT_8x16, EFT_KOREAN, WPGetHanImg);
	SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_ON, SDM_TEXT_AND);
}

void InitMenu()
{
	int row, col;
	
	ClrScr(CS_ALL, FALSE);
	SetDisplayMode(SDM_TEXT_ON | SDM_GRAPHIC_OFF, SDM_TEXT_AND);
	SelectFont(FONT_8x8);
	GetTextMetrics(&row, &col);
	TextOutA(0, 0, "[ FONT LIBRARY ]", FA_INVERT, -1, FALSE);
	TextOut(0, 1, "1.TEXT AND MODE ");
	TextOut(0, 2, "2.TEXT OR  MODE ");
	TextOut(0, 3, "3.TEXT XOR MODE ");
	TextOut(0, 4, "4.lcd_printf    ");
	TextOut(0, 5, "5.lcd_putchar");
	TextOut(0, 6, "6.GRAPHIC");
	TextOut(0, 7, "7.BITMAP        ");
	SetInvert(0, iSel, col);
	LcdDisplay();
}

void KeyTask()
{
	int key;
	int row, col;

	if((key = KEYSCAN() & 0xFF) == 0xFF)
		return;

	switch(key) {
		case 0x01:
		case 0x02:
		case 0x03:
		case 0x04:
		case 0x05:
		case 0x06:
		case 0x07:
			switch(cstsfg) {
				case 0x0000:
					GetTextMetrics(&row, &col);
					SetInvertA(0, iSel, col, INV_CLEAR, -1, FALSE);
					iSel = key;
					SetInvert(0, iSel, col);
					LcdDisplay();
					break;
			}
			break;
		
		case BTKEY_ENTER:	/* Enter Key */
			switch(cstsfg) {
				case 0x0000:
					cstsfg = 0x0100;
					TestFont(iSel);
					break;
				default:
					cstsfg = 0x0000;
					InitMenu();
					break;
			}
			break;
		case BTKEY_CANCEL:	/* Cancel Key */
			if(cstsfg == 0x0000) {
				contflag = 0;
				break;
			}
			cstsfg = 0x0000;
			InitMenu();
			break;
	}
}

void smain()
{
	InitFontData();
	cstsfg = 0x0000;
	iSel = 1;
	InitMenu();
	contflag = 1;
	while(contflag) {
		KeyTask();
	}
}
