/*
 * FUN_1006b5f0 at 1006b5f0
 * undefined FUN_1006b5f0(void)
 * Address ranges: 1006b5f0-1006b67f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b5f0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10062b70(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],0,param_1[5],1);
  if (param_1[6] != 0) {
    FUN_10120b18(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[8],param_1[6],param_1[7]);
  }
  return;
}

