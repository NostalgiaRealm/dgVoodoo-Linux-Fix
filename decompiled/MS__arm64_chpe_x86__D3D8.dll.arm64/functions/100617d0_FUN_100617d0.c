/*
 * FUN_100617d0 at 100617d0
 * undefined FUN_100617d0(void)
 * Address ranges: 100617d0-1006185f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100617d0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10058178(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],0,param_1[5],1);
  if (param_1[6] != 0) {
    FUN_10109ae0(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[8],param_1[6],param_1[7]);
  }
  return;
}

