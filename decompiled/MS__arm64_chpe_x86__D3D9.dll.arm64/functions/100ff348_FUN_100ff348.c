/*
 * FUN_100ff348 at 100ff348
 * undefined FUN_100ff348(void)
 * Address ranges: 100ff348-100ff3b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ff348(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_2 + 4) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,1);
  }
  FUN_10156270(*(undefined4 *)(param_2 + 0x21c));
  FUN_10156200(*(undefined4 *)(param_2 + 8),0x1270);
  return;
}

