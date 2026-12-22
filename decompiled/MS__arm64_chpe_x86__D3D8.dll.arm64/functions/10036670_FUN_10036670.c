/*
 * FUN_10036670 at 10036670
 * undefined FUN_10036670(void)
 * Address ranges: 10036670-100366eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10036670(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = FUN_10035fe8(param_1);
  FUN_10036170(param_1,1,uVar1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar2 = (*extraout_w11)(param_1);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_10154244)(iVar2,0x20,0,0);
  }
  return;
}

