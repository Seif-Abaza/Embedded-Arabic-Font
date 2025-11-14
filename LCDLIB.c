//#include "driver.h"
//
//BLINK_T	blink;
//
//void CursorON(int x, int y)
//{
//	blink.flag = ON;
//	blink.x = x;
//	blink.y = y;
//	LCD_BLINKING(1, y, x, ON);
//}
//
//void CursorOFF( void )
//{
//	if (blink.flag == ON) {
//		LCD_BLINKING(0, blink.y, blink.x, OFF);
//	} else {
//		LCD_BLINKING(0, 0, 0, OFF);
//	}
//	blink.flag = OFF;
//	blink.x = blink.y = 0;
//}
//
//void STRDISP( int no )
//{
//	int	i, index;
//
//	for ( i = 0 ; i < 4 ; i++ ) {
//		index = msg_tbl4[no][i];
//		if ( (index & 0xffff) == 0xffff ) continue;
//		if ( msg_tbl1[index][0] & 0xFF ) {
//			memcpy( DSPBUF0+(i*16), msg_tbl1[index], 16 );
//			LCD_DISPLAY ( 4, i, 0, 16 );
//		}
//	}
//}
//
//int hstrlen(char *stream)
//{
//	int i;
//
//	i = 0;
//	while( 1 ) {
//		if ( (*stream & 0x80) == 0x80 ) {
//			i++;
//			stream++;
//		} else if ( *stream == '\0' ) break;
//		i++;
//		stream++;
//	}
//
//	return (i);
//}
//
//void Lprintf( char y, char x, char *str )
//{
//	int	i, size;
//	char *tmpbuf;
//
//	size = strlen( str );
//	if ( !size ) return;
//
//	tmpbuf = &DSPBUF0[0];
//	tmpbuf += 16 * y;
//	for ( i = 0 ; i < x ; i++ )
//		tmpbuf[i] = ' ';
//	memcpy( &tmpbuf[x], str, size );
//	LCD_DISPLAY ( 4, y, 0, size + x );
//}
//
//void Lprintf_1( char y, char x, char ch )
//{
//	char *tmpbuf;
//
//	tmpbuf = &DSPBUF0[0];
//	tmpbuf += 16 * y;
//	tmpbuf[x] = ch;
//	LCD_DISPLAY( 4, y, x, 1 );
//}
//
//void Lprint_OV( char y, char x, char x_max, char *str )
//{
//	int i, size;
//	char *tmpbuf;
//
//	size = hstrlen( str );
//	if ( !size ) return;
//
//	tmpbuf = &DSPBUF0[0];
//	tmpbuf += 16 * y;
//	for ( i = x ; i < x_max ; i++ )
//		tmpbuf[i] = ' ';
//	memcpy( &tmpbuf[x], str, size );
//	LCD_DISPLAY( 4, y, x, size );
//}
//
///**/
