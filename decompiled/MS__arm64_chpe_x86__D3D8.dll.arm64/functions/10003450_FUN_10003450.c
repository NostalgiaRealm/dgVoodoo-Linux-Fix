/*
 * FUN_10003450 at 10003450
 * undefined FUN_10003450(void)
 * Address ranges: 10003450-100034a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10003450(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  
  if (*(int *)(&DAT_101552c0 + *(int *)(param_1 + 8) * 0x134) == 1) {
    bVar1 = 1 < param_2 - 1U;
    bVar2 = param_2 - 1U == 2;
  }
  else {
    if (*(int *)(&DAT_101552c0 + *(int *)(param_1 + 8) * 0x134) != 3) {
      return false;
    }
    bVar1 = param_2 != 2;
    bVar2 = param_2 == 3;
  }
  return !bVar1 || bVar2;
}

