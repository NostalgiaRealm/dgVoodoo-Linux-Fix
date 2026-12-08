/*
 * FUN_1005afc0 at 1005afc0
 * undefined FUN_1005afc0(void)
 * Address ranges: 1005afc0-1005b087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005afc0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10051e00(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],0,param_1[5],param_1[6],param_1[7])
  ;
  if (param_1[10] != 0) {
    FUN_100ede58(*(int *)(iVar1 + 0xd9b8) + 0x1530,param_1[0xc],param_1[10],param_1[0xb]);
  }
  return;
}

