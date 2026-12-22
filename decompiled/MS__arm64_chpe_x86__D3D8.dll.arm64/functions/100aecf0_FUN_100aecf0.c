/*
 * FUN_100aecf0 at 100aecf0
 * undefined FUN_100aecf0(void)
 * Address ranges: 100aecf0-100aeff7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100aecf0(int *param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int *piVar10;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  undefined4 uStack_44;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar6 = param_1[2];
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar5 = (*extraout_w11)(iVar1,0);
  if (iVar5 == 0) {
    return;
  }
  uVar7 = *(undefined4 *)(iVar5 + 0xc);
  (*pcVar3)();
  iVar5 = (*extraout_w11_00)(uVar7,&local_48,0);
  if (iVar5 < 0) {
    return;
  }
  if (((local_48 == 4) && (2 < *(int *)(iVar1 + 0x34) - 3U)) &&
     (*(int *)(*(int *)(iVar1 + 0x44) + 0x1200) == 0)) {
    iVar5 = iVar2 + *(int *)(iVar1 + 0x2c) * iVar6;
    uVar8 = FUN_101081b8(*(undefined4 *)(*(int *)(iVar1 + 0x40) + 0x176c0),uVar7,iVar5);
    if (((uVar8 & 1) != 0) && (iVar5 == -0x7fffbffb || (iVar5 + 0x80000000U & 0x80000000) != 0)) {
      return;
    }
  }
  if (*(int *)(iVar1 + 0x1c) - 0x19U < 2) {
    piVar10 = (int *)(iVar1 + 0x98);
    if (*piVar10 != 0) goto LAB_100aeed0;
    *(undefined1 *)(iVar1 + 0xbc) = 1;
    FUN_100a8ce0(iVar1 + 0x84,*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
  }
  else {
    piVar10 = (int *)(iVar1 + 0x90);
    if (*piVar10 != 0) goto LAB_100aeed0;
    FUN_100c0c30(iVar1,&local_48);
    FUN_100a96b8(iVar1 + 0x84,*(undefined4 *)(iVar1 + 0x14),*(undefined4 *)(iVar1 + 0x18),
                 *(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24),1,local_48,uStack_44,0)
    ;
  }
  FUN_100ab950(iVar1);
LAB_100aeed0:
  if (*piVar10 != 0) {
    (*pcVar3)();
    (*extraout_w11_01)(iVar1,iVar2,iVar6);
    local_50 = *(undefined4 *)(iVar1 + 0x90);
    uStack_4c = 0;
    iVar6 = *(int *)(*(int *)(iVar1 + 0x40) + 0x176c0);
    iVar2 = iVar6 + 0x1c;
    (*(code *)PTR_FUN_10154074)(iVar2);
    bVar4 = true;
    iVar6 = FUN_10108430(iVar6,&local_50);
    if ((iVar6 != 0) && (iVar6 = FUN_10108690(iVar6 + 4,&uStack_4c), iVar6 != 0)) {
      uVar7 = (*pcVar3)();
      uVar8 = (*extraout_w11_02)(uVar7);
      bVar4 = *(ulonglong *)(iVar6 + 0x10) <= uVar8;
    }
    (*(code *)PTR_FUN_101540c0)(iVar2);
    if (bVar4) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_100fbf80(*(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x1344));
    }
    *(undefined8 *)(iVar1 + 0xe8) = uVar9;
  }
  return;
}

