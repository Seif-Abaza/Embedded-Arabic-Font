/*
;----------------------------------------------------------
;                 SYMBOL DEFINITIONS
;----------------------------------------------------------
;
;
; PRINTING ROUTINE CONSTANT
;
*/
#define MTRNEED 		2
#define BPRINT          2
#define PRINTCOUNT      265           /* 33 CHAR */
#define TPPOSITION      263
#define BPRINTCOUNT     265           /* 33 CHAR */
#define APRINT          11
#define ULINEFEED       118
#define BFEED           1
#define DOTONTIME       2636          /* 400us */
#define FENDCOUNT       100
#define BENDCOUNT       442
#define HALFFIRST       279
#define HALFBACK        370
#define CENTERC         350
#define TLFCOUNT		24
#define PAUSEEXEC       0           /* PAUSE BIT */
#define PULSEDIAL       1           /* PULSE DIALING */
#define EXTTIME         2           /* TIME EXTENDED */
#define BPS2400			3			/* 2400 BPS = 1  */
#define SKIPDIALDET 	4			/* dial TONE DET SKIP */
#define ONLY2400		5			/*  */

#define DBASEADDRESS    0x40400000
#define DBASEADDRESS1   0x40500000
#define DBASEADDRESS2   0x40600000
#define DBASEADDRESS3   0x40700000

#define MARKADDRESSOFFS		0x10		/**/
#define SWVERSIONOFFS		0x20		/**/
#define RAMPROGRAMMA    0x80000268	
#define STBTIME			10
#define LATTIME			12
#define LCDBLK          0       		/* 1 FOR BLINKING ON */
#define LCDHAN          1       		/* POSITION IS HANGUL */
#define LCDTOG          2       		/* TOGGLE BIT */
#define LCDMARK         3       		/* CURSOR MARK KIND ( 1 FOR UNDER LINE ) */
#define BOXUND          4       		/* UNDER LINE = 1 */
#define BOXHAN          5       		/* BOX DISPLAY HANGUL */
#define UNDOFOR         6       		/* FRONT OR UNDER LINE */
#define SCROLL_TIME     100+32768     	/* 100MS */
#define MONVALID        0x00007E80      /* 128 BYTES */
#define MONVECTOR       0x00007F00      /* 256 BYTES */
#define SI              0x0F
#define SO              0x0E
#define STX             0x02
#define ETX             0x03
#define EOT             0x04
#define ACK             0x06
#define NAK             0x15
#define FS              0x1C

#define RBR			0
#define THR			0
#define UIER		1
#define IIR			2 
#define FCR			2
#define LCR			3		/**/
#define MCR			4		/**/
#define LSR			5		/**/
#define MSR			6		/**/
#define USCR		7		/**/
#define DCTS		0	
#define DDSR		1
#define CTS			4
#define DSR			5

#define RXREADY			0
#define TXREADY			1
#define UTXACT          0
#define UTXFIN          1       
#define UTXDLY          2
#define PAPER_PASS      400
#define PAPER_DETECT    2000    /* WAIT TIME */
#define PAPER_LIMIT     4000
#define PAPER_FORWARD   556     /* POSITION */
#define LINE_LIMIT		179		/* LINE PRINT LIMIT */
#define LINEP_LIMIT		179		/* LINE PRINT LIMIT */
#define FORM_DEFAULT	33		/* FORM OF SHEET */
#define SPACE_DEFAULT	4
#define ONLINE_STATUS   0       /* 1 FOR ON LINE */
#define SEEK_ACC        1       /* ACC = ZERO */
#define SEEK_FIN        2       /* SEEK FINISHED */
#define ONLINE_LED      3       /* LED OFF */

