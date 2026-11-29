# Dino Crisis 2 (PAL, SLES-03225) decompilation
#   make setup   - split the executable with splat (needs baserom/SLES_032.25)
#   make         - rebuild the executable and check it against the original

SHELL   := /bin/bash -o pipefail
CROSS   := mipsel-linux-gnu-
AS      := $(CROSS)as
LD      := $(CROSS)ld
OBJCOPY := $(CROSS)objcopy
PYTHON  := .venv/bin/python

# Original compiler: PsyQ-era gcc (decompals/old-gcc) + maspsx to emulate aspsx.
GCC_VERSION ?= 2.95.2
GCC_DIR := tools/old-gcc/$(GCC_VERSION)
CPP     := tools/old-gcc/2.8.1/cpp
# Versions only available as Linux binaries (e.g. 2.95.2) run inside colima.
ifneq ($(wildcard $(GCC_DIR)/cc1),)
CC1     := $(GCC_DIR)/cc1
else
CC1     := CC1_VERSION=$(GCC_VERSION) tools/cc1-vm.sh
endif
MASPSX  := python3 tools/maspsx/maspsx.py --aspsx-version=2.79 --expand-div

BUILD   := build
TARGET  := $(BUILD)/SLES_032.25
ELF     := $(BUILD)/dc2.elf
LD_SCRIPT := $(BUILD)/dc2.ld

ASFLAGS := -EL -march=r3000 -mtune=r3000 -no-pad-sections -O1 -G0 -Iinclude
LDFLAGS := -nostdlib --no-check-sections -T $(LD_SCRIPT) \
           -T $(BUILD)/undefined_syms_auto.txt -T $(BUILD)/undefined_funcs_auto.txt \
           -T symbol_addrs.ld -Map $(BUILD)/dc2.map

CPPFLAGS := -Iinclude -undef -Wall -lang-c -nostdinc \
            -Dmips -D__GNUC__=2 -D__OPTIMIZE__ -D__mips__ -D__mips -Dpsx -D__psx__ -D__psx \
            -D_PSYQ -D__EXTENSIONS__ -D_MIPSEL -D_LANGUAGE_C -DLANGUAGE_C
CC1FLAGS := -O2 -G0 -mips1 -mcpu=3000 -mgas -msoft-float -fgnu-linker -quiet -w

# Function bodies still in assembly live in asm/nonmatchings and are pulled in
# by INCLUDE_ASM from the C files, so they are not assembled on their own.
S_FILES := $(shell find -L asm -name '*.s' -not -path 'asm/nonmatchings/*' 2>/dev/null)
C_FILES := $(shell find -L src -name '*.c' 2>/dev/null)
O_FILES := $(patsubst %.s,$(BUILD)/%.o,$(S_FILES)) $(patsubst %.c,$(BUILD)/%.o,$(C_FILES))

.PHONY: all setup check clean distclean

all: check

# asm/ and build/ are symlinks to *.nosync dirs (kept out of iCloud); splat
# writes the resolved paths into the linker script, so map them back.
setup:
	$(PYTHON) -m splat split dc2.yaml
	sed -i '' 's/\.nosync//g' $(LD_SCRIPT)

$(BUILD)/%.o: %.s
	@mkdir -p $(dir $@)
	$(AS) $(ASFLAGS) -o $@ $<

$(BUILD)/%.o: %.c $(shell find -L include -name '*.h')
	@mkdir -p $(dir $@)
	$(CPP) $(CPPFLAGS) $< | $(CC1) $(CC1FLAGS) | $(MASPSX) | $(AS) $(ASFLAGS) -o $@

$(ELF): $(O_FILES) $(LD_SCRIPT) symbol_addrs.ld
	$(LD) $(LDFLAGS) -o $@

$(BUILD)/dc2.bin: $(ELF)
	$(OBJCOPY) -O binary $< $@

$(TARGET): $(BUILD)/dc2.bin tools/mkexe.py
	python3 -I tools/mkexe.py $< $@

check: $(TARGET)
	@shasum -a 1 -c checksum.sha1

clean:
	rm -f $(O_FILES) $(ELF) $(BUILD)/dc2.bin $(TARGET) $(BUILD)/dc2.map

distclean:
	rm -rf $(BUILD) asm assets
