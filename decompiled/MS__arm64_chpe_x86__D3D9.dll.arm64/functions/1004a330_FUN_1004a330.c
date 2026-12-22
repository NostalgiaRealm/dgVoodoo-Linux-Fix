/*
 * FUN_1004a330 at 1004a330
 * undefined FUN_1004a330(void)
 * Address ranges: 1004a330-1004a3bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a330(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  code *extraout_w11;
  code *extraout_w11_00;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2,*(undefined4 *)(param_1 + 0xf6d4),0);
  uVar2 = (*pcVar1)();
  (*extraout_w11_00)(uVar2,*(undefined4 *)(param_1 + 0xf6d0),0);
  return;
}

