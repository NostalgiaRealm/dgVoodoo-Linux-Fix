/*
 * FUN_1002b39d at 1002b39d
 * uint __stdcall FUN_1002b39d(int * param_1)
 * Address ranges: 1002b39d-1002b3cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1002b39d(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_100e02dc != 0) {
    do {
      if (*(int *)(DAT_100e02d8 + uVar1 * 4) == *param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_100e02dc);
  }
  return 0xffffffff;
}

