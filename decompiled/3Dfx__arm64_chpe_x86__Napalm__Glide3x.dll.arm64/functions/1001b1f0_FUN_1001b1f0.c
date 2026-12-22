/*
 * FUN_1001b1f0 at 1001b1f0
 * undefined FUN_1001b1f0(void)
 * Address ranges: 1001b1f0-1001b23b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001b1f0(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((*(uint *)(param_1 + 0x2d0c) >> 1 & 1) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

