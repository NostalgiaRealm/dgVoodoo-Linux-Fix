/*
 * FUN_100760d0 at 100760d0
 * undefined FUN_100760d0(void)
 * Address ranges: 100760d0-10076193
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100760d0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_1006a6b0(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5],param_1[6],param_1[7],
               (char)param_1[8]);
  if (param_1[0xb] != 0) {
    FUN_10140f00(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[0xd],param_1[0xb],param_1[0xc]);
  }
  return;
}

