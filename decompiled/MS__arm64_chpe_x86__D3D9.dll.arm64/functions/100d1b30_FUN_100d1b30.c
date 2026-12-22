/*
 * FUN_100d1b30 at 100d1b30
 * undefined FUN_100d1b30(void)
 * Address ranges: 100d1b30-100d21b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100d1b30(int param_1,int *param_2,uint param_3,int param_4,uint param_5,int *param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  undefined8 uVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  longlong lVar19;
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
  int *piVar20;
  int iVar21;
  undefined1 auVar22 [16];
  int *local_d0;
  uint local_cc;
  int local_c8;
  uint local_c4;
  uint *local_c0;
  int local_bc;
  uint uStack_b8;
  int *local_b4;
  uint local_b0;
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
  local_bc = param_4;
  uStack_b8 = param_5;
  local_b4 = param_6;
  local_b0 = param_3;
  FUN_10154e60(*(int *)(param_1 + -0x7c) + 0x11c0);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar21 = param_1 + -0xc0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_c0 = (uint *)(*extraout_w11)(iVar21,1);
  if (local_c0 == (uint *)0x0) {
    return 0;
  }
  puVar1 = local_c0 + 3;
  uVar16 = *puVar1;
  uVar14 = 1;
  (*pcVar5)();
  iVar10 = (*extraout_w11_00)(uVar16,local_60,0);
  if (iVar10 < 0) {
    return 1;
  }
  if (((local_60[0] == 4) && (2 < *(int *)(param_1 + -0x8c) - 3U)) &&
     (*(int *)(*(int *)(param_1 + -0x7c) + 0x1200) == 0)) {
    piVar20 = (int *)((int)param_2 + *(int *)(param_1 + -0x94) * local_cc);
    iVar10 = *(int *)(*(int *)(param_1 + -0x80) + 0x176c0);
    local_c4 = iVar10 + 0x1c;
    local_d0 = piVar20;
    local_cc = uVar16;
    (*(code *)PTR_FUN_10191078)(local_c4);
    bVar8 = true;
    iVar10 = FUN_1013f850(iVar10,&local_cc);
    if (iVar10 != 0) {
      piVar11 = (int *)FUN_1013fab0(iVar10 + 4,&local_d0);
      if (piVar11 == (int *)0x0) {
        local_cc = 0xffffffff;
        piVar11 = (int *)FUN_1013fab0(extraout_x15 & 0xffffffff,&local_cc);
        if (piVar11 == (int *)0x0) goto LAB_100d1d18;
      }
      if ((piVar11[3] == 0) || (*(int *)(*piVar11 + 0x20) == 3)) {
        uVar12 = (*pcVar5)();
        uVar18 = (*extraout_w11_01)(uVar12);
        bVar8 = true;
        if (*(ulonglong *)(piVar11 + 4) <= uVar18) goto LAB_100d1d18;
      }
      bVar8 = false;
    }
LAB_100d1d18:
    (*(code *)PTR_FUN_101910c4)(local_c4);
    if (bVar8) {
      if (piVar20 == (int *)0x80004005) {
        return 1;
      }
      goto LAB_100d1d40;
    }
  }
  piVar20 = (int *)0xffffffff;
LAB_100d1d40:
  iVar10 = *(int *)(local_c8 + -0xa4);
  uVar16 = *(uint *)(&DAT_10187d30 + iVar10 * 4);
  if (uVar16 == 0x18) {
    uVar16 = 0x20;
  }
  local_cc = uVar16 >> 3;
  if (uVar16 < 8) {
    local_cc = *(uint *)(&DAT_10187840 + iVar10 * 4);
  }
  local_d0 = (int *)(uint)*(byte *)(iVar10 + 0x101878e8);
  uVar13 = FUN_100e3d20(iVar21,*(undefined4 *)(local_c8 + -0xac),param_2);
  uVar16 = uVar13;
  if (extraout_w12 < 8) {
    if (extraout_w11_02 == 0) {
                    /* WARNING: Does not return */
      uVar7 = SoftwareBreakpoint(0xf004,0x100d1dc0);
      (*(code *)uVar7)();
    }
    uVar16 = 0;
    if (extraout_w11_02 != 0) {
      uVar16 = uVar13 / extraout_w11_02;
    }
  }
  if ((int)piVar20 < 0) {
    local_c8 = 0;
    local_d0 = (int *)0x0;
    iVar17 = FUN_100d0358(iVar21,param_2,local_b0);
    uVar3 = uStack_b8;
    iVar6 = local_bc;
    iVar10 = local_c8;
    uVar13 = local_cc;
    piVar20 = local_d0;
    if (iVar17 == 0) {
      puVar1 = (uint *)(local_b4 + 3);
      uVar14 = local_b4[1];
      uVar4 = *puVar1;
      if (uVar14 <= uVar4) {
        local_c0 = (uint *)(local_b4 + 2);
        iVar17 = *local_b4;
        bVar8 = uVar14 == uVar4;
        local_c8 = iVar21;
        local_b4 = param_2;
        do {
          if (bVar8) {
            uVar16 = *local_c0;
          }
          FUN_10156540(iVar6 + uVar14 * uVar3 + iVar17 * uVar13,
                       iVar10 + uVar14 * (int)piVar20 + iVar17 * uVar13,(uVar16 - iVar17) * uVar13);
          uVar4 = *puVar1;
          uVar14 = uVar14 + 1;
          iVar17 = 0;
          bVar8 = uVar14 == uVar4;
          iVar21 = local_c8;
          param_2 = local_b4;
        } while (uVar14 <= uVar4);
      }
      FUN_100d06d8(iVar21,param_2,local_b0);
      uVar14 = 1;
    }
  }
  else {
    local_c4 = (uint)*(byte *)(extraout_w13 + 0x10187918);
    (*pcVar5)();
    (*extraout_w11_03)(iVar21,param_2,local_b0);
    uVar14 = 1;
    uVar18 = FUN_100cbe00(local_c0,piVar20);
    if ((uVar18 & 1) != 0) {
      uVar14 = *puVar1;
      local_c0 = *(uint **)(local_c8 + 0x20);
      piVar11 = (int *)((int)local_c0 + 0x1cf24);
      *(uint **)(*(int *)(*piVar11 + 0x1344) + 0x948) = local_c0;
      piVar2 = (int *)(*(int *)(*piVar11 + 0x1344) + 0x634);
      *piVar2 = *piVar2 + 1;
      FUN_10132788(*(undefined4 *)(*piVar11 + 0x1344),uVar14,piVar20,0,0);
      lVar19 = FUN_101330c0(*(undefined4 *)(*piVar11 + 0x1344));
      cVar9 = FUN_101323a0(*(int *)(*piVar11 + 0x1344) + 4,0);
      if (cVar9 == '\0' || (cVar9 == '\0' || lVar19 == 0)) {
        FUN_1013f208(*(undefined4 *)(*(int *)((int)local_c0 + 0x1cf20) + 0x176c0),uVar14,piVar20);
      }
      else {
        FUN_101331c0(*(undefined4 *)(*piVar11 + 0x1344),lVar19);
      }
      iVar21 = *local_b4;
      uVar3 = local_b4[2];
      uVar4 = local_b4[3];
      uVar13 = local_b4[1];
      if (iVar21 == 0) {
        uVar14 = 1;
      }
      else {
        local_a8 = (int)local_d0 * iVar21;
        iStack_a4 = local_c4 * uVar13;
        uVar14 = uVar16;
        if (uVar4 == uVar13) {
          uVar14 = uVar3;
        }
        iStack_9c = uVar14 * (int)local_d0;
        local_98 = local_c4 + uVar13 * local_c4;
        local_a0 = 0;
        uStack_94 = 1;
        uVar18 = (ulonglong)uStack_b8;
        auVar22 = (*pcVar5)(*puVar1,local_bc + uVar13 * uStack_b8 + local_cc * iVar21);
        uVar14 = (*extraout_w11_04)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_,uVar18 & 0xffffffff,0,
                                    piVar20,&local_a8);
        uVar14 = ~uVar14 >> 0x1f;
        uVar13 = uVar13 + 1;
      }
      if (uVar13 < uVar4) {
        iStack_8c = local_c4 * uVar13;
        local_90 = 0;
        iStack_84 = uVar16 * (int)local_d0;
        local_88 = 0;
        uVar15 = uVar4;
        if (uVar3 == uVar16) {
          uVar15 = uVar4 + 1;
        }
        local_80 = uVar15 * local_c4;
        uStack_7c = 1;
        uVar18 = (ulonglong)uStack_b8;
        auVar22 = (*pcVar5)(*puVar1,local_bc + uVar13 * uStack_b8);
        uVar15 = (*extraout_w11_05)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_,uVar18 & 0xffffffff,0,
                                    piVar20,&local_90);
        uVar13 = uVar4;
        if (uVar3 == uVar16) {
          uVar13 = uVar4 + 1;
        }
        uVar14 = uVar14 & ~uVar15 >> 0x1f;
      }
      if (uVar4 == uVar13) {
        iStack_74 = local_c4 * uVar13;
        local_78 = 0;
        iStack_6c = (int)local_d0 * uVar3;
        local_70 = 0;
        local_68 = local_c4 + uVar4 * local_c4;
        uStack_64 = 1;
        uVar18 = (ulonglong)uStack_b8;
        auVar22 = (*pcVar5)(*puVar1,local_bc + uVar13 * uStack_b8);
        uVar16 = (*extraout_w11_06)(auVar22._0_8_ & 0xffffffff,auVar22._8_8_,uVar18 & 0xffffffff,0,
                                    piVar20,&local_78);
        uVar14 = uVar14 & ~uVar16 >> 0x1f;
      }
    }
  }
  return uVar14;
}

