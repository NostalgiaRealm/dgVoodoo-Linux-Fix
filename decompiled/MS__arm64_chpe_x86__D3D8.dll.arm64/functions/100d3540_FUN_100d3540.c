/*
 * FUN_100d3540 at 100d3540
 * undefined FUN_100d3540(void)
 * Address ranges: 100d3540-100d35ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d3540(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_2 + 4) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,1);
  }
  FUN_1011e2b0(*(undefined4 *)(param_2 + 0x24));
  FUN_1011e240(*(undefined4 *)(param_2 + 8),0x128);
  return;
}