#define LED_BLINKING    5       /* BLINKING NEED */
#define LED_TOGGLE      6       /* TOGGLE FLAG */
#define UNDER_GRA		0		/* 1 for UNDER WORKING */
#define FWDOBWD         0       /* BACKWARD = SET */
#define UNDERPR         1       /* UNDER PRINTING = SET */
#define F_1LINE         2       /* FINISHED = SET */
#define PRT_DELAYF      3       /* SET FOR DELAY CHECK */
#define FWD_DELAY       4       /* FORWARD STATUS */
#define BWD_DELAY       5       /**/
#define UNDERLF         6       /*   */
#define KFWD_STS        7       /**/
#define HP_OK           0       /* HP DETECTION O.K */
#define CP_OK           1       /* CP     "     O.K */
#define HP_DETECTED     2       /* HP DETECTION */
#define CP_DETECTED     3       /* CP DETCETION */
#define POSITION_ERR    4       /* HEAD POSITION ERR */
#define RESUME_ERR      5       /* SEEK,CP DETECTION,PAPER */
#define MAKE_OFFLINE    6       /* MAKE OFFLINE */
#define ONE_POSITION    7       /* POSITION ERROR */
#define BUFFER1_FILL    0       /* SET FOR DATA FILL */
#define BUFFER2_FILL    1       /* SET FOR DATA FILL */
#define BUFFER12_ORDER  2       /* SET FOR BUFFER2 */
#define BUFFER12_PRT    3       /* SET FOR BUFFER2 */

#define PRTLINE_FILL    4       /* SET FOR BUFFER2 */

#define UNDERFILL		5		/* UNDER DATA FILL */
#define UNDERPSEEK      6       /* UNDER PAPER SEEK */
#define NEEDPSEEK       7       /* PAPER SEEK NEED */
#define UNDER_HEAD      0       /**/
#define UNDER_PAPER     1       /* UNDER PAPER WORKING */
#define CR_NEXT_LF      2       /**/
#define PAPER_ERR       3       /* PAPER SEEK ERROR */
#define UNDER_NOPAPER   4       /* UNDER NOPAPER = 1 */
#define MAKE_CRNEXTLF   5       /* AFTER HEAD SEEK */
#define NEXTOFFLINE     6       /* MAKE OFF LINE */
#define STEPADJ         7       /* STEP MOTOR NEED */
#define UNDER_TIMEOUT	0		/*	 */
#define NOPRT_FLG       0       /* SET FOR NO PRINTER */
#define PEVEN_ODD       1       /* EVEN OR ODD */
#define WAIT_FILL       2       /* WAIT FOR FILL DATA */
#define UNDER_PAGE      3       /* UNDER PAGE PRINTING */
#define FSTO2ND        	4       /*  */

#define B1ORB2			6		/* HANGUL OR ENGLISH */
#define SKIPLF          7       /* LINE FEED SKIP */
#define BUF1_NODATA		0		/*   */
#define BUF2_NODATA		1		/*  */
#define PRTEND			3		/* PRINTER END */
#define UNDERL          4       /**/
#define DOUBLEW         5       /**/
#define GRAPRT			6		/* GRAPHICS PRINTING */
#define LINESP			7		/* 		 */
#define UNDERHOLD       0       /* UNDER HOLD */
#define HOLDCHK         1       /* HOLDCHECK */
#define DIRFWD          0       /* FWD OR BWD */
#define CRON            1       /* SET FOR CR ON */
#define PRTFIN1         2       /* PRINTING FINISHED */
#define PRTFIN2         3       /*         " */
#define UNDOT           4       /* UNDER PRINTING */
#define HOLDNEED        5       /* HOLD REQUIRED */
#define FILLONCE        6       /* FILL NEED */
#define FEEDADJ         7       /* FEED ADJUST */
#define VAL_NOPAPER     8		/*  */
#define ATTB_OFFSET     5760		/*  */
#define LF_GRA          4       	/* GRAPHICS LF */
#define LF_1LINE        28
#define CP_POSITION     0x009A 		/* GAP = 9( LEFT & RIGHT ) */
#define CP_REMAIN       0x00A6  	/**/
#define CP_LSEEKV       0x91
#define CP_LIMITF       0xA0    	/* CP DETECTION LIMIT FWD */
#define CP_LIMITB       0xA8    	/*         "          BWD */
#define CNT_VALUE       0x0140  	/* 320 DATA */
#define CRACC_FWD       36     		/* FWD ACC COUNT ( 4 DOTS ) */
#define CRDEC_FWD       38
#define CRACC_BWD       40
#define CRDEC_BWD       34
#define TDECFWD         64
#define TDECBWD         72
#define MON_HL          9852         	/* 3MS TIME */
#define MAXLINECHAR		32
#define MAXLINEGRA		48
#define TB05SEC_DATA    50              /* 0.5 SEC */
#define TB20MS_DATA     2               /* 20MS TIME */
#define TB05LCD_DATA    50              /* 0.5 SEC */
#define KINCKN          0      			/* NEED KEY INPUT CHK */
#define KDEFREL         0		       	/* KEY DEF. OR REL BIT */
#define KDECAFT         1       		/* NEW KEY INPUT */
#define FWDKEY          6       		/**/
#define BWDKEY          7       		/**/

