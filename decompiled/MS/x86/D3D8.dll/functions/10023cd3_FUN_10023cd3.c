/*
 * FUN_10023cd3 at 10023cd3
 * uint __stdcall FUN_10023cd3(int * param_1)
 * Address ranges: 10023cd3-10023d03
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10023cd3(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (DAT_100ba718 != 0) {
    do {
      if (*(int *)(DAT_100ba714 + uVar1 * 4) == *param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_100ba718);
  }
  return 0xffffffff;
}

