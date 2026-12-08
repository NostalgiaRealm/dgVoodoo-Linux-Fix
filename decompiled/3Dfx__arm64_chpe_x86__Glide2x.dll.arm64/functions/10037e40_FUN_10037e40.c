/*
 * FUN_10037e40 at 10037e40
 * undefined FUN_10037e40(void)
 * Address ranges: 10037e40-10037e97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037e40(int param_1)

{
  ulonglong uVar1;
  code *extraout_w11;
  undefined1 auVar2 [16];
  
  uVar1 = (ulonglong)(param_1 + 0x40);
  auVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(auVar2._0_8_ & 0xffffffff,auVar2._8_8_ & 0xffffffff,uVar1 & 0xffffffff);
  return;
}

