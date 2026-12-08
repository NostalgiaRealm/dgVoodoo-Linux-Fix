/*
 * FUN_1006bfc0 at 1006bfc0
 * undefined FUN_1006bfc0(void)
 * Address ranges: 1006bfc0-1006c087
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006bfc0(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  FUN_10062c28(iVar1,param_1[1],param_1[2],param_1[3],param_1[4],0,param_1[5],param_1[6],param_1[7])
  ;
  if (param_1[10] != 0) {
    FUN_10120b18(*(int *)(iVar1 + 0xf6b8) + 0x1530,param_1[0xc],param_1[10],param_1[0xb]);
  }
  return;
}

