/*
 * FUN_10116a38 at 10116a38
 * undefined FUN_10116a38(void)
 * Address ranges: 10116a38-10116e93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10116a38(int *param_1,int *param_2)

{
  ulonglong uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  ulonglong *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  code *pcVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  ulonglong uVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  uint *local_70;
  uint *local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 local_60;
  uint local_5c;
  undefined8 local_58;
  uint local_50;
  
  local_6c = (uint *)(param_2 + 3);
  piVar2 = param_2 + 1;
  puVar3 = (uint *)(param_2 + 2);
  uVar16 = 0;
  uVar1 = ((ulonglong)*puVar3 | (ulonglong)*local_6c + (longlong)*piVar2 << 0x20) +
          (longlong)*param_2;
  puVar4 = (uint *)(param_1 + 2);
  uVar13 = *puVar4;
  if (uVar13 != 0) {
    uVar14 = 0;
    uVar12 = uVar13;
    do {
      uVar16 = uVar12 + uVar14 >> 1;
      uVar15 = *(ulonglong *)(*param_1 + uVar16 * 0x20);
      uVar9 = uVar16;
      if (uVar15 <= uVar1) {
        if (uVar1 <= uVar15) break;
        uVar14 = uVar16 + 1;
        uVar16 = uVar14;
        uVar9 = uVar12;
      }
      uVar12 = uVar9;
    } while (uVar12 != uVar14);
    if (uVar16 != uVar13) {
      uVar14 = uVar16 * 0x20;
      puVar5 = (ulonglong *)(uVar14 + *param_1);
      if (*puVar5 == uVar1) {
        iVar10 = FUN_1011ebe0(param_2,(uVar14 | 8) + *param_1,0x10);
        if (iVar10 != 0) {
          uVar11 = (undefined4)puVar5[3];
          FUN_10106db8(param_1[3],uVar11,0,1);
          pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(uVar11);
          *(ulonglong *)(uVar14 + *param_1) = uVar1;
          iVar10 = *param_1;
          uVar17 = *(undefined8 *)param_2;
          *(undefined8 *)(uVar14 + iVar10 + 0x10) = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)(uVar14 + iVar10 + 8) = uVar17;
          local_68 = *param_2;
          if (*piVar2 == 0) {
            local_64 = 0;
          }
          else {
            uVar11 = (*pcVar8)();
            local_64 = (*extraout_w11_00)(uVar11);
          }
          if (*piVar2 == 0) {
            local_60 = 0;
          }
          else {
            uVar11 = (*pcVar8)();
            local_60 = (*extraout_w11_01)(uVar11);
          }
          local_5c = *puVar3;
          local_58 = 0;
          local_70 = (uint *)0x0;
          local_50 = *local_6c;
          uVar11 = (*pcVar8)();
          (*extraout_w11_02)(uVar11,&local_68,&DAT_1014deb0,&local_70);
          *(uint **)(uVar14 + *param_1 + 0x18) = local_70;
        }
        goto LAB_10116e64;
      }
    }
  }
  local_70 = (uint *)(param_1 + 1);
  uVar14 = *local_70;
  if (uVar13 == uVar14) {
    iVar10 = uVar14 << 6;
    if ((uVar14 & 0x7fffffff) >> 0x1a != 0) {
      iVar10 = -1;
    }
    iVar10 = FUN_1011e290(iVar10);
    if (iVar10 != 0) {
      uVar13 = 0;
      if (*local_70 != 0) {
        do {
          puVar6 = (undefined8 *)(*param_1 + uVar13 * 0x20);
          puVar7 = (undefined8 *)(iVar10 + uVar13 * 0x20);
          uVar13 = uVar13 + 1;
          uVar19 = *puVar6;
          uVar18 = puVar6[3];
          uVar17 = puVar6[2];
          puVar7[1] = puVar6[1];
          *puVar7 = uVar19;
          puVar7[3] = uVar18;
          puVar7[2] = uVar17;
        } while (uVar13 < *local_70);
      }
      FUN_1011e2b0(*param_1);
      *param_1 = iVar10;
      *local_70 = *local_70 << 1;
    }
  }
  for (uVar13 = *puVar4; uVar16 < uVar13; uVar13 = uVar13 - 1) {
    puVar6 = (undefined8 *)(*param_1 + uVar13 * 0x20);
    puVar6[1] = puVar6[-3];
    *puVar6 = puVar6[-4];
    puVar6[3] = puVar6[-1];
    puVar6[2] = puVar6[-2];
  }
  uVar14 = uVar16 * 0x20;
  *(ulonglong *)(uVar14 + *param_1) = uVar1;
  iVar10 = *param_1;
  uVar17 = *(undefined8 *)param_2;
  *(undefined8 *)(uVar14 + iVar10 + 0x10) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(uVar14 + iVar10 + 8) = uVar17;
  pcVar8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_68 = *param_2;
  if (*piVar2 == 0) {
    local_64 = 0;
  }
  else {
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    local_64 = (*extraout_w11_03)(uVar11);
  }
  if (*piVar2 == 0) {
    local_60 = 0;
  }
  else {
    uVar11 = (*pcVar8)();
    local_60 = (*extraout_w11_04)(uVar11);
  }
  local_5c = *puVar3;
  local_58 = 0;
  local_70 = (uint *)0x0;
  local_50 = *local_6c;
  uVar11 = (*pcVar8)();
  (*extraout_w11_05)(uVar11,&local_68,&DAT_1014deb0,&local_70);
  *(uint **)(uVar14 + *param_1 + 0x18) = local_70;
  *puVar4 = *puVar4 + 1;
LAB_10116e64:
  return *(undefined4 *)(uVar14 + *param_1 + 0x18);
}

