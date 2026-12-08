/*
 * FUN_10038b00 at 10038b00
 * undefined FUN_10038b00(void)
 * Address ranges: 10038b00-10038b77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038b00(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_100299c0(iVar1,param_1[1],param_1[2],param_1[3]);
  if (param_1[4] != 0) {
    FUN_1006dce0(*(int *)(iVar1 + 0x3188) + 0x1530,param_1[5],param_1[4],param_1[6]);
  }
  return;
}

