/*
 * FUN_10005d10 at 10005d10
 * undefined FUN_10005d10(void)
 * Address ranges: 10005d10-10005d77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10005d10(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar2 = (*extraout_w11)(uVar1);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_100ba238)(iVar2,param_2,param_3);
  }
  return;
}

