/*===========================================================================
 *
 *  This is a sample linker command file for Bitel terminal
 *
 *===========================================================================*/
 


OUTPUT_FORMAT("elf32-tradlittlemips")
OUTPUT_ARCH(mips)
ENTRY(int_vector)	

	
MEMORY
{

    sdram(rwx)  : ORIGIN = 0x20000000, LENGTH = 16M
	flash(rx)   : ORIGIN = 0x40000000, LENGTH = 8M
	sram(rwx)  	: ORIGIN = 0x50000000, LENGTH = 2M
}

SECTIONS
{

	.com.vect.r 0x20000000:   
    {
 		KEEP(* (.cstartup))	
   
    } > sdram   


	.upload.text:
	{
		KEEP(*(.btutils))
	 	*(.lib.prog)
    	*(.lib.text)
   		hal*(.text)
    	emv*(.text)
    	at83*(.text)
    	sc_at83*(.text)
		hal*(.text .rodata*)
		emv*(.text .rodata*)
		at83*(.text .rodata*)
		sc_at83*(.text .rodata*)
	} > sdram

	.usr.text :
    {
    	_stext = .;	_ftext = . ;
		*(.reftable)
    	*(.text)
    	*(.rodata*)
  
	    } > sdram	   	   
 
    _etext = .; PROVIDE (etext = .);


  	.com.text :
    {
		__com_ram_start = .;
		*(.text.ram)
    } > sdram	   	   


	__com_ram_end = .;
	__com_rom_start = LOADADDR(.com.text);


  .lib.bss ALIGN(4) :
    { 
    	__lib_bss_start = .;
		*(.lib.ram) 
  	} > sdram


   .hal.heap :
    {
		__hal_heap_start = .;
		/* Allocate room for heap */
		. += 4K ;
		__hal_heap_end = .;
    } > sdram


	.emv.bss : 
	{
		hal*(.bss COMMON .sbss .scommon )
		emv*(.sbss .scommon .bss COMMON)
		sc_at83*(.bss COMMON .sbss .scommon )
		*(SORT(.sys_table*emv*))
		*(SORT(.sys_table*))
	
	} > sdram

   	__lib_bss_end = .;	


    .usr.sbss ALIGN(4) :
    { 
 	__usr_bss_start = .; _fbss = .; 
     	*(.sbss .scommon)
  	} > sdram


    .usr.bss ALIGN(4):
    {
     	*(.bss COMMON)
    } > sdram

    __usr_bss_end = .;	
   	__usr_end = . ;


  .usr.data :  
	{		
		__usr_ram_start = .; _fdata = . ;
		*(.data .sdata)   	
    	*(.lit4 .lit8) 
     	KEEP(*( SORT (.dev*))) ; 	
    	_edata  = ABSOLUTE(.);	
    } > sdram

	__usr_ram_end = .;
	__usr_rom_start = LOADADDR(.usr.data);

    PROVIDE(edata = .);

 
}