#define KSCAN0          0               /* KEYSCAN COLUMN 0 */
#define KSCAN1          1               /*       "        1 */
#define KSCAN2          2               /*       "        2 */
#define KSCAN3          3               /*       "        3 */
#define KSCAN4          4               /*       "        4 */
#define KSIN0           0               /* KEYSCAN COLUMN INPUT 0 */
#define KSIN1           1               /*          "           1 */
#define KSIN2           2               /*          "           2 */
#define KSIN3           3               /*          "           3 */
#define KSIN4           4               /*          "           4 */
#define KSIN5           5               /*          "           5 */
#define CARD_CLS2       4               /* CARD LOAD SIGNAL */
#define CARD_CLS        4               /* CARD LOAD SIGNAL */
#define CARD_RDT2       6               /* CARD READ DATA CH2 */
#define CARD_RDT		7				/* CARD READ DATA 1,3 */

#define SEL_157         0               /* 157 SELECT */
#define SYNC_PIN		1 				/**/
#define SOUT_PIN		2				/**/
#define COMB_PIN		3				/**/
#define PINPAD_PIN		4				/**/
#define LCD_ENA         0               /* LCD DISPLAY ENABLE */
#define LCD_RST         1               /*       "     RESET */
#define LCD_DI          2               /* D/I CONTROL FOR LCD */
#define LCD_CS1         3
#define LCD_CS2         4
#define LCD_LED         5
#define ONLINE          6
#define TRACK_SEL		7

#define CHORENG         0               /* HANGUL OR ENGLISH FONT */
#define CINVERT         1               /* DATA INVERTED OR NOT */
#define TB05SEC         2               /* 0.5 SEC UPDATE */
#define TB05LCD         3               /* 0.5 SEC LCD UPDATE */
#define TB20MS          4               /* FOR PRINTER */

#define TX0ACT          0				/* SCITX */
#define TX1ACT          1
#define TX0FIN          2
#define TX1FIN          3
#define TX2ACT          4
#define TX3ACT          5
#define TX2FIN          6
#define TX3FIN          7

#define C12OR23         0       /* CHANNEL 12 OR 23 = 1 */
#define TRACK1RD        1       /* TRACK 1 = 1 */
#define GRAND           6
#define CH2OK           7       /* CH2 OK = 0 */
#define INTCLSP         0


#define MODEM_OH        1
#define MODEM_CS        6
#define SYNCHWS			0		/* ASYNC = 0 , SYNC = 1 */
#define SYNCMOD			1		/* ASYNC = 0 , SYNC = 1    */
#define HDLCMOD			2		/* SET for HDLC */
#define SAMEX			3		/* 0 for NORMAL	 */
#define UARTMOD			4		/* 1 for UART */
#define HUNTSTS			0		/* SET = HUNT MODE */
#define UTXHDLC			1		/* UNDER HDLC TX    */
#define UNDRNED			2		/* UNDERRUN NEED */
#define LASTTX			3		/* TX LAST int  */

