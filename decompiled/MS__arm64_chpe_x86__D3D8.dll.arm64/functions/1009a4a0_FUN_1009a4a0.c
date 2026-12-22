/*
 * FUN_1009a4a0 at 1009a4a0
 * undefined FUN_1009a4a0(void)
 * Address ranges: 1009a4a0-1009aa6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1009a4a0(int param_1,ulonglong param_2,int param_3,int param_4,int param_5,int *param_6)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int *piVar6;
  code *pcVar7;
  undefined8 uVar8;
  bool bVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined8 extraout_x1;
  uint extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int extraout_w11_02;
  code *extraout_w11_03;
  int extraout_w13;
  int extraout_w14;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  undefined4 local_a0;
  int local_9c;
  uint local_98;
  int local_94;
  undefined4 local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 local_60;
  uint local_5c;
  int local_58;
  undefined4 uStack_54;
  int local_50;
  int iStack_4c;
  
  iVar5 = param_1 + -0x88;
  FUN_100f6608(*(int *)(param_1 + -0x48),param_2,iVar5);
  FUN_10098108(iVar5,0);
  piVar6 = (int *)(param_1 + -0x5c);
  uVar17 = (uint)param_2;
  iVar13 = uVar17 + *piVar6 * param_3;
  if (((*(int *)(param_1 + -0x14) == 0) ||
      (iVar10 = (*(code *)PTR_FUN_10154214)(*(int *)(param_1 + -0x28) + iVar13 * 0x1c + 0xc),
      iVar10 == 0)) && (2 < *(int *)(param_1 + -0x54) - 3U)) {
    uVar2 = param_6[2];
    uVar19 = param_6[3];
    iVar10 = *(int *)(param_1 + -0x6c);
    bVar3 = *(byte *)(iVar10 + 0x1014bfb0);
    uVar16 = (uint)*(byte *)(iVar10 + 0x1014bf90);
    uVar15 = *(uint *)(&DAT_1014be20 + iVar10 * 4);
    uVar11 = FUN_100c0b80(iVar5,*(uint *)(param_1 + -0x74),param_2 & 0xffffffff);
    uVar14 = uVar11;
    if (uVar15 < 8) {
      if (uVar16 == 0) {
                    /* WARNING: Does not return */
        uVar8 = SoftwareBreakpoint(0xf004,0x1009a600);
        (*(code *)uVar8)();
      }
      uVar14 = 0;
      if (uVar16 != 0) {
        uVar14 = uVar11 / uVar16;
      }
    }
    uVar18 = (uint)bVar3;
    uVar11 = extraout_w11;
    if (extraout_w14 != 0) {
      uVar11 = extraout_w13 + 1;
      FUN_10099f70(iVar5);
    }
    if (uVar11 < uVar19) {
      local_80 = 0;
      local_70 = uVar19;
      if (uVar2 == uVar14) {
        local_70 = uVar19 + 1;
      }
      local_78 = 0;
      uStack_6c = 1;
      local_7c = uVar11;
      local_74 = uVar14;
      if (uVar15 < 8) {
        local_7c = uVar18 * uVar11;
        local_70 = local_70 * uVar18;
        local_74 = uVar14 * uVar16;
      }
      FUN_10099f70(iVar5);
      uVar11 = uVar19;
      if (uVar2 == uVar14) {
        uVar11 = uVar19 + 1;
      }
    }
    uVar14 = (uint)bVar3;
    if (uVar19 == uVar11) {
      local_58 = uVar19 + 1;
      local_68 = 0;
      local_60 = 0;
      uStack_54 = 1;
      local_64 = uVar11;
      local_5c = uVar2;
      if (uVar15 < 8) {
        local_64 = uVar18 * uVar11;
        local_58 = uVar14 + uVar19 * uVar14;
        local_5c = uVar16 * uVar2;
      }
      FUN_10099f70(iVar5);
    }
    local_a0 = 0;
    local_9c = param_6[1];
    if (uVar15 < 8) {
      local_9c = local_9c * uVar18;
    }
    local_98 = *(uint *)(param_1 + -0x74) >> (ulonglong)(uVar17 & 0x1f);
    if (local_98 == 0) {
      local_98 = 1;
    }
    uVar17 = param_6[3];
    local_94 = uVar17 + 1;
    if (uVar15 < 8) {
      local_94 = uVar14 + uVar17 * uVar18;
    }
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11_00)(iVar5,iVar13,&local_a0);
    uVar8 = 1;
  }
  else {
    auVar20 = FUN_10098740(iVar5,param_2 & 0xffffffff,param_3);
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    if ((auVar20._0_8_ & 1) != 0) {
      uVar12 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                         (*(undefined4 *)(*(int *)(param_1 + -0x44) + 4),auVar20._8_8_,
                          uVar17 + *piVar6 * param_3);
      iVar13 = (*extraout_w11_01)(uVar12,*(int *)(param_1 + -0x14));
      if (-1 < iVar13) {
        iVar13 = *(int *)(param_1 + -0x6c);
        bVar3 = *(byte *)(iVar13 + 0x1014bfb0);
        uVar2 = *(uint *)(&DAT_1014be20 + iVar13 * 4);
        if (uVar2 == 0x18) {
          uVar2 = 0x20;
        }
        uVar19 = uVar2 >> 3;
        if (uVar2 < 8) {
          uVar19 = *(uint *)(&DAT_1014bf20 + iVar13 * 4);
        }
        uVar14 = FUN_100c0b80(iVar5,*(uint *)(param_1 + -0x74),param_2 & 0xffffffff,uVar19);
        uVar15 = uVar14;
        if (uVar2 < 8) {
          bVar4 = *(byte *)(extraout_w11_02 + 0x1014bf90);
          if (bVar4 == 0) {
                    /* WARNING: Does not return */
            uVar8 = SoftwareBreakpoint(0xf004,0x1009a8d8);
            (*(code *)uVar8)();
          }
          uVar15 = 0;
          if (bVar4 != 0) {
            uVar15 = uVar14 / bVar4;
          }
        }
        puVar1 = (uint *)(param_6 + 3);
        uVar14 = param_6[1];
        if (uVar14 <= *puVar1) {
          iVar13 = *param_6;
          bVar9 = uVar14 == *puVar1;
          do {
            if (bVar9) {
              uVar15 = param_6[2];
            }
            FUN_1011ec30(local_50 + uVar14 * iStack_4c + iVar13 * uVar19,
                         param_4 + uVar14 * param_5 + iVar13 * uVar19,(uVar15 - iVar13) * uVar19);
            uVar14 = uVar14 + 1;
            iVar13 = 0;
            bVar9 = uVar14 == *puVar1;
          } while (uVar14 <= *puVar1);
        }
        uVar19 = (uint)bVar3;
        uVar8 = FUN_100987d8(iVar5,param_2 & 0xffffffff,param_3);
        local_8c = param_6[1];
        local_90 = 0;
        if (uVar2 < 8) {
          local_8c = local_8c * uVar19;
        }
        local_88 = *(uint *)(param_1 + -0x74) >> (ulonglong)(uVar17 & 0x1f);
        if (local_88 == 0) {
          local_88 = 1;
        }
        local_84 = *puVar1 + 1;
        if (uVar2 < 8) {
          local_84 = uVar19 + *puVar1 * uVar19;
        }
        (*pcVar7)(uVar8,uVar17 + *piVar6 * param_3);
        (*extraout_w11_03)(iVar5,extraout_x1,&local_90);
        uVar8 = 1;
        goto LAB_1009aa30;
      }
    }
    uVar8 = 0;
  }
LAB_1009aa30:
  (*(code *)PTR_FUN_101540c0)(*(int *)(param_1 + -0x48) + 0x4a0);
  return uVar8;
}

