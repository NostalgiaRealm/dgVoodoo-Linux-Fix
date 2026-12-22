/*
 * FUN_1002b307 at 1002b307
 * uint __stdcall FUN_1002b307(int * param_1)
 * Address ranges: 1002b307-1002b337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1002b307(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_100e12dc != 0) {
    do {
      if (*(int *)(DAT_100e12d8 + uVar1 * 4) == *param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_100e12dc);
  }
  return 0xffffffff;
}

