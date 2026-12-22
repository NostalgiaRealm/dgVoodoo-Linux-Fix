/*
 * FUN_1003c4b0 at 1003c4b0
 * undefined FUN_1003c4b0(void)
 * Address ranges: 1003c4b0-1003c5df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003c4b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  
  *(undefined4 *)(param_1 + 0x4178) = param_2;
  FUN_1001fd20(*(undefined4 *)(param_1 + 0x365c),0,2);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(param_1 + 0x3660);
  if (*(int *)(*piVar1 + 0x1dc) != 1) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_1);
    *(undefined4 *)(*piVar1 + 0x1dc) = 1;
  }
  FUN_1001c9e0(*piVar1,1,1);
  FUN_100115e0(*piVar1,param_3,0,1);
  **(int **)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d8) + -1;
  *(int *)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d4) + 4;
  FUN_1001b1f0(param_1);
  uVar3 = (*pcVar2)();
  (*extraout_w11_00)(uVar3);
  return;
}

