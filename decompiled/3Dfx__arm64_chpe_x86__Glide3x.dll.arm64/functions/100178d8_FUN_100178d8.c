/*
 * FUN_100178d8 at 100178d8
 * undefined FUN_100178d8(void)
 * Address ranges: 100178d8-10017923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100178d8(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((*(uint *)(param_1 + 0x2bcc) >> 1 & 1) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