#define MDCHANGED       0       /* MODEM SIGNAL CHANGED */
#define MDMODE          7       /* MODE CHECK */
#define CALLPRO         1
#define ANSTONE         2
#define CARTONE         3
#define UNSMARK         4
#define RXDMARK         5

#define NODIAL_DELAY    0x8DAC          /* 3.5 SEC */
#define DIAL_WAIT       0x81F4          /* 0.5 SEC */
#define DIAL_WAIT_OK   	0x81A4			/* 0.5 - 80MS */
#define BEFORE_DIAL     0x58F0          /* 10 SEC */

#define MAKE_TIME       0x8064          /* 100MS */
#define BREAK_TIME      0x805A          /* 90MS */
#define SEC1_TIME       0x83E8          /* 1 SEC */
#define CARRIER_TIME    30              /* 30 SEC */
#define CONNECT_TIME    7               /* 7 SEC */
#define PAUSE_TIME		0x87D0          /* 2 SEC */
#define BPAUSE_TIME     0x8258          /* 0.6 SEC */

#define APAUSE_TIME     0x8064          /* 0.1 SEC */
#define NOCAR_TIME      0x87D0          /* 2 SEC */
#define POL_TIME        0x84            /* 50MS */
#define S1CHECK			7				/* CHECK BIT */
#define PBREAK_TIME     0x8041          /* 67MS */
#define PMAKE_TIME      0x8021          /* 33MS */
#define PINTER_TIME     0x8325          /* 806MS */
#define PRINTERPORTINIT	0x40			//	B'01000000	/* LAT = 1 */

#define PINPAD_BCIN     3
#define COLAN_DCD       4
#define PA_DET          5
#define HP_DET          6
#define CP_DET          7

#define CR_MOTOR        1
#define BUZZER_PORT     6
#define ICRESET_PIN		0

/* Need to be removeshortly from     */
/* Need to be removeshortly to  */

#define	HW_DATA			0x80000210
#define	_HW_DATA		0x80000210
#define _HW_DATAF		0x80000213	
#define _HW_DATAF2 		0x80000214
#define _HW_DATAM		0x80000217
#define MODELTYPE		0x80000219
#define DOWNCONDITION	0x8000021b
#define LCDTYPE			0x8000021c
#define KEYTYPEI		0x8000021d // 39H FOR IC3000
#define PARDOWN			0x8000021e // PARTIAL DOWNLOAD
#define SYNC_HW			0x8000021f // SYNC H/W
	
#define BOOT_CHECK		0x80000228	
#define STANDBY_CHECK	0x8000022A	
#define APP_NUMBER		0x8000022e
#define	ONFLYADDRESS	0x80000230
#define MONTABLE  		0x80000240

#define EXISTADDRESS    0x80000200	
#define HWINFORMATION	0x80000210
#define BOOTADDRESS     0x80000220			 
#define MARKADDRESS     0x80000230		 
#define SWVERSIONADDR   0x80000240
#define UPADDRESS       0x800000d4
#define VECTORA         0x80000000
#define RAMPROGRAM      0x80000268		 
#define FLASHRAMPROGRAM	0x80000268
#define KEYINTER		0x80000260

#define	RAMSIZE			0x80000212	
#define FLASHSIZE       0x80000213 
#define	SRAMSIZE		0x80000211


#define CSLOT			7
#define PH_DI			7
#define COLAN_CTS       0
#define COLAN_RTS       4
#define RTC_IO          1
#define RTC_CLK         2
#define RTC_RES         3
#define LCD_LIGHT       4
#define LF_MOTOR        5
#define DOT9            7
#define STB1			0
#define STB2			1
#define STB3			2
#define STB4			3
#define STB5			4
#define STB6			5
#define PH_LAT			6
#define PH_CLK			7

