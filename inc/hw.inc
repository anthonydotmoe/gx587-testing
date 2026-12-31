        ifnd    HW_INC
HW_INC equ 1

PRGROM_Start                    equ $000000
GFXROM_Start                    equ $040000
WorkRAM_Start                   equ $080000
WorkRAM_Size                    equ $008000
PaletteRAM_Start                equ $090000
PaletteRAM_Size                 equ $002000
ControlLatch                    equ $0a0000
SoundLatch                      equ $0c0001
DSW0                            equ $0c0003
Watchdog                        equ $0c0005
IN0                             equ $0c2001
IN1                             equ $0c2003
IN2                             equ $0c2005
DSW1                            equ $0c2007
VRAM_Start                      equ $100000
VRAM_Size                       equ $002000
CRAM_Start                      equ $102000
CRAM_Size                       equ $002000
CharacterRAM_Start              equ $120000
CharacterRAM_Size               equ $010000
SpriteRAM_Start                 equ $180000
SpriteRAM_Size                  equ $001000
ScrollXRAM_Start                equ $190000
ScrollXRAM_Size                 equ $000400
ScrollYRAM_Start                equ $190f00
ScrollYRAM_Size                 equ $000100

; Hardware palette entries store the two RGB555 bytes on separate word lanes.
PALCOLOR_hi_byte                equ 1
PALCOLOR_lo_byte                equ 3
PALCOLOR_SIZE                   equ 4

; Interrupt/Output latch `0x0A0000.w`
CTRLLB_INT16                    equ 0
CTRLLB_INT32                    equ 1
CTRLLB_VFLIP                    equ 2
CTRLLB_HFLIP                    equ 3
CTRLLB_288_256                  equ 4
CTRLLB_INTER                    equ 5
CTRLLB_END                      equ 8
CTRLLB_COIN1                    equ 9
CTRLLB_COIN2                    equ 10
CTRLLB_SOUNDON                  equ 11
CTRLLB_UNUSED12                 equ 12
CTRLLB_UNUSED13                 equ 13

CTRLL_INT16                     equ (1<<0)
CTRLL_INT32                     equ (1<<1)
CTRLL_VFLIP                     equ (1<<2)
CTRLL_HFLIP                     equ (1<<3)
CTRLL_288_256                   equ (1<<4)
CTRLL_INTER                     equ (1<<5)
CTRLL_END                       equ (1<<8)
CTRLL_COIN1                     equ (1<<9)
CTRLL_COIN2                     equ (1<<10)
CTRLL_SOUNDON                   equ (1<<11)
CTRLL_UNUSED12                  equ (1<<12)
CTRLL_UNUSED13                  equ (1<<13)

        endif
