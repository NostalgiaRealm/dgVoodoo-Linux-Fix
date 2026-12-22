/*
 * FUN_100ff200 at 100ff200
 * undefined FUN_100ff200(void)
 * Address ranges: 100ff200-100ff29f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ff200(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_2 + 4) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1,1);
  }
  FUN_10156270(*(undefined4 *)(param_2 + 0x85c));
  FUN_10156200(*(undefined4 *)(param_2 + 0x860),0);
  FUN_10156200(*(undefined4 *)(param_2 + 8),0x4aa4);
  if (*(int *)(param_2 + 0x864) != 0) {
    (*(code *)PTR_FUN_10191130)(*(int *)(param_2 + 0x864),0,0x8000);
  }
  return;
}

