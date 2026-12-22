/*
 * FUN_10073060 at 10073060
 * undefined FUN_10073060(void)
 * Address ranges: 10073060-10073127
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10073060(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1006a2e0(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],
               param_1[8]);
  if (param_1[0xb] != 0) {
    FUN_10140f00(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[0xd],param_1[0xb],param_1[0xc]);
  }
  return;
}

