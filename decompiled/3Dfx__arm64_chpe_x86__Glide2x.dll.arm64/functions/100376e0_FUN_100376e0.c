/*
 * FUN_100376e0 at 100376e0
 * undefined FUN_100376e0(void)
 * Address ranges: 100376e0-10037757
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100376e0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_100291d0(iVar1,param_1[1],param_1[2],(char)param_1[3]);
  if (param_1[4] != 0) {
    FUN_1006d870(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[4],param_1[6]);
  }
  return;
}

