/*
 * FUN_10050e00 at 10050e00
 * undefined FUN_10050e00(void)
 * Address ranges: 10050e00-100515b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_10050e00(int param_1,int *param_2,int param_3,int *param_4,undefined4 param_5,undefined4 param_6
            )

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  byte bVar5;
  byte bVar6;
  undefined8 uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  byte bVar23;
  undefined1 auVar24 [16];
  uint in_stack_fffffe30;
  undefined4 uVar25;
  undefined8 local_180;
  undefined8 uStack_178;
  int *local_170;
  int local_168;
  int iStack_164;
  int local_160;
  int iStack_15c;
  code *local_158;
  uint local_154;
  uint local_150;
  uint local_14c;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 local_114;
  int local_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  int local_e0;
  int iStack_dc;
  int local_d8;
  int iStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined1 local_94;
  undefined1 auStack_90 [48];
  undefined4 local_60;
  
  piVar1 = (int *)(param_1 + 0xfc);
  iVar9 = FUN_1003d2d0(*piVar1,1);
  bVar8 = FUN_1004e300(param_1,param_5,param_6);
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  if (((param_3 != 0) || (uVar11 = 0x80004005, bVar8 != 0)) && (uVar11 = 0, iVar9 != 0)) {
    iVar10 = *(int *)(*piVar1 + 0x11c) * 0x230;
    uStack_e8 = *(undefined8 *)(iVar10 + 0x100cd318);
    local_f0 = *(undefined8 *)(&DAT_100cd310 + iVar10);
    uStack_178 = *(undefined8 *)(param_2 + 2);
    local_180 = *(undefined8 *)param_2;
    local_170 = piVar1;
    (*(code *)PTR_FUN_100c9258)(&local_180,&local_180,&local_f0);
    iVar10 = (*(code *)PTR_FUN_100c925c)(&local_180);
    if (iVar10 == 0) {
      iVar10 = *param_2;
      iVar3 = *param_4;
      iVar19 = param_2[2] - iVar10;
      if (iVar19 == 0) {
                    /* WARNING: Does not return */
        uVar7 = SoftwareBreakpoint(0xf004,0x10050f20);
        (*(code *)uVar7)();
      }
      local_b0 = 0;
      if (iVar19 != 0) {
        local_b0 = (((int)local_180 - iVar10) * (param_4[2] - iVar3)) / iVar19;
      }
      local_b0 = local_b0 + iVar3;
      iVar20 = param_4[1];
      iVar21 = param_2[1];
      iVar22 = param_2[3] - iVar21;
      if (iVar22 == 0) {
                    /* WARNING: Does not return */
        uVar7 = SoftwareBreakpoint(0xf004,0x10050f68);
        (*(code *)uVar7)();
      }
      local_ac = 0;
      if (iVar22 != 0) {
        local_ac = ((local_180._4_4_ - iVar21) * (param_4[3] - iVar20)) / iVar22;
      }
      local_ac = local_ac + iVar20;
      local_a8 = 0;
      if (iVar19 != 0) {
        local_a8 = (((int)uStack_178 - iVar10) * (param_4[2] - iVar3)) / iVar19;
      }
      local_a8 = local_a8 + iVar3;
      local_a4 = 0;
      if (iVar22 != 0) {
        local_a4 = ((uStack_178._4_4_ - iVar21) * (param_4[3] - iVar20)) / iVar22;
      }
      local_a4 = local_a4 + iVar20;
      (*(code *)PTR_FUN_100c9280)(&local_180,-(int)local_f0,-local_f0._4_4_);
      uVar11 = FUN_10050610(param_1,&local_180,param_3,&local_b0,param_5,param_6,-(int)local_f0,
                            -local_f0._4_4_,in_stack_fffffe30 & 0xffffff00);
    }
    (*(code *)PTR_FUN_100c9200)(iVar9,&local_168);
    (*(code *)PTR_FUN_100c91c0)(iVar9,&local_168);
    (*(code *)PTR_FUN_100c91c0)(iVar9,&local_160);
    (*(code *)PTR_FUN_100c9258)(&local_180,&local_168,param_2);
    iVar10 = (*(code *)PTR_FUN_100c925c)(&local_180);
    if (iVar10 == 0) {
      iVar10 = (*(code *)PTR_FUN_100c91ec)(&local_180,&local_168);
      if (((iVar10 == 0) ||
          ((*(int *)(param_1 + 0x104) != 0 && (*(int *)(*(int *)(param_1 + 0x104) + 0x4c) == 0))))
         || (uVar12 = FUN_1004e3a0(param_1,param_5,param_3), (uVar12 & 1) != 0)) {
        FUN_10057870(param_1,0,0,0);
      }
      else {
        piVar2 = (int *)(param_1 + 4);
        local_a0 = 0;
        local_98 = 0;
        local_94 = 0;
        iVar10 = *(int *)(*piVar2 + 0x4c);
        iVar3 = *(int *)(*piVar1 + 0x11c);
        auVar24 = FUN_1009aeb0(iVar10 + 4);
        local_158 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                  (auVar24._0_8_,auVar24._8_8_,local_160 - local_168,iStack_15c - iStack_164,
                   auVar24._0_8_ & 0xffffffff);
        uVar25 = *(undefined4 *)(&DAT_100cd2f4 + iVar3 * 0x230);
        iVar10 = (*extraout_w11)(iVar10,iVar9);
        if (iVar10 != 0) {
          if (bVar8 == 0) {
            FUN_1004e3e0(param_1,param_4,param_2,iVar10,param_3,param_5,param_6,&local_d0,uVar25);
          }
          iVar3 = *piVar2;
          FUN_1004dea0(auStack_90,param_4,param_2,0,&local_168,0,0,local_d0._4_1_,local_d0._5_1_);
          uVar12 = FUN_1004e0a0(auStack_90,&local_110);
          pcVar4 = local_158;
          if ((uVar12 & 1) != 0) {
            bVar23 = local_d0._6_1_;
            bVar6 = (byte)uStack_c8;
            bVar5 = local_d0._7_1_;
            uVar25 = (undefined4)local_d0;
            uStack_c8 = uRam100c1e38;
            local_d0 = _DAT_100c1e30;
            local_154 = (uint)bVar6;
            local_150 = (uint)bVar23;
            local_14c = (uint)bVar5;
            local_148 = uVar11;
            do {
              (*(code *)PTR_FUN_100c92a8)(iVar9,&local_110);
              (*(code *)PTR_FUN_100c92a8)(iVar9,&iStack_108);
              fVar15 = (float)local_110;
              fVar16 = (float)iStack_10c;
              fVar17 = (float)iStack_108;
              fVar18 = (float)iStack_104;
              if ((bVar8 & 1) == 0) {
                FUN_1004e5b0(param_1,param_3,param_1);
                auVar24._0_4_ = (int)fStack_f4;
                auVar24._4_4_ = (int)local_f8;
                auVar24._8_4_ = (int)fStack_fc;
                auVar24._12_4_ = (int)local_100;
                auVar24 = NEON_scvtf(auVar24,4);
                iVar19 = -(uint)(fStack_f4 == auVar24._0_4_);
                iVar20 = -(uint)(local_f8 == auVar24._4_4_);
                iVar21 = -(uint)(fStack_fc == auVar24._8_4_);
                iVar22 = -(uint)(local_100 == auVar24._12_4_);
                bVar23 = (byte)((ulonglong)local_d0 >> 0x20);
                if (((CONCAT13((byte)((uint)iVar22 >> 0x18) & (byte)((ulonglong)uStack_c8 >> 0x38) |
                               (byte)((uint)iVar20 >> 0x18) & (byte)((ulonglong)local_d0 >> 0x38),
                               CONCAT12((byte)((uint)iVar22 >> 0x10) &
                                        (byte)((ulonglong)uStack_c8 >> 0x30) |
                                        (byte)((uint)iVar20 >> 0x10) &
                                        (byte)((ulonglong)local_d0 >> 0x30),
                                        CONCAT11((byte)((uint)iVar22 >> 8) &
                                                 (byte)((ulonglong)uStack_c8 >> 0x28) |
                                                 (byte)((uint)iVar20 >> 8) &
                                                 (byte)((ulonglong)local_d0 >> 0x28),
                                                 (byte)iVar22 & (byte)((ulonglong)uStack_c8 >> 0x20)
                                                 | (byte)iVar20 & bVar23))) |
                     CONCAT13((byte)((uint)iVar21 >> 0x18) & (byte)((ulonglong)uStack_c8 >> 0x18) |
                              (byte)((uint)iVar19 >> 0x18) & (byte)((ulonglong)local_d0 >> 0x18),
                              CONCAT12((byte)((uint)iVar21 >> 0x10) &
                                       (byte)((ulonglong)uStack_c8 >> 0x10) |
                                       (byte)((uint)iVar19 >> 0x10) &
                                       (byte)((ulonglong)local_d0 >> 0x10),
                                       CONCAT11((byte)((uint)iVar21 >> 8) &
                                                (byte)((ulonglong)uStack_c8 >> 8) |
                                                (byte)((uint)iVar19 >> 8) &
                                                (byte)((ulonglong)local_d0 >> 8),
                                                (byte)iVar21 & (byte)uStack_c8 |
                                                (byte)iVar19 & (byte)local_d0)))) != 0xf) ||
                   (local_114 = true,
                   ((-(local_100 < local_f8) & bVar23 | -(fStack_fc < fStack_f4) & (byte)local_d0) &
                   3) != 3)) {
                  local_114 = false;
                }
                local_120 = 0;
                local_118 = 0;
                uStack_138 = 0;
                local_140 = 0;
                local_128 = 0;
                local_130 = 0;
                if ((bool)local_114) {
                  (*(code *)PTR_FUN_100c92cc)
                            (&local_130,(int)local_100,(int)fStack_fc,(int)local_f8,(int)fStack_f4);
                  uStack_138 = CONCAT44(iStack_104,iStack_108);
                  local_140 = CONCAT44(iStack_10c,local_110);
                }
                else {
                  local_130 = CONCAT44(fStack_fc,local_100);
                  local_128 = CONCAT44(fStack_f4,local_f8);
                  local_140 = CONCAT44(fVar16,fVar15);
                  uStack_138 = CONCAT44(fVar18,fVar17);
                }
                local_120 = CONCAT44(*(undefined4 *)(param_3 + 0x1d0),uVar25);
                local_118 = (uint)CONCAT12((undefined1)local_14c,
                                           CONCAT11((undefined1)local_150,(undefined1)local_154));
                puVar14 = (undefined4 *)(*(int *)(param_3 + 4) + 0x50);
                puVar13 = (undefined4 *)(*(int *)(param_3 + 4) + 0x70);
                uVar11 = (*pcVar4)();
                (*extraout_w11_01)(uVar11,0,0,*extraout_w8_00,*puVar13,iVar10,*puVar14,&local_140);
              }
              else {
                uVar11 = *(undefined4 *)(*piVar2 + 0x4c);
                FUN_1004e350(param_1,param_5,param_6);
                puVar14 = (undefined4 *)(iVar3 + 0x70);
                (*pcVar4)();
                (*extraout_w11_00)(fVar15,fVar16,fVar17,fVar18,uVar11,*extraout_w8,*puVar14,iVar10);
              }
              uVar12 = FUN_1004e0a0(auStack_90,&local_110);
              uVar11 = local_148;
            } while ((uVar12 & 1) != 0);
          }
          iVar9 = 0;
          if (*piVar2 != 0) {
            iVar9 = *piVar2 + 0x4c;
          }
          FUN_100066d0(*local_170 + 0x10,iVar10,iVar9,0,0);
          FUN_1009ed30(local_60);
        }
      }
    }
    else {
      (*(code *)PTR_FUN_100c9200)(iVar9,&local_e0);
      iVar10 = (*(code *)PTR_FUN_100c925c)(&local_e0);
      piVar1 = local_170;
      if (iVar10 == 0) {
        iVar10 = *(int *)(*(int *)(param_1 + 4) + 0x4c);
        auVar24 = FUN_1009aeb0(iVar10 + 4);
        pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                  (auVar24._0_8_,auVar24._8_8_,local_d8 - local_e0,iStack_d4 - iStack_dc,
                   auVar24._0_8_ & 0xffffffff);
        iVar9 = (*extraout_w11_02)(iVar10,iVar9);
        if (iVar9 != 0) {
          FUN_10006610(*piVar1 + 0x10,iVar9);
          (*pcVar4)();
          (*extraout_w11_03)(iVar9);
        }
      }
    }
  }
  return uVar11;
}

