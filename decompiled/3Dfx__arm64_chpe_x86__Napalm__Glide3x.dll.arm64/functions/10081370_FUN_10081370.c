/*
 * FUN_10081370 at 10081370
 * undefined FUN_10081370(void)
 * Address ranges: 10081370-100813b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10081370(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0x254) != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(*(int *)(param_1 + 0x250) + uVar1 * 4) == param_2) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x254));
  }
  return 0xffffffff;
}

