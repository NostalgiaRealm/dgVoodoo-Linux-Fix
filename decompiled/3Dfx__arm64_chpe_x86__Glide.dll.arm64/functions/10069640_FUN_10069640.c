/*
 * FUN_10069640 at 10069640
 * undefined FUN_10069640(void)
 * Address ranges: 10069640-10069697
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10069640(int param_1,undefined8 param_2,ulonglong param_3)

{
  code *extraout_w11;
  undefined1 auVar1 [16];
  
  if (*(int *)(param_1 + 0x8e0) == 0) {
    auVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(auVar1._0_8_ & 0xffffffff,auVar1._8_8_ & 0xffffffff,param_3 & 0xffffffff);
  }
  return 0x80004005;
}

