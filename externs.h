
#define	ON		1
#define	OFF		0
#define TRUE	1
#define FALSE	0

#define DISABLE		0
#define ENABLE		1

#define RX_ENABLE	0
#define TX_ENABLE	1
#define TX_DISABLE	2

/* ASMUTIL.ASM */
extern void SERIAL2_SEL(void);
extern void PINPAD_SEL(void);
extern void SCARD_SEL(void);
extern void RS232_SEL(void);
extern void MODEM_SEL(void);
extern void SET_SERIAL_OUTPUT(char);

extern void SAVE_S7(int);
extern void SAVE_PRINT_KEY(char, char, char, char);

extern void LCD_ON(void);
extern void BACK_ON(void);
extern void BACK_OFF(void);
extern void BACK_ONOFF(char);
extern void LCD_CONT(int);

extern void SET_PAPER_FEED(int);
extern int  PAPER_READ(void);
extern int  ONLINE_READ(void);
extern void MAKEONLINE(void);

extern int  KEYSCAN(void);

extern void LCD_DISPLAY(char, char, char, char);
extern void LCD_BLINKING(char, char, char, char);
extern void GRA_LOADT(void);
extern void GRA_LOAD(void *, char, char);

extern void RTC_RAM_READ(void);
extern void RTC_RAM_WRITE(void);
extern int  RTC_CLK_READ(void *);
extern void RTC_CLK_WRITE(void *);

extern void CARD_ENABLE(void);
extern void CARD_DISABLE(void);
extern int  CARD_READ(void);
extern void BEEP_TONE(char, char);

extern void RS232_SETUP(char, char, char);
extern void RS232_ENABLE(char, char, char);
extern void GEMRXCOUNT(void);
extern void COM1RXCOUNT(void);
extern void COM0_POINT_INIT(void);  
extern void COM1_POINT_INIT(void);  

extern void WRGEM(int);
extern char GEMRXGET(void);

extern void ICON_DISPLAY(char);
extern void ICON_CLOCK_DISPLAY(char *);

extern void TRACK_SETUP(char);

extern void SET_DIAL_MAKE_BREAK(int, int);
extern void SET_HOOK_DELAY(int);
extern void SET_PAUSE_TIME(int, int);
extern int  SYNC_HARDWARE(void);

extern int  RDCOM1(void);
extern void SYNC_MODE(char);
extern void MODEM_START(char);
extern void MODEM_STOP(void);
extern void MODEM_PARITY(int);
extern void SET_CCITT_BELL(char);

extern void USE_LCDFONT(void *, char);
extern void USE_LCDFONT_2B(void *, char);
extern void USE_PRTFONT(void *, char);
extern void USE_PRTFONT_2B(void *, char);

extern char KJOHAP0, KJOHAP1;
extern char DSPBUF0[16], DSPBUF1[16], DSPBUF2[16], DSPBUF3[16];
extern char FONTBUF[32];
extern char RTC_BUFFER[16], FLASH_BUFFER[1024];

extern char CHAR_FILL1[5], CHAR_BUFFER1[5][36][32], ATTB_BUFFER1[5][36][32];
extern char CARDRDB[112], CARDRDB2[52];

extern int	COM0T_COUNT, COM0R_COUNT, COM1T_COUNT, COM1R_COUNT;
extern int  COM0T_IPOINT, COM0T_MPOINT, COM0R_IPOINT, COM0R_MPOINT; 
extern int  COM1T_IPOINT, COM1T_MPOINT, COM1R_IPOINT, COM1R_MPOINT;
extern char COM0T_BUFFER[2048], COM0R_BUFFER[2048];
extern char COM1T_BUFFER[2048], COM1R_BUFFER[2048];
extern char TELNUMBER[64];
extern char SC_OUTPUT[2048], SC_INPUT[2048];
extern int  TIME_BASE0, TIME_BASE1, TIME_BASE10;

/* PRTUTIL.ASM */
extern void HEAD_SEEK(void);
extern void PAPER_SEEK(void);
extern void SET_FORMFEED(int);
extern int PRINTER_WORKING(void);
extern char PRINTING_NEED;

extern void Lprintf( char y, char x, char *str );
