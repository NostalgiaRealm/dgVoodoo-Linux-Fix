/*
 * FUN_1005a5c0 at 1005a5c0
 * undefined FUN_1005a5c0(void)
 * Address ranges: 1005a5c0-1005a64f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005a5c0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10051d48(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],0,param_1[5],1);
  if (param_1[6] != 0) {
    FUN_100ede58(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[8],param_1[6],param_1[7]);
  }
  return;
}

