/*
 * FUN_10037210 at 10037210
 * undefined FUN_10037210(void)
 * Address ranges: 10037210-10037287
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037210(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10028fe0(iVar1,param_1[1],param_1[2],param_1[3]);
  if (param_1[4] != 0) {
    FUN_1006d870(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[4],param_1[6]);
  }
  return;
}

