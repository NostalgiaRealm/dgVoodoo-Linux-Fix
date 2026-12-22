/*
 * FUN_10057870 at 10057870
 * undefined FUN_10057870(void)
 * Address ranges: 10057870-10057bd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10057870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  code *extraout_w11;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int *local_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  int local_98;
  int *local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  int local_70;
  int iStack_6c;
  int local_68;
  int iStack_64;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  
  piVar1 = (int *)(param_1 + 0xfc);
  local_a4 = param_4;
  uStack_a0 = param_3;
  local_9c = param_2;
  if (((*(uint *)(param_1 + 0x1b8) >> 4 & 1) == 0) &&
     ((&DAT_100cd342)[*(int *)(*piVar1 + 0x11c) * 0x230] == '\0')) {
    iVar3 = FUN_1003d2d0(*piVar1,1);
    bVar2 = false;
  }
  else {
    bVar2 = true;
    iVar3 = *(int *)(*piVar1 + 0xfc);
  }
  if (iVar3 == 0) {
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar4 = (*extraout_w11)(uVar4);
    iVar5 = FUN_1003e730(uVar4);
    if (iVar5 != 0) {
      iVar3 = FUN_1003d2d0(iVar5,0);
    }
    if (iVar3 == 0) {
      return 0;
    }
  }
  puVar8 = (undefined1 *)0x0;
  if (bVar2) {
    iVar10 = -1;
    puVar9 = (undefined1 *)0x0;
    iVar5 = -1;
  }
  else {
    (*(code *)PTR_FUN_100c9200)(iVar3,&local_b8);
    (*(code *)PTR_FUN_100c91c0)(iVar3,&local_b8);
    (*(code *)PTR_FUN_100c91c0)(iVar3,&local_b0);
    iVar5 = iStack_ac - iStack_b4;
    iVar10 = local_b0 - local_b8;
    (*(code *)PTR_FUN_100c92cc)(auStack_60,0,0,iVar10,iVar5);
    puVar9 = auStack_60;
    if ((*(uint *)(param_1 + 0x1b8) >> 9 & 1) != 0) {
      iVar6 = *(int *)(*piVar1 + 0x11c) * 0x230;
      uStack_88 = *(undefined8 *)(iVar6 + 0x100cd318);
      local_90 = *(undefined8 *)(&DAT_100cd310 + iVar6);
      uVar7 = FUN_10005eb8(*piVar1 + 0x10);
      if ((uVar7 & 1) == 0) {
        local_70 = (int)local_90 - local_b8;
        if (local_70 == 0 || (int)local_90 < local_b8) {
          local_70 = 0;
        }
        iStack_6c = local_90._4_4_ - iStack_b4;
        if (iStack_6c == 0 || local_90._4_4_ < iStack_b4) {
          iStack_6c = 0;
        }
        iStack_64 = iStack_6c + iVar5;
        local_68 = local_70 + iVar10;
        (*(code *)PTR_FUN_100c9258)(auStack_60,auStack_60,&local_70);
      }
      (*(code *)PTR_FUN_100c9258)(auStack_50,&local_90,&local_b8);
      (*(code *)PTR_FUN_100c9280)(auStack_50,-(int)local_90,-local_90._4_4_);
      puVar8 = auStack_50;
      iVar6 = (*(code *)PTR_FUN_100c925c)(auStack_50);
      if (iVar6 != 0) {
        return 0;
      }
    }
  }
  FUN_10058140(param_1);
  local_94 = (int *)(param_1 + 4);
  local_90 = CONCAT44(iVar10,iVar3);
  iVar3 = *local_94;
  uStack_88 = CONCAT44(uStack_88._4_4_,iVar5);
  local_a8 = (int *)(iVar3 + 0x4c);
  local_98 = *local_a8;
  uVar4 = FUN_1009aeb0(local_98 + 4);
  iVar5 = *piVar1;
  uStack_80 = *(undefined4 *)(iVar5 + 0x20);
  uStack_88 = CONCAT44(uVar4,(undefined4)uStack_88);
  local_7c = *(undefined4 *)(iVar5 + 0x1c);
  iVar10 = *(int *)(iVar5 + 0x11c);
  iVar6 = iVar10 * 0x230;
  uStack_78 = *(undefined4 *)(&DAT_100cd2f0 + iVar6);
  local_74 = *(undefined4 *)(&DAT_100cd2f4 + iVar6);
  FUN_1003e998(iVar5,&local_70);
  piVar1 = (int *)0x0;
  if (iVar3 != 0) {
    piVar1 = local_a8;
  }
  uVar7 = FUN_10006b78(iVar5 + 0x10,&local_90,local_98,piVar1,local_9c,uStack_a0,puVar8,puVar9,
                       iVar10 * 0x230 + 0x100cd300);
  if ((uVar7 & 1) == 0) {
    return 0;
  }
  (*(code *)PTR_FUN_100c9128)(param_1 + 0x18);
  *(uint *)(*local_94 + 200) = *(uint *)(*local_94 + 200) & 0xffffffdf;
  *(uint *)(*local_94 + 200) = *(uint *)(*local_94 + 200) & 0xffffffbf;
  return 1;
}

