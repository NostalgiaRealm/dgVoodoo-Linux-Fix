/*
 * FUN_100ae380 at 100ae380
 * undefined FUN_100ae380(void)
 * Address ranges: 100ae380-100aea1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100ae380(int *param_1,uint param_2,uint param_3,undefined8 param_4,undefined8 param_5,
            int *param_6,int *param_7)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar15;
  longlong lVar16;
  int *piVar17;
  uint uVar18;
  code *pcVar19;
  undefined4 *local_9c;
  int *local_98;
  uint *local_94;
  uint *local_90;
  code *local_8c;
  int *local_88;
  int local_84;
  uint local_80;
  uint uStack_7c;
  int local_78;
  int local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  int *local_60;
  int *piStack_5c;
  undefined4 local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  
  piVar3 = (int *)((int)param_1 + -0x7c);
  local_80 = param_3;
  uStack_7c = param_2;
  FUN_1011cea0(*piVar3 + 0x11c0);
  iVar4 = (int)param_1 + -0xc0;
  uVar10 = 2;
  if (*(char *)((int)param_1 + -0x83) == '\x01') {
    FUN_1011cea0(*piVar3 + 0x11c0);
  }
  pcVar19 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_54 = (*extraout_w11)(iVar4,1);
  if (local_54 == 0) {
    return 2;
  }
  if (*(int *)((int)param_1 + -0xa4) - 0x19U < 2) {
    piVar17 = (int *)((int)param_1 + -0x28);
    if (*piVar17 == 0) {
      local_94 = (uint *)((int)param_1 + -0x9c);
      puVar5 = (uint *)((int)param_1 + -0xa0);
      *(undefined1 *)((int)param_1 + -4) = 1;
      local_90 = local_94;
      FUN_100a8ce0((int)param_1 + -0x3c,*puVar5,*local_94);
      if (*local_94 != 0) {
        local_8c = pcVar19;
        uVar18 = 0;
        local_58 = 2;
        local_98 = param_1;
        local_94 = puVar5;
        local_88 = piVar17;
        local_60 = param_6;
        piStack_5c = param_7;
        do {
          uVar15 = 0;
          if (*local_94 != 0) {
            puVar6 = (undefined4 *)((int)local_98 + -0xa8);
            puVar7 = (undefined4 *)((int)local_98 + -0xac);
            piVar17 = (int *)((int)local_98 + -0x94);
            piVar8 = (int *)((int)local_98 + -100);
            do {
              FUN_100c0bd8(iVar4,*puVar6,uVar15);
              uVar10 = FUN_100c0b80(iVar4,*puVar7,uVar15);
              (*(code *)PTR_FUN_10154270)
                        (((uVar15 + *piVar17 * uVar18) * 0x20 | 0x10) + *piVar8,0,0,uVar10);
              uVar15 = uVar15 + 1;
            } while (uVar15 < *puVar5);
          }
          uVar18 = uVar18 + 1;
          param_1 = local_98;
          uVar10 = local_58;
          piVar17 = local_88;
          pcVar19 = local_8c;
          param_6 = local_60;
          param_7 = piStack_5c;
        } while (uVar18 < *local_90);
      }
    }
    iVar12 = *piVar17;
  }
  else {
    if (*(int *)((int)param_1 + -0x30) == 0) {
      FUN_100c0c30(iVar4,&local_78);
      FUN_100a96b8((int)param_1 + -0x3c,*(undefined4 *)((int)param_1 + -0xac),
                   *(undefined4 *)((int)param_1 + -0xa8),*(undefined4 *)((int)param_1 + -0xa0),
                   *(undefined4 *)((int)param_1 + -0x9c),1,local_78,local_74,0);
      FUN_100ab950(iVar4);
    }
    iVar12 = *(int *)((int)param_1 + -0x30);
  }
  if (iVar12 == 0) {
    return uVar10;
  }
  local_8c = (code *)((int)param_1 + -0x94);
  uVar14 = (ulonglong)local_80;
  piVar17 = (int *)((int)param_1 + -0x28);
  iVar2 = uStack_7c + *(int *)local_8c * local_80;
  iVar12 = *(int *)((int)param_1 + -0xa4);
  local_98 = piVar3;
  local_90 = (uint *)piVar17;
  if (1 < iVar12 - 0x19U) {
    local_9c = (undefined4 *)((int)param_1 + -0x30);
    (*pcVar19)();
    (*extraout_w11_00)(iVar4,extraout_x1 & 0xffffffff,uVar14 & 0xffffffff);
    uVar14 = FUN_101080f8(*(undefined4 *)(*(int *)((int)param_1 + -0x80) + 0x176c0),*local_9c);
    if ((uVar14 & 1) == 0) {
      lVar16 = *(longlong *)((int)param_1 + 0x28);
      if (lVar16 == 0) {
        lVar16 = FUN_100fbf80(*(undefined4 *)(*local_98 + 0x1344));
      }
      piVar3 = local_98;
      cVar9 = FUN_100fac70(*(int *)(*local_98 + 0x1344) + 4,0);
      if (cVar9 == '\0' || (cVar9 == '\0' || lVar16 == 0)) {
        FUN_10107de8(*(undefined4 *)(*(int *)((int)param_1 + -0x80) + 0x176c0),*local_9c,0);
      }
      else {
        FUN_100fc080(*(undefined4 *)(*piVar3 + 0x1344),lVar16);
      }
    }
    puVar5 = local_90;
    local_84 = 0;
    piVar3 = (int *)(*local_90 + iVar2 * 0x20);
    local_50 = *piVar3;
    local_4c = piVar3[1] + *piVar3;
    uVar10 = (*pcVar19)();
    (*extraout_w11_01)(uVar10,0,&local_50,&local_84);
    *param_6 = *(int *)(*puVar5 + iVar2 * 0x20) + local_84;
    *param_7 = *(int *)(*puVar5 + iVar2 * 0x20 + 8);
    return 0;
  }
  iVar13 = *piVar17;
  local_94 = (uint *)0x0;
  if (iVar13 != 0) {
    if (iVar12 - 0x19U < 2) {
      piVar3 = (int *)(iVar13 + iVar2 * 0x20);
      uVar18 = *(uint *)(&DAT_1014be20 + iVar12 * 4);
      if (uVar18 == 0x18) {
        uVar18 = 0x20;
      }
      if (*piVar3 == 0) {
        uVar15 = *(uint *)((int)param_1 + -0xac) >> (ulonglong)(uStack_7c & 0x1f);
        uVar1 = *(uint *)((int)param_1 + -0xa8) >> (ulonglong)(uStack_7c & 0x1f);
        if (uVar15 == 0) {
          uVar15 = 1;
        }
        piVar3[1] = uVar15 * uVar18 >> 3;
        if (uVar1 == 0) {
          uVar1 = 1;
        }
        uVar11 = FUN_1011e290(*(int *)(*piVar17 + iVar2 * 0x20 + 4) * uVar1);
        *(undefined4 *)(*piVar17 + iVar2 * 0x20) = uVar11;
      }
      local_94 = (uint *)(uVar18 >> 3);
      *param_6 = *(int *)(*local_90 + iVar2 * 0x20);
      piVar3 = (int *)(*local_90 + iVar2 * 0x20 + 4);
    }
    else {
      piVar3 = (int *)(iVar13 + iVar2 * 0x20);
      local_48 = *piVar3;
      local_9c = (undefined4 *)0x0;
      local_44 = piVar3[1] + *piVar3;
      uVar11 = (*pcVar19)();
      iVar12 = (*extraout_w11_02)(uVar11,0,&local_48,&local_9c);
      if (iVar12 < 0) goto LAB_100ae8e8;
      *param_6 = *(int *)(*local_90 + iVar2 * 0x20) + (int)local_9c;
      piVar3 = (int *)(*local_90 + iVar2 * 0x20 + 8);
    }
    *param_7 = *piVar3;
  }
LAB_100ae8e8:
  if (*param_6 != 0) {
    iVar12 = *(int *)((int)param_1 + -100) + iVar2 * 0x20;
    iVar13 = (*(code *)PTR_FUN_10154214)((int *)(iVar12 + 0x10));
    local_78 = *(int *)(iVar12 + 0x10);
    local_74 = *(int *)(iVar12 + 0x14);
    uStack_70 = 0;
    local_6c = *(undefined4 *)(iVar12 + 0x18);
    local_68 = *(undefined4 *)(iVar12 + 0x1c);
    uStack_64 = 1;
    (*pcVar19)();
    uVar18 = uStack_7c;
    local_88 = (int *)local_80;
    (*extraout_w11_03)(iVar4,uStack_7c,local_80);
    uVar10 = 0;
    if (iVar13 == 0) {
      cVar9 = FUN_100ffdd8(*(undefined4 *)(*local_98 + 0x1344),*(undefined4 *)(local_54 + 0xc),iVar2
                           ,uVar18 + (*(int *)((int)param_1 + -0x9c) + (int)local_88) *
                                     *(int *)local_8c,*local_98 + 0x14d0,&local_78,
                           *param_6 + local_78 * (int)local_94 + *param_7 * local_74,*param_7,0);
      uVar10 = 2;
      if (cVar9 != '\0') {
        uVar10 = 0;
      }
    }
  }
  return uVar10;
}

