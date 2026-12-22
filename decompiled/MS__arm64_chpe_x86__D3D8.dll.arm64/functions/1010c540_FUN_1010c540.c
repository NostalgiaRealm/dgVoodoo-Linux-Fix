/*
 * FUN_1010c540 at 1010c540
 * undefined FUN_1010c540(void)
 * Address ranges: 1010c540-1010c5bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1010c540(int param_1,uint param_2)

{
  uint uVar1;
  
  if (7 < param_2) {
    uVar1 = 0;
    if (param_2 != 8) {
      do {
        if ((*(int *)(uVar1 + param_1) + DAT_1015743c == -0x4625eb46) &&
           (((int *)(uVar1 + param_1))[1] + DAT_10157438 == 0xf1bdb2c)) {
          return 0;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < param_2 - 8);
    }
  }
  return 0;
}

