/*
 * FUN_10088b68 at 10088b68
 * undefined FUN_10088b68(void)
 * Address ranges: 10088b68-10088bf3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10088b68(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - (int)*(undefined8 *)(param_2 + 2);
  FUN_100786d0(*(undefined4 *)(param_1 + 0x24),*param_2,1);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar1);
  FUN_10091620(param_2[4]);
  FUN_10091620(param_2[5]);
  return;
}

