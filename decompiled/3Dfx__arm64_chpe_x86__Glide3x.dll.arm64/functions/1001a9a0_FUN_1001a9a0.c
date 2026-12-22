/*
 * FUN_1001a9a0 at 1001a9a0
 * undefined FUN_1001a9a0(void)
 * Address ranges: 1001a9a0-1001a9eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a9a0(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((*(uint *)(param_1 + 0x2bcc) >> 1 & 1) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

