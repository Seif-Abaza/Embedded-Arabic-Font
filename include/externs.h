#ifndef _EXTERNS_H_
#define _EXTERNS_H_

/* LCDMSG.C */
extern const char msg_tbl1[][16];
extern const int  msg_tbl4[][4];

/* CARDLIB.C */
extern int backlightflg, backlightcnt;
extern int carderror, swipflg;

extern char CardTmpNo1[128], CardTmpNo2[128], MagneticStripe[128];

extern void CardReadTask( void );

/* DRVLIB.C */
extern System_t System;

extern void sleep( int );
extern void SystemRead( void );
extern void SystemWrite( void );
extern void SystemInit( void );

/* LCDLIB.C */
extern void CursorON(int x, int y);
extern void CursorOFF( void );
extern void STRDISP( int no );
extern void Lprintf( char y, char x, char *str );
extern void Lprintf_1( char y, char x, char ch );
extern void Lprint_OV( char y, char x, char x_max, char *str );

/* COMLIB.C */
extern void WriteCom(int channel, char *stream, int size);
extern int ReadCom(int channel);

/* MODEMLIB.C */
extern int modemprocess;

extern int LRCCalculation( BYTE *stream, int size );

extern void ModemTask( void );

/* KEYLIB.C */
extern char TmpKeyBuf[48];
extern int keycnt, keyx, keyy, keylimit, keyrepeat;

extern char DotInsert( char *str );
extern void WonInKey(char key, char line, char keycntmax, char *stream);
extern void StrInKey(char mode, char key, char y, char x, char keycntmax, char *stream);
extern void ExpKeyMMYY(char key, char y, char x, char max, char mode, char *str);
extern void HHMMSSKey(int y, int x, int key, char *stream);

/* FLASHLIB.C */
extern void FlashWrite4M(void *fsrc, void *ddst, long size);

/* FDBASE.C */
extern Paymentech_t	Paymentech;
extern Paymentech_t	F_Paymentech;

extern void PaymentechInit( void );

/* KEYTASK.C */
extern DWORD cstsfg;
extern int cardkeyinflg;
extern Trans_t	Tinfo;
extern CheckAuth_t Check;
extern SaleAuth_t	SaleAuth;

extern void ClearKeyService( void );
extern void KeyTask( void );

/* RTCTASK.C */
extern char dummybuf[128];
extern void ConvertTime( int mode );
extern void GetRTC( void );
extern void RealTimeTask( void );

/* EPRCS.C */
extern const char eprcs[], BoldFont[], DefaultFONT[];

/* GRAPHIC.C */
extern const char BITEL[512];

/* PRINT.C */
extern void PrintInit( void );
extern void PrintTask( void );
extern void PrinterStarting(int index);
extern void PrinterEnding( void );

/* PRINTF.C */
extern int Rprintf (const char *format, ...);			/* Our main entry */

/* REQUEST.C */
extern void CheckAuthRequest( void );
extern void EBTRequest( void );

/* MAIN.C */
extern int DebugCom;

#endif
