/*
 * FUN_10066fa0 at 10066fa0
 * undefined FUN_10066fa0(void)
 * Address ranges: 10066fa0-1006700f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066fa0(int param_1)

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
    FUN_10081e50(*(undefined4 *)(iVar1 + -4));
  }
  *(int *)(param_1 + 4) = 0;
  return;
}

