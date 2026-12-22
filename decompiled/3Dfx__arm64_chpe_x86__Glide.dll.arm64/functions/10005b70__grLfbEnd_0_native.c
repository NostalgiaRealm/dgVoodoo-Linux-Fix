/*
 * _grLfbEnd@0_native at 10005b70
 * undefined _grLfbEnd@0_native(void)
 * Address ranges: 10005b70-10005c0f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grLfbEnd_0_native(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (DAT_100a97ec != '\0') {
    uVar2 = 0;
    do {
      if ((&DAT_100a97d8)[uVar2] != 0) {
        uVar1 = FUN_1001fb40();
        FUN_10021578(uVar1,0,uVar2);
        if (DAT_100a97e4 != uVar2) {
          (&DAT_100a97d8)[uVar2] = 0;
        }
      }
      if ((&DAT_100a97cc)[uVar2] != 0) {
        uVar1 = FUN_1001fb40();
        FUN_10021578(uVar1,1,uVar2);
        if (DAT_100a97e8 != uVar2) {
          (&DAT_100a97cc)[uVar2] = 0;
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 3);
    DAT_100a97ec = '\0';
  }
  return;
}

