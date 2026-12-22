/*
 * FUN_10155230 at 10155230
 * undefined FUN_10155230(void)
 * Address ranges: 10155230-1015528f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10155230(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_1019107c)(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_FUN_10191114)(param_1,iVar1);
    return uVar2;
  }
  return 0;
}

