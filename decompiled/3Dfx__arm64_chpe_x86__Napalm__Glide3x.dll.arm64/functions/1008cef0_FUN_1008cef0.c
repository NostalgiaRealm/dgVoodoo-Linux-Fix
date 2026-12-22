/*
 * FUN_1008cef0 at 1008cef0
 * undefined FUN_1008cef0(void)
 * Address ranges: 1008cef0-1008cf4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1008cef0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (*(code *)PTR_FUN_100b2040)(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = (*(code *)PTR_FUN_100b20d8)(param_1,iVar1);
    return uVar2;
  }
  return 0;
}

