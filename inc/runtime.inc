        ifnd    RUNTIME_INC
RUNTIME_INC equ 1

        rsreset
; Current input states
IN_I0_Held:     rs.b 1
IN_P1_Held:     rs.b 1
IN_P2_Held:     rs.b 1
IN_DIPSW2:      rs.b 1

; Newly pressed states
IN_I0_Pressed:  rs.b 1
IN_P1_Pressed:  rs.b 1
IN_P2_Pressed:  rs.b 1
                rs.b 1

IN_DIPSW3:      rs.b 1
IN_DIPSW1:      rs.b 1
IN_Size equ     __RS

PADB_LEFT       equ 0
PADB_RIGHT      equ 1
PADB_UP         equ 2
PADB_DOWN       equ 3
PADB_A          equ 4
PADB_B          equ 5
PADB_C          equ 6

        endif
