/*
 * FUN_1005e000 at 1005e000
 * undefined FUN_1005e000(void)
 * Address ranges: 1005e000-1005e03f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005e000(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (param_1 != 0x38) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,1);
  }
  return;
}

