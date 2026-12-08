/*
 * FUN_10017da8 at 10017da8
 * undefined FUN_10017da8(void)
 * Address ranges: 10017da8-10017df3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10017da8(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((*(uint *)(param_1 + 0x2d0c) >> 1 & 1) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  return;
}

