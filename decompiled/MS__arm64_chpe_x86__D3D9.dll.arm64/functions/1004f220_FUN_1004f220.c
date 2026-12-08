/*
 * FUN_1004f220 at 1004f220
 * undefined FUN_1004f220(void)
 * Address ranges: 1004f220-1004f26f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004f220(int param_1)

{
  undefined4 uVar1;
  code *extraout_w11;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar1);
    *(int *)(param_1 + 0x10) = 0;
  }
  return;
}

