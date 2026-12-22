/*
 * FUN_10131620 at 10131620
 * undefined FUN_10131620(void)
 * Address ranges: 10131620-1013169b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10131620(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *extraout_w11;
  
  iVar1 = *(int *)(param_1 + 0x8ec);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x8e8);
    FUN_10131708(param_1);
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar3,iVar1,uVar2);
    *(int *)(param_1 + 0x8ec) = 0;
  }
  return;
}

