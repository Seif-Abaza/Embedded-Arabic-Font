#ifndef _PROTOCOL_H_
#define _PROTOCOL_H_

typedef struct _UTF_ {
	/* A HEADER INFORMATION */
	char	SystemIndicator[2];			/* Pic X(2) K. = Terminal Capture Indicator */
										/*          L. = Host Capture Indicator */
										/*          M. = Check Authorization Indicator */
	char	RouterIndicator[6];			/* Pic X(6) A02000 */
	char	ClientNumber[4];			/* Pic 9(4) */
	char	MerchantNumber[12];			/* Pic 9(12) */
	char	TerminalNumber[3];			/* Pic 9(3) */
	char	TransactionSequenceFlag;	/* Pic 9(1) 1 = Single transaction or last authorization */
										/*          2 = Multi transaction, not last authorization */
	char	Filler[3];					/* Pic 9(3) 000 always */
	char	SequenceNumber[3];			/* Pic 9(3) 001 through 998 */
	char	TransactionClass;			/* Pic X(1) F = Financial Transaction */
	char	TransactionCode[2];			/* Pic 9(2) */
	char	PINCapabilityCode;			/* Pic 9(1) */
	char	EntryDataSource[2];			/* Pic 9(2) */
	/* B CARDHOLDER ACCOUNT INFORMATION */
	char	FullMagneticStripe[80];		/* Pic X(80) */
	/* OR */
	char	AccountNumber[19];			/* Pic 9(19) */
	char	ExpirationDate[4];			/* Pic 9(4) MMYY */
	/* C TRANSACTION INFORMATION */
	char	TransactionAmount[8];		/* Pic X(8) Variable, minimum value is "0.01" */
	char	Filler_LRR[8];				/* Pic 9(8) 00000000 */
	/* D MARKET SPECIFIC */
	char	MarketSpecific[35];			/* Pic X(35) */
	/* E INTERCHANGE COMPLIANCE */
	char	InterchangeCompliance[40];	/* Pic X(40) */
	/* F INDUSTRY SPECIFIC */
	char	IndustryCode[3];			/* Pic 9(3) */
	char	IndustrySpecific[120];		/* Pic 9(120) */
	/* G MISCELLANEOUS INFORMATION */
	char	AuthorizationCode[6];		/* Pic X(6) */
	char	RetrievalReferenceNo[8];	/* Pic 9(8) User definable */
	/* H ADDRESS VERIFICATION INFORMATION */
	char	CardholderStreerAddr[20];	/* Pic X(20) */
	char	CardholderZIPCode[9];		/* Pic X(9) The zip code of billing address of cardholder */
	/* I PURCHASING CARD INFORMATION */
	char	PurchasingCard[44];			/* Pic X(44) */
	/* J TOKEN DATA */
	char	TokenIndicator[2];			/* Pic X(2) */
	char	TokenData[99];				/* Pic X(nn) */
} UTF_T;
#endif
/**/
