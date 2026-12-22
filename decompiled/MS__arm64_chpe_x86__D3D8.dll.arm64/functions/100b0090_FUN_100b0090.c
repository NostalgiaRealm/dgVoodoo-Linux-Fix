/*
 * FUN_100b0090 at 100b0090
 * undefined FUN_100b0090(void)
 * Address ranges: 100b0090-100b00e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b0090(int *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(*param_1 + 0x28) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,0,0);
  }
  return;
}

