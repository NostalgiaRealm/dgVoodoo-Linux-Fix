/*
 * FUN_101070d0 at 101070d0
 * undefined FUN_101070d0(void)
 * Address ranges: 101070d0-10107117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_101070d0(int param_1,int param_2)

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

