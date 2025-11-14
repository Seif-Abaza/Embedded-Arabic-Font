#ifndef _DRIVER_H_
#define _DRIVER_H_

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

typedef unsigned char	BYTE;
typedef unsigned int	WORD;
typedef unsigned long	DWORD;
typedef unsigned long	ULONG;

typedef struct _RTC_ {
	BYTE	CLKSEC;
	BYTE	CLKMIN;
	BYTE	CLKHOUR;
	BYTE	CLKDATE;
	BYTE	CLKMONTH;
	BYTE	CLKDAY;
	BYTE	CLKYEARL;
	BYTE	CLKYEARH;
} RTC_T;

typedef struct {
	BYTE	year[5];
	BYTE	month[3];
	BYTE	date[3];
	BYTE	hour[3];
	BYTE	min[3];
	BYTE	sec[3];
	BYTE	week;
} TIME_T;

typedef struct {
	int	flag;
	int x;
	int y;
} BLINK_T;

typedef struct {
	int		ID;
	int		BatchNo;
	long	InvoiceNo;
	int		SequenceNo;
	char	reserved[2];
} System_t;

typedef struct {
	int		ID;
	int		LCDContrast;
	char	ClientNo[5];
	char	MerchantNo[13];
	char	TerminalNo[4];
} Paymentech_t;

typedef struct {
	int		feature;
	int		industry;
	int		type;
	int		EBTaccountType;
} Trans_t;

typedef struct {
	char	AccountNo[20];
	char	Transit[10];
	char	EntryDataSource;
	char	CheckType;
	char	ClerkOrManagerID[5];
	char	MerchandiseAmount[10];
	char	AmountTendered[10];
} CheckAuth_t;

typedef struct {
	char	Track[128];
	char 	ExpDate[5];
	char 	TransactionAmount[9];
	char 	TipAmount[9];
	char	Server[9];
	char	PreferredCustomer;
	char	Duration[3];
	char	Invoice[7];
	char	ArrivalDate[7];
	char	DepartureDate[7];
	char	SaleCode;
	char	ExtraChargesReason;
	char	ExtraChargesAmount[9];
	char	AuthCode[7];
	char	ItemCode[21];
	char 	CardholderAddress[21];
	char	ZipCode[10];
	char	ReferenceNo[18];
	char	LocalTaxFlag;
	char	DestinationZIP[10];
	char	SalesTaxAmount[10];
	char	TypeIndicator;
	char	OrderNo[17];
	char	eComIndicator;
	char	RentalNo[9];
	char	RentalCity[19];
	char	RentalState[3];
	char	RentalDate[7];
	char	RentalTime[7];
	char	ReturnCity[19];
	char	ReturnState[3];
	char	ReturnDate[7];
	char	ReturnTime[7];
	char	RenterName[21];
	char	PINCode;
	char	DUKPT_KSN[17];
	char	DUKPT_PIN_block[17];
	char	CashBackAmount[10];
	char	Voucher[16];
	char	ExternalTrsIdentifier[16];
	char	EmployeeNo[11];
	char	CashOutIndicator;
	char	SequenceOfCard[3];
	char	TotalOfCards[5];
	char	PartialRedemptionReq;
} SaleAuth_t;

#define	ON		1
#define	OFF		0

#define NUMERIC_MODE	0
#define ALPHA_MODE		1

#define COM0		0
#define COM1		1
#define COM2		2
#define COM3		3

#define BPS1200		0
#define BPS2400		1
#define BPS4800		2
#define BPS9600		3
#define BPS19200	4
#define BPS38400	5
#define BPS57600	6
#define BPS115200	7

#define	P8N			0
#define	P7E			1
#define	P7O			2

#define DISABLE		0
#define ENABLE		1

#define RX_ENABLE	0
#define TX_ENABLE	1
#define TX_DISABLE	2

#define ERROR_TONE	2
#define OK_TONE     3

#define	STX		0x02
#define	ETX		0x03
#define	EOT		0x04
#define	ENQ		0x05
#define	NAK		0x15
#define	FS		0x1C

#include "btbios.h"
#include "externs.h"

#endif
/**/
