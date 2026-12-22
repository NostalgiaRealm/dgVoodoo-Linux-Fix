/*
 * FUN_1003fce0 at 1003fce0
 * undefined FUN_1003fce0(void)
 * Address ranges: 1003fce0-1003fd5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003fce0(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  code *extraout_w11;
  
  uVar1 = FUN_1003f658(param_1);
  FUN_1003f7e0(param_1,1,uVar1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar2 = (*extraout_w11)(param_1);
  if (iVar2 != 0) {
    (*(code *)PTR_FUN_10191244)(iVar2,0x20,0,0);
  }
  return;
}

