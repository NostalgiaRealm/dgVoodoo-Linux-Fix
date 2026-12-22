/*
 * FUN_1002ead0 at 1002ead0
 * undefined FUN_1002ead0(void)
 * Address ranges: 1002ead0-1002ec8f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002ead0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  code *extraout_w11;
  code *extraout_w11_00;
  
  iVar2 = *param_1;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  *(int *)(iVar3 + 0x43d0) = param_1[3];
  FUN_1001fd20(*(undefined4 *)(iVar3 + 0x365c),0,2);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piVar1 = (int *)(iVar3 + 0x3660);
  if (*(int *)(*piVar1 + 0x1dc) != 4) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(iVar3);
    *(undefined4 *)(*piVar1 + 0x1dc) = 4;
  }
  FUN_1001c9e0(*piVar1,3,3);
  uVar7 = 0;
  FUN_10011a50(*piVar1,iVar2,0,1);
  FUN_10011a50(*piVar1,iVar2 + iVar4 * 4,uVar7 & 0xffffffff,1);
  FUN_10011a50(*piVar1,iVar2 + iVar4 * 8,0,1);
  **(int **)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d8) + -3;
  *(int *)(*(int *)(*piVar1 + 0x1d4) + 4) = *(int *)(*piVar1 + 0x1d8) + -2;
  *(int *)(*(int *)(*piVar1 + 0x1d4) + 8) = *(int *)(*piVar1 + 0x1d8) + -1;
  *(int *)(*piVar1 + 0x1d4) = *(int *)(*piVar1 + 0x1d4) + 0xc;
  FUN_1001b1f0(iVar3);
  uVar6 = (*pcVar5)();
  (*extraout_w11_00)(uVar6);
  return;
}

