/*
 * FUN_10032528 at 10032528
 * undefined FUN_10032528(void)
 * Address ranges: 10032528-100326bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10032528(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  
  piVar1 = (int *)(param_1 + 0xa8);
  uVar7 = FUN_1004bb20(*piVar1 + 0x11c0);
  if ((uVar7 & 1) == 0) {
    FUN_1004ba78(*piVar1 + 0x11c0);
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar6 = (*extraout_w11)(uVar5);
  if (iVar6 == 1) {
    FUN_10066670(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xbc));
  }
  else {
    (*pcVar4)();
    (*extraout_w11_00)(extraout_x1 & 0xffffffff);
  }
  FUN_10066670(*(undefined4 *)(param_1 + 0xa4),*(undefined4 *)(param_1 + 0xb8));
  *(undefined4 *)(param_1 + 0xb8) = 0;
  iVar6 = *(int *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0xbc) = 0;
  if (iVar6 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x161c);
    iVar2 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100a803c)(iVar2);
    FUN_100676a8(iVar3,iVar6,2);
    (*(code *)PTR_FUN_100a8090)(iVar2);
  }
  iVar6 = *(int *)(param_1 + 0xc0);
  if (iVar6 != -1) {
    iVar3 = *(int *)(*piVar1 + 0x1618);
    iVar2 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100a803c)(iVar2);
    FUN_100676a8(iVar3,iVar6,2);
    (*(code *)PTR_FUN_100a8090)(iVar2);
  }
  *(int *)(param_1 + 0xc0) = -1;
  *(int *)(param_1 + 0xc4) = -1;
  return;
}

