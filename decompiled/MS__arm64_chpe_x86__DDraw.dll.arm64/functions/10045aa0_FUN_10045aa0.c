/*
 * FUN_10045aa0 at 10045aa0
 * undefined FUN_10045aa0(void)
 * Address ranges: 10045aa0-10045b2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10045aa0(undefined8 *param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if ((*(uint *)(param_1 + 3) & 1) == 0) {
    FUN_10091620(*(undefined4 *)(param_1 + 2));
  }
  else {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
  }
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(uint *)(param_1 + 3) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined1 *)((int)param_1 + 0x1c) = 0;
  return;
}

