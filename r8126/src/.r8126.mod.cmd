savedcmd_r8126.mod := printf '%s\n'   r8126_n.o rtl_eeprom.o rtltool.o | awk '!x[$$0]++ { print("./"$$0) }' > r8126.mod
