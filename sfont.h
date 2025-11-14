
#define MAX_FONT_NUM	10
#define LCD_WIDTH		128
#define LCD_HEIGHT		64
#define BYTESPERLINE	16

/* Font Attribute */
#define FA_DIRTY		0x01
#define FA_UNDERLINE	0x02
#define FA_INVERT		0x04

/* Set Display Mode */
#define SDM_TEXT_MASK	0x03
#define SDM_TEXT_AND	0x00
#define SDM_TEXT_OR		0x01
#define SDM_TEXT_XOR	0x02

#define SDM_ONOFF_MASK	0x0C
#define SDM_TEXT_ON		0x04
#define SDM_TEXT_OFF	0x00
#define SDM_GRAPHIC_ON	0x08
#define SDM_GRAPHIC_OFF	0x00

/* Clear Screen Mode */
#define CS_TEXT			0x01
#define CS_GRAPHIC		0x02
#define CS_ALL			0x03

/* Draw Bitmap Mode */
#define DBM_INVERT	0x04
#define DBM_AND		0x00
#define DBM_OR		0x01
#define DBM_XOR		0x02

/* Set Invert Mode */
#define INV_SET			0x01
#define INV_CLEAR		0x00

extern int AddFont(int iFntIdx, int iWidth, int iHeight, int iFirstChar, int iLastChar, char *pFntDataAddr);
extern int AttachExtFont(int iFntIdx, int iExtFntType, void (*pGetExtFntImg)(int, int));
extern void SetDisplayMode(int iDispOnOff, int iTextMode);
extern int GetDisplayMode();
extern int InitFontInfo();

extern int LcdDisplay();
extern void ClrScr(int iMode, int iRedraw);
extern int SelectFont(int iFont);
extern int TextOutA(int x, int y, char *pStr, int iFontAttr, int iFont, int iRedraw);
extern int SetInvertA(int x, int y, int count, int iMode, int iFont, int iRedraw);
extern void SetTextPosA(int x, int y, int iFont);
extern void GetTextPosA(int *x, int *y, int iFont);
extern void GetTextMetricsA(int *iRow, int *iCol, int iFont);
extern int lcd_printfA(const char *format, ...);	/* iRedraw == TRUE */
extern int lcd_printf(const char *format, ...);		/* iRedraw == FALSE */
extern int lcd_putcharA(int c, int iRedraw);

extern void DrawPixelA(int x, int y, int iRedraw);
extern void DrawLineA(int x0, int y0, int x1, int y1, int iRedraw);
extern void DrawRectA(int x0, int y0, int x1, int y1, int iRedraw);
extern void DrawCircleA(int x0, int y0, int r, int iRedraw);
extern void DrawEllipseA(int x0, int y0, int rx, int ry, int iRedraw);
extern void DrawBitmapA(int x, int y, int iWidth, int iHeight, char *pSrc, int iDrawMode, int iRedraw);
extern void GetBitmap(int xpos, int ypos, int iWidth, int iHeight, char *pDest);
extern int DrawTextA(int x, int y, char *pStr, int iFontAttr, int iFont, int iRedraw);
extern int GetPixel(int x, int y);

/* Function Define */
/* if(iFont == -1) iFont = current font */
#define TextOut(a, b, c)				TextOutA(a, b, c, 0, -1, 0)
#define SetInvert(a, b, c)				SetInvertA(a, b, c, 1, -1, 0)
#define SetTextPos(a, b)				SetTextPosA(a, b, -1)
#define GetTextPos(a, b)				GetTextPosA(a, b, -1)
#define GetTextMetrics(a, b)			GetTextMetricsA(a, b, -1)
#define lcd_putchar(a)					lcd_putcharA(a, 0)

#define DrawText(a, b, c)				DrawTextA(a, b, c, 0, -1, 0)
#define DrawPixel(a, b)					DrawPixelA(a, b, 0)
#define DrawLine(a, b, c, d)			DrawLineA(a, b, c, d, 0)
#define DrawRect(a, b, c, d)			DrawRectA(a, b, c, d, 0)
#define DrawCircle(a, b, c)				DrawCircleA(a, b, c, 0)
#define DrawEllipse(a, b, c, d)			DrawEllipseA(a, b, c, d, 0)
#define DrawBitmap(a, b, c, d, e, f)	DrawBitmapA(a, b, c, d, e, f, 0)

extern char EXTFONTBUF[128], GraphicBuf[1024];

