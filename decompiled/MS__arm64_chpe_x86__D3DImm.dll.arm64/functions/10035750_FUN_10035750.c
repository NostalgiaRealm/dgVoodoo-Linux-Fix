/*
 * FUN_10035750 at 10035750
 * undefined FUN_10035750(void)
 * Address ranges: 10035750-100357c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10035750(int param_1,uint param_2)

{
  uint uVar1;
  code *extraout_w11;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  uVar1 = param_2 & 0xff ^ 1;
  *(uint *)(param_1 + 0x54c) = uVar1;
  *(uint *)(param_1 + 0x9f4) = uVar1;
  *(undefined1 *)(param_1 + 0x1d48) = 1;
  *(undefined1 *)(param_1 + 0x1d41) = 1;
  return;
}

