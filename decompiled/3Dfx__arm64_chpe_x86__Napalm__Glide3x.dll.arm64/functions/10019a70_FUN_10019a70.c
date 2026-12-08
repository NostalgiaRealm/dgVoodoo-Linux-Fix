/*
 * FUN_10019a70 at 10019a70
 * undefined FUN_10019a70(void)
 * Address ranges: 10019a70-10019adb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019a70(int param_1,int param_2)

{
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  *(uint *)(param_1 + 0x2e60) = (uint)(param_2 != 0);
  *(undefined1 *)(param_1 + 0x3650) = 1;
  return;
}

