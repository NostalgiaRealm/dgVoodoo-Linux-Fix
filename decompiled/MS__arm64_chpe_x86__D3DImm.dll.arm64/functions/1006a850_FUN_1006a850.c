/*
 * FUN_1006a850 at 1006a850
 * undefined FUN_1006a850(void)
 * Address ranges: 1006a850-1006a8bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006a850(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  
  if (*(int *)(param_1 + 300) != 0) {
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,1);
  }
  *(int *)(param_1 + 300) = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    FUN_100895f0(*(undefined4 *)(iVar1 + -4));
  }
  *(int *)(param_1 + 4) = 0;
  return;
}

