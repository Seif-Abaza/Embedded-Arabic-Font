#==============================================================================
#
#    makefile
#
#==============================================================================
#==============================================================================
#
# Memory Layout
#
LAYOUT  = release

#
# some usefull variables
#

BT_HDE  = .
INCLUDE	= $(BT_HDE)/include
#BT_DRV  = $(BT_HDE)/bt_driver
BT_DRV  = $(BT_HDE)/btlib/bt_driver
BUILD   = .
INSTALL = .
LIBRARY	= $(BT_HDE)/lib
SCRIPT	= $(BT_HDE)/scripts

LIBATOF = $(LIBRARY)/atoflib.a
LIBC    = $(LIBRARY)/libc.a
LIBE    = $(LIBRARY)/libe.a
LIBBTIC = $(LIBRARY)/emvlib.a
#LIBBTUSB = $(LIBRARY)/usblib.a

AS      = sde-gcc -xassembler-with-cpp
ASFLAGS = -march=4kec -mips32r2 -c -D_32_ -D_ASSEMBLER_ -EL -gstabs+


CC      = sde-gcc
CFLAGS  = -march=4kec -mips32r2 -mno-float -EL -gdwarf-2 \
          -ffixed-14 -ffixed-15 -G0 -fomit-frame-pointer -fsigned-char \
          -Wimplicit -Wformat -D_32_ -c -mlong-calls

LD      = sde-ld
#LDFLAG = -EL -T $(SCRIPT)/ic3100_app_$(LAYOUT).ld
#
# Flash version
#
LDFLAG  = -EL -T $(SCRIPT)/ic5100_flash_$(LAYOUT).ld
#
# SDRAM version
#
#LDFLAG  = -EL -T $(SCRIPT)/ic5100_sdram_$(LAYOUT).ld

GDB     = sde-insight
#GDBFLAGS = -x $(SCRIPT)/ic3100_app_$(LAYOUT).ini
GDBFLAGS = -x $(SCRIPT)/ic5100_flash_$(LAYOUT).ini


OBJCOPY = sde-objcopy
OBJDUMP = sde-objdump
OBJCONV = sde-conv
OBJVER  = sde-strings

#
# Executable file name
#
PROGRAM	= LCD_TEST_$(LAYOUT)

#
# Object file list
#
SRC     = $(wildcard ./*.c)
#SRC     = $(wildcard ./*.c ./src/lib/*.c ./src/emv/*.c)
SRC1    = $(wildcard ./*.S)
OBJECTS = $(SRC:.c=.o) $(SRC1:.S=.o)

#
# Assembler compilation
#
%.o: %.S
	@mkdir -p $(BUILD)
	$(AS) $(ASFLAGS) $(patsubst %, -I%,$(INCLUDE)) $< \
	-o $(patsubst %, $(BUILD)/%, $@)
%.o: %.s
	@mkdir -p $(BUILD)
	$(AS) $(ASFLAGS) $(patsubst %, -I%,$(INCLUDE)) $< \
	-o $(patsubst %, $(BUILD)/%, $@)

#
# C compilation
#
%.o: %.c
	@mkdir -p $(BUILD)
	$(CC) $(CFLAGS) $(patsubst %, -I%,$(INCLUDE) $(BT_INCLUDE)) $^ \
	-o $(patsubst %, $(BUILD)/%, $@)


all: $(OBJECTS) $(BT_DRV)/btutils.o
	 $(LD) $(LDFLAG) -L $(BUILD) -L $(BT_DRV) \
	-o $(INSTALL)/$(PROGRAM).elf  -Map $(INSTALL)/$(PROGRAM).map  \
	--start-group $(FIRMWARE) $(LIBATOF) $(LIBC) $(LIBE) $(LIBBTIC) \
	 $(LIBBTUSB) \
	$(patsubst %, $(BUILD)/%, $(OBJECTS) $(BT_DRV)/cstartup.o $(BT_DRV)/btutils.o \
	$(BT_DRV)/asmutil.o $(BT_DRV)/prtutil.o $(BT_DRV)/prtfont.o $(BT_DRV)/sfont.o \
	./btlib/lib/libc.o ./btlib/lib/rtclib.o ./btlib/lib/beeplib.o ./btlib/lib/timerlib.o ./btlib/lib/lcdlib.o ./btlib/lib/commlib.o \
	./btlib/lib/keylib.o  ./btlib/lib/sysinfo.o ./btlib/lib/utillib.o ./btlib/lib/frmwri.o ./btlib/lib/printf.o ./btlib/lib/msrlib.o)
#	 ./btlib/lib/prtfontc.o ./btlib/lib/msrlib.o ./btlib/lib/libc.o\
#	)  --end-group

#all: $(OBJECTS) $(BT_DRV)/btutils.o
#	 $(LD) $(LDFLAG) -L $(BUILD) -L $(BT_DRV) \
#	-o $(INSTALL)/$(PROGRAM).elf  -Map $(INSTALL)/$(PROGRAM).map  \
#	--start-group $(FIRMWARE) $(LIBATOF) $(LIBC) $(LIBE) $(LIBBTIC) \
#	$(LIBBTUSB) \
#	$(patsubst %, $(BUILD)/%, $(OBJECTS) $(BT_DRV)/cstartup.o $(BT_DRV)/btutils.o \
#	$(BT_DRV)/asmutil.o $(BT_DRV)/prtutil.o $(BT_DRV)/prtfont.o )  --end-group

#
# Flash version
#
image: all
	$(OBJCONV) -v -l $(INSTALL)/$(PROGRAM).elf
ifeq ($(LAYOUT),release)
	$(OBJCONV) -v -x 2,3,4,5 -o $(INSTALL)/$(PROGRAM).s19 $(INSTALL)/$(PROGRAM).elf
endif

#
# SDRAM version
#
#image: all
#	$(OBJCONV) -v -l $(INSTALL)/$(PROGRAM).elf
#ifeq ($(LAYOUT),release)
#	$(OBJCONV) -v -x 1,3,4,5 -o $(INSTALL)/$(PROGRAM).s19 $(INSTALL)/$(PROGRAM).elf
#endif

debug:
	$(GDB) $(GDBFLAGS) $(INSTALL)/$(PROGRAM).elf


clean:
	rm -f $(OBJECTS) $(INSTALL)/$(PROGRAM).elf $(INSTALL)/$(PROGRAM).map

# EOF #
