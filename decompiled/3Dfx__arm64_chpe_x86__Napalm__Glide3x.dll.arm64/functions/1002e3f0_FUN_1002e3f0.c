/*
 * FUN_1002e3f0 at 1002e3f0
 * undefined FUN_1002e3f0(void)
 * Address ranges: 1002e3f0-1002e52f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002e3f0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  
  uVar4 = *param_1;
  iVar2 = param_1[1];
  *(undefined4 *)(iVar2 + 0x43d0) = param_1[3];
  FUN_1001fd20(*(undefined4 *)(iVar2 + 0x365c),0,2);
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(iVar2 + 0x3660);
  if (*(int *)(*piVar1 + 0x1dc) != 1) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar2);
    *(undefined4 *)(*piVar1 + 0x1dc) = 1;
  }
  FUN_1001c9e0(*piVar1,1,1);
  FUN_10011a50(*piVar1,uVar4,0,1);
  **(int **)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d8) + -1;
  *(int *)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d4) + 4;
  FUN_1001b1f0(iVar2);
  uVar4 = (*pcVar3)();
  (*extraout_w11_00)(uVar4);
  return;
}

