/*
 * FUN_100037f0 at 100037f0
 * undefined FUN_100037f0(void)
 * Address ranges: 100037f0-10003843
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100037f0(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  
  if (*(int *)(&DAT_1016e310 + *(int *)(param_1 + 8) * 400) == 1) {
    bVar1 = 1 < param_2 - 1U;
    bVar2 = param_2 - 1U == 2;
  }
  else {
    if (*(int *)(&DAT_1016e310 + *(int *)(param_1 + 8) * 400) != 3) {
      return false;
    }
    bVar1 = param_2 != 2;
    bVar2 = param_2 == 3;
  }
  return !bVar1 || bVar2;
}

