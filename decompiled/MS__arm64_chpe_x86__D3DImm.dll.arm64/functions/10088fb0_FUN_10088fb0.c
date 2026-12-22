/*
 * FUN_10088fb0 at 10088fb0
 * undefined FUN_10088fb0(void)
 * Address ranges: 10088fb0-10089013
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10088fb0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100a9018)(param_1,param_2,&DAT_100a6828);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_FUN_100a9070)(param_1,iVar1);
    return uVar2;
  }
  return 0;
}

