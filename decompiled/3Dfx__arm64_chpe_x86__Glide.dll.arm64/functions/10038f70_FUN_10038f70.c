/*
 * FUN_10038f70 at 10038f70
 * undefined FUN_10038f70(void)
 * Address ranges: 10038f70-10038fdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038f70(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10029a10(iVar1,param_1[1],param_1[2]);
  if (param_1[3] != 0) {
    FUN_1006dce0(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[3],param_1[4]);
  }
  return;
}

