TARGET := diag-rom

AS := vasmm68k_mot
LD := vlink

SRC := src
INC := inc
BUILD := build
OBJ := $(BUILD)/obj
LDSCRIPT := $(SRC)/gx587.vlink

INCLUDES := -I $(INC)

SOURCES := $(wildcard $(SRC)/*.68k $(SRC)/*/*.68k)
OBJECTS := $(patsubst $(SRC)/%.68k,$(OBJ)/%.o,$(SOURCES))

ASFLAGS := -Fvobj -m68000 -showopt $(INCLUDES)
LDFLAGS := -brawbin1 -fill=0xFF -T $(LDSCRIPT) -M -nostdlib

ROM     := $(BUILD)/$(TARGET).bin
ROM_MAP := $(BUILD)/$(TARGET).map

.PHONY: all clean

all: $(ROM)

$(BUILD):
	mkdir -p $@

#-------------------------------------------------------------------------------

$(OBJ)/%.o: $(SRC)/%.68k
	@mkdir -p $(dir $@)
	$(AS) $(ASFLAGS) -o $@ -L $@.lst $<

$(ROM): $(OBJECTS) $(LDSCRIPT) | $(BUILD)
	$(LD) $(LDFLAGS) -o $@ $(OBJECTS) > $(ROM_MAP)

#-------------------------------------------------------------------------------

clean:
	rm -rf $(BUILD)
