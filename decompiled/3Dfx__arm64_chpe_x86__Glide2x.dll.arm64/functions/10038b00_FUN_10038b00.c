/*
 * FUN_10038b00 at 10038b00
 * undefined FUN_10038b00(void)
 * Address ranges: 10038b00-10038b6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038b00(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_100295a0(iVar1,param_1[1],param_1[2]);
  if (param_1[3] != 0) {
    FUN_1006d870(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[3],param_1[4]);
  }
  return;
}