#define DEBUGI          1               /* DEBUG */
#define CARRY_SET       0x01		// B'00000001
#define CARRY_RESET     0xFE		// B'11111110
#define INT_MSET        0x80		// B'10000000
#define INT_MRESET      0x7F		// B'01111111
#define BIT0            0
#define BIT1            1
#define BIT2            2
#define BIT3            3
#define BIT4            4
#define BIT5            5
#define BIT6            6
#define BIT7            7


#define ADST		5			/* AD START */
#define ADIE		6			/* AD INTERRUPT ENABLE */
#define ADF			7			/* FINISH FLAG */
#define ADREADY		0      		/* DATA READY */
#define ADFIN		1			/* ADFINISHED  */
#define BUZKEYB 0               /* 1 FOR ON */
#define BUZONB  1               /* 1 FOR BUZZER ON */
#define BUZTOGB 2               /* TOGGLE WORKING */
#define BUZKEY_VALUE    12
#define TEIE    2               /* TX END ENABLE */
#define TEND    2
#define RE      4
#define TE      5               /* TX ENABLE */
#define RIE     6
#define RDRF    6
#define TIE     7               /* TX INT */
#define TDRE    7               /**/

#define FOR2NDL         0       /* FIRST OR 2ND LINE */
#define FRORBAK         1       /* FRONT HALK OR NEXT */
#define HORENG          2       /* HANGUL OR ENGLISH */
#define E1ORE2          3       /* DEFINE E1 CHIP OR E2 */
#define UNDERMODEM      0       /* USED MODEM ? */
#define UNDERTX         1       /**/
#define STARTED         2       /* UNDER WORKING */
#define RXERR           3       /**/
#define LRCORDER        4       /**/
#define DISEXEC         5       /**/
#define STIME_CHECK		7		/* NEED CHECK */
#define SCACK         	0x60
#define SCNACK          0xE0
#define SCEOT           0x03
#define GBRFormat       0x01
#define ROSFormat       0x00
#define SMART_LIMIT		0x80C8	/* 2000MS TIME */
#define MTLIMIT			0x35
#define PRINTHW			0x80000218
#define _ENGLISHFONT	0x80000248

#define RAM_PROGRAM	    0x80000268 
#define SOFTRESET	    0x8000026C 
#define BOOTCHECK	    0x80000220 
#define MODELNAME		0x80000219
#define MODELDETAIL		0x8000021A
#define KEYBTYPE		0x8000021D

#ifndef ASMUSE

typedef unsigned char ubyte;
typedef unsigned short ushort;
typedef unsigned int  uint;

void RS232_ENABLE(ubyte,ubyte,ubyte);
void RS232_SETUP(ubyte,ubyte,ubyte);
void LCDEXTRA_AREA(void);
void GRA_LOAD(char *, char, char);

void CORPLD(ubyte);
void COLUMND(void);
void MAKEDI1(void);
void PAGELD(void);
void MAKEDLD(void);

void LCD_CONT(ubyte);
void LCDON(void);
void LCDOFF(void);
void INITLCD(void);
void DLY10MS(void);
void FNTLD(void);
ubyte GET_KEYDATA(void);

#define CFORCB     0       // CH2 OR CHANNEL 3( 1 OR 2 )
#define CLSPRIV    1       // PRIV. INPUT SIGNAL FOR CLS
#define MTRNEED    2       // NEED CARD READ
#define UNDERMT    3       // UNDER DATA READ FLAG
#define CKSTART    4       // CHECK START
#define UNDERSC    5       // END OR START CHECK
#define CRDEND     6       // CARD READ END FLAG
#define CFIRSTB    7       // CARD READ BIT

#endif

