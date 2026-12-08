/*
 * FUN_10109e00 at 10109e00
 * undefined FUN_10109e00(void)
 * Address ranges: 10109e00-10109e93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10109e00(int param_1,int param_2,int param_3)

{
  int *piVar1;
  code *extraout_w11;
  
  (*(code *)PTR_FUN_1016d074)(param_1 + 0x4a0);
  piVar1 = (int *)(param_1 + param_2 * 0x1510 + 0x7c4);
  if (param_3 == *piVar1) {
    *piVar1 = 0;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_3);
  (*(code *)PTR_FUN_1016d0c0)(param_1 + 0x4a0);
  return;
}

