/*
 * FUN_10028840 at 10028840
 * undefined FUN_10028840(void)
 * Address ranges: 10028840-10028eaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10028840(int param_1,int *param_2,uint param_3,int param_4,uint param_5,int *param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  undefined8 uVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  uint extraout_w12;
  int extraout_w13;
  ulonglong extraout_x15;
  int *piVar19;
  int iVar20;
  undefined1 auVar21 [16];
  int *local_d0;
  uint local_cc;
  int local_c8;
  uint local_c4;
  int local_c0;
  uint uStack_bc;
  int *local_b8;
  uint local_b4;
  uint *local_b0;
  int local_a8;
  int iStack_a4;
  undefined4 local_a0;
  int iStack_9c;
  int local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  int iStack_8c;
  undefined4 local_88;
  int iStack_84;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  int iStack_74;
  undefined4 local_70;
  int iStack_6c;
  int local_68;
  undefined4 uStack_64;
  int local_60 [8];
  
  local_cc = param_3;
  local_c8 = param_1;
  local_c0 = param_4;
  uStack_bc = param_5;
  local_b8 = param_6;
  local_b4 = param_3;
  FUN_1009dc70(*(int *)(param_1 + -0x7c) + 0x11c0);
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar20 = param_1 + -0xc0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_b0 = (uint *)(*extraout_w11)(iVar20,1);
  if (local_b0 == (uint *)0x0) {
    return 0;
  }
  puVar1 = local_b0 + 3;
  uVar15 = *puVar1;
  uVar13 = 1;
  (*pcVar4)();
  iVar9 = (*extraout_w11_00)(uVar15,local_60,0);
  if (iVar9 < 0) {
    return 1;
  }
  if (((local_60[0] == 4) && (2 < *(int *)(param_1 + -0x8c) - 3U)) &&
     (*(int *)(*(int *)(param_1 + -0x7c) + 0x1200) == 0)) {
    piVar19 = (int *)((int)param_2 + *(int *)(param_1 + -0x94) * local_cc);
    iVar9 = *(int *)(*(int *)(param_1 + -0x80) + 0x176c0);
    local_c4 = iVar9 + 0x1c;
    local_d0 = piVar19;
    local_cc = uVar15;
    (*(code *)PTR_FUN_100c90b0)(local_c4);
    bVar7 = true;
    iVar9 = FUN_10084520(iVar9,&local_cc);
    if (iVar9 != 0) {
      piVar10 = (int *)FUN_10084780(iVar9 + 4,&local_d0);
      if (piVar10 == (int *)0x0) {
        local_cc = 0xffffffff;
        piVar10 = (int *)FUN_10084780(extraout_x15 & 0xffffffff,&local_cc);
        if (piVar10 == (int *)0x0) goto LAB_10028a28;
      }
      if ((piVar10[3] == 0) || (*(int *)(*piVar10 + 0x20) == 3)) {
        uVar11 = (*pcVar4)();
        uVar17 = (*extraout_w11_01)(uVar11);
        bVar7 = true;
        if (*(ulonglong *)(piVar10 + 4) <= uVar17) goto LAB_10028a28;
      }
      bVar7 = false;
    }
LAB_10028a28:
    (*(code *)PTR_FUN_100c9100)(local_c4);
    if (bVar7) {
      if (piVar19 == (int *)0x80004005) {
        return 1;
      }
      goto LAB_10028a50;
    }
  }
  piVar19 = (int *)0xffffffff;
LAB_10028a50:
  iVar9 = *(int *)(local_c8 + -0xa4);
  uVar15 = *(uint *)(&DAT_100c1620 + iVar9 * 4);
  if (uVar15 == 0x18) {
    uVar15 = 0x20;
  }
  local_cc = uVar15 >> 3;
  if (uVar15 < 8) {
    local_cc = *(uint *)(&DAT_100c1720 + iVar9 * 4);
  }
  local_d0 = (int *)(uint)*(byte *)(iVar9 + 0x100c1790);
  uVar12 = FUN_10038860(iVar20,*(undefined4 *)(local_c8 + -0xac),param_2);
  uVar15 = uVar12;
  if (extraout_w12 < 8) {
    if (extraout_w11_02 == 0) {
                    /* WARNING: Does not return */
      uVar6 = SoftwareBreakpoint(0xf004,0x10028ad0);
      (*(code *)uVar6)();
    }
    uVar15 = 0;
    if (extraout_w11_02 != 0) {
      uVar15 = uVar12 / extraout_w11_02;
    }
  }
  if ((int)piVar19 < 0) {
    local_c8 = 0;
    local_d0 = (int *)0x0;
    iVar16 = FUN_10027718(iVar20,param_2,local_b4);
    uVar2 = uStack_bc;
    iVar5 = local_c0;
    iVar9 = local_c8;
    uVar12 = local_cc;
    piVar19 = local_d0;
    if (iVar16 == 0) {
      puVar1 = (uint *)(local_b8 + 3);
      uVar13 = local_b8[1];
      uVar3 = *puVar1;
      if (uVar13 <= uVar3) {
        local_b0 = (uint *)(local_b8 + 2);
        iVar16 = *local_b8;
        bVar7 = uVar13 == uVar3;
        local_c8 = iVar20;
        local_b8 = param_2;
        do {
          if (bVar7) {
            uVar15 = *local_b0;
          }
          FUN_1009f000(iVar5 + uVar13 * uVar2 + iVar16 * uVar12,
                       iVar9 + uVar13 * (int)piVar19 + iVar16 * uVar12,(uVar15 - iVar16) * uVar12);
          uVar3 = *puVar1;
          uVar13 = uVar13 + 1;
          iVar16 = 0;
          bVar7 = uVar13 == uVar3;
          iVar20 = local_c8;
          param_2 = local_b8;
        } while (uVar13 <= uVar3);
      }
      FUN_10027a90(iVar20,param_2,local_b4);
      uVar13 = 1;
    }
  }
  else {
    local_c4 = (uint)*(byte *)(extraout_w13 + 0x100c17b0);
    (*pcVar4)();
    (*extraout_w11_03)(iVar20,param_2,local_b4);
    uVar13 = 1;
    uVar17 = FUN_100237b0(local_b0,piVar19);
    if ((uVar17 & 1) != 0) {
      uVar13 = *puVar1;
      iVar20 = *(int *)(local_c8 + 0x20);
      *(int *)(*(int *)(*(int *)(iVar20 + 0xcf24) + 0x1344) + 0x948) = iVar20;
      piVar10 = (int *)(*(int *)(*(int *)(iVar20 + 0xcf24) + 0x1344) + 0x634);
      *piVar10 = *piVar10 + 1;
      FUN_10088ba8(*(undefined4 *)(*(int *)(iVar20 + 0xcf24) + 0x1344),uVar13,piVar19,0,0);
      lVar18 = FUN_10088ed0(*(undefined4 *)(*(int *)(iVar20 + 0xcf24) + 0x1344));
      cVar8 = FUN_100887c0(*(int *)(*(int *)(iVar20 + 0xcf24) + 0x1344) + 4,0);
      if (cVar8 == '\0' || (cVar8 == '\0' || lVar18 == 0)) {
        FUN_10083f50(*(undefined4 *)(*(int *)(iVar20 + 0xcf20) + 0x176c0),uVar13,piVar19);
      }
      else {
        FUN_10088fd0(*(undefined4 *)(*(int *)(iVar20 + 0xcf24) + 0x1344),lVar18);
      }
      iVar20 = *local_b8;
      uVar2 = local_b8[2];
      uVar3 = local_b8[3];
      uVar12 = local_b8[1];
      if (iVar20 == 0) {
        uVar13 = 1;
      }
      else {
        local_a8 = (int)local_d0 * iVar20;
        iStack_a4 = local_c4 * uVar12;
        uVar13 = uVar15;
        if (uVar3 == uVar12) {
          uVar13 = uVar2;
        }
        iStack_9c = uVar13 * (int)local_d0;
        local_98 = local_c4 + uVar12 * local_c4;
        local_a0 = 0;
        uStack_94 = 1;
        uVar17 = (ulonglong)uStack_bc;
        auVar21 = (*pcVar4)(*puVar1,local_c0 + uVar12 * uStack_bc + local_cc * iVar20);
        uVar13 = (*extraout_w11_04)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_,uVar17 & 0xffffffff,0,
                                    piVar19,&local_a8);
        uVar13 = ~uVar13 >> 0x1f;
        uVar12 = uVar12 + 1;
      }
      if (uVar12 < uVar3) {
        iStack_8c = local_c4 * uVar12;
        local_90 = 0;
        iStack_84 = uVar15 * (int)local_d0;
        local_88 = 0;
        uVar14 = uVar3;
        if (uVar2 == uVar15) {
          uVar14 = uVar3 + 1;
        }
        local_80 = uVar14 * local_c4;
        uStack_7c = 1;
        uVar17 = (ulonglong)uStack_bc;
        auVar21 = (*pcVar4)(*puVar1,local_c0 + uVar12 * uStack_bc);
        uVar14 = (*extraout_w11_05)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_,uVar17 & 0xffffffff,0,
                                    piVar19,&local_90);
        uVar12 = uVar3;
        if (uVar2 == uVar15) {
          uVar12 = uVar3 + 1;
        }
        uVar13 = uVar13 & ~uVar14 >> 0x1f;
      }
      if (uVar3 == uVar12) {
        iStack_74 = local_c4 * uVar12;
        local_78 = 0;
        iStack_6c = (int)local_d0 * uVar2;
        local_70 = 0;
        local_68 = local_c4 + uVar3 * local_c4;
        uStack_64 = 1;
        uVar17 = (ulonglong)uStack_bc;
        auVar21 = (*pcVar4)(*puVar1,local_c0 + uVar12 * uStack_bc);
        uVar15 = (*extraout_w11_06)(auVar21._0_8_ & 0xffffffff,auVar21._8_8_,uVar17 & 0xffffffff,0,
                                    piVar19,&local_78);
        uVar13 = uVar13 & ~uVar15 >> 0x1f;
      }
    }
  }
  return uVar13;
}

