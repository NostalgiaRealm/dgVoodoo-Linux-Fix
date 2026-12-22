/*
 * FUN_10032350 at 10032350
 * undefined FUN_10032350(void)
 * Address ranges: 10032350-1003239b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032350(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((*(uint *)(param_1 + 0x2b2c) >> 1 & 1) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

