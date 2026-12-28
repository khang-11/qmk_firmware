VIA_ENABLE = yes

# The original keymap used `EXTRAFLAGS += -flto`; LTO_ENABLE is the supported
# form and adds the linker flags that go with it. Needed to fit an 8-layer
# dynamic keymap into the ATmega32u4's 28K (Classic 1). Classic 2 uses RP2040
# and does not need LTO.
ifeq ($(PLATFORM),AVR)
    LTO_ENABLE = yes
endif
