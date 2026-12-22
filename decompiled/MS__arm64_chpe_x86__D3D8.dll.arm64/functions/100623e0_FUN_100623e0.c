/*
 * FUN_100623e0 at 100623e0
 * undefined FUN_100623e0(void)
 * Address ranges: 100623e0-100624a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100623e0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10058238(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],0,param_1[5],param_1[6],param_1[7])
  ;
  if (param_1[10] != 0) {
    FUN_10109ae0(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[0xc],param_1[10],param_1[0xb]);
  }
  return;
}

