/*
 * FUN_10069958 at 10069958
 * undefined FUN_10069958(void)
 * Address ranges: 10069958-1006a34f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_10069958(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 int param_6,uint param_7,int param_8)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint *puVar4;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  int iVar18;
  uint uVar19;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  int extraout_w11_08;
  code *extraout_w11_09;
  code *pcVar20;
  int extraout_w12;
  int extraout_w12_00;
  int extraout_w14;
  int extraout_w14_00;
  int *piVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  uint local_254;
  uint *local_250;
  uint local_24c;
  code *local_248;
  ulonglong local_240;
  int *local_238;
  uint local_234;
  int local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined8 local_220;
  longlong lStack_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f0;
  longlong lStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  int local_1c0 [2];
  longlong local_1b8;
  uint local_1b0;
  uint uStack_1ac;
  int local_1a8;
  int iStack_1a4;
  ulonglong local_1a0;
  int local_198;
  undefined4 uStack_194;
  longlong local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulonglong local_178;
  undefined1 auStack_170 [16];
  uint auStack_160 [2];
  ulonglong local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  uint uStack_130;
  undefined4 uStack_12c;
  ulonglong local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  int local_100 [6];
  undefined1 auStack_e8 [56];
  undefined1 auStack_b0 [56];
  undefined1 auStack_78 [56];
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  pcVar20 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_248 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_24c = param_2;
  local_238 = param_5;
  local_230 = param_1;
  local_22c = param_3;
  local_228 = param_4;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar15 = (*extraout_w11)(param_2,local_100,auStack_170);
  if (iVar15 < 0) {
    return '\0';
  }
  (*pcVar20)();
  iVar15 = (*extraout_w11_00)(param_2,auStack_e8);
  uVar8 = *(uint *)(iVar15 + 0x20);
  if ((local_100[0] != 4) || (uVar8 - 0x2c < 2)) {
    lStack_218 = 0;
    local_220 = 0;
    local_208 = 0;
    local_210 = 0;
    local_250 = (uint *)(local_230 + 0x8e0);
    local_200 = 0;
    if (*local_250 == 0) {
LAB_1006a1a8:
      uVar23 = (uint)local_200;
      uVar19 = local_208._4_4_;
      iVar15 = (int)local_208;
    }
    else {
      if (uVar8 == 0) {
        uVar16 = (*local_248)();
        iVar15 = (*extraout_w11_07)(uVar16,auStack_78);
        uVar8 = *(uint *)(iVar15 + 0x20);
      }
      FUN_10063508(uVar8);
      iVar15 = FUN_100635b0(uVar8);
      if (uVar8 - 0x46 < 0xf) {
        uVar22 = 4;
        uVar19 = 4;
      }
      else {
        uVar22 = 1;
        if (uVar8 - 0x44 < 2) {
          uVar19 = 2;
        }
        else {
          uVar19 = 1;
        }
      }
      piVar6 = local_238 + 4;
      piVar7 = local_238 + 1;
      if (uVar22 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x10069fec);
        (*(code *)uVar13)();
      }
      local_254 = 0;
      if (uVar22 != 0) {
        local_254 = (uint)(*piVar6 - *piVar7) / uVar22;
      }
      if (iVar15 == 0) {
        iVar15 = extraout_w14_00;
      }
      if (uVar19 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x1006a018);
        (*(code *)uVar13)();
      }
      uVar9 = 0;
      if (uVar19 != 0) {
        uVar9 = (uint)(iVar15 * (local_238[3] - *local_238)) / uVar19;
      }
      local_240 = CONCAT44(local_240._4_4_,local_238 + 5);
      puVar4 = (uint *)(local_238 + 2);
      if (uVar8 - 0x2c < 2) {
        iVar15 = FUN_10063508(0x2a);
        uVar19 = iVar15 * extraout_w12_00 + 0xffU & 0xffffff00;
        iVar15 = uVar19 * extraout_w11_08;
        local_234 = 0x2a;
      }
      else {
        uVar19 = uVar9 + 0xff & 0xffffff00;
        iVar15 = (local_238[5] - *puVar4) * uVar19 * local_254;
        local_234 = uVar8;
      }
      uVar17 = FUN_10078de8(local_228,iVar15,&local_220);
      uVar8 = local_254;
      if ((uVar17 & 1) == 0) goto LAB_1006a1a8;
      puVar1 = (uint *)local_240;
      uVar23 = local_234;
      if (param_7 == uVar19 && uVar9 == param_7) {
        uVar25 = *puVar4;
        if (uVar25 < *(uint *)local_240) {
          local_240 = CONCAT44(local_240._4_4_,piVar6);
          iVar24 = (int)local_220;
          do {
            uVar23 = 0;
            if (uVar22 != 0) {
              uVar23 = ((*(uint *)local_240 - *piVar7) * uVar9) / uVar22;
            }
            FUN_10083580(iVar24,param_6,uVar23);
            uVar25 = uVar25 + 1;
            param_6 = param_6 + param_8;
            iVar24 = iVar24 + uVar19 * uVar8;
            uVar23 = local_234;
          } while (uVar25 < *puVar1);
        }
      }
      else {
        uVar22 = *puVar4;
        iVar24 = (int)local_220;
        if (uVar22 < *(uint *)local_240) {
          do {
            if (uVar8 != 0) {
              local_240 = CONCAT44(local_240._4_4_,param_6);
              uVar23 = uVar8;
              do {
                FUN_10083580(iVar24,param_6,uVar9);
                iVar24 = iVar24 + uVar19;
                param_6 = param_6 + param_7;
                uVar23 = uVar23 - 1;
              } while (uVar23 != 0);
              param_6 = (int)(uint *)local_240;
            }
            uVar22 = uVar22 + 1;
            param_6 = param_6 + param_8;
            uVar23 = local_234;
          } while (uVar22 < *puVar1);
        }
      }
    }
    iVar24 = local_230;
    puVar4 = local_250;
    iVar18 = local_220._4_4_;
    if (local_220._4_4_ == 0) {
      return '\0';
    }
    puVar3 = (undefined8 *)(local_230 + 0x938);
    FUN_1005f738(*(undefined4 *)(local_230 + 0x8e4),local_220._4_4_,0,1,*local_250,local_230,0x800,
                 *puVar3);
    uVar8 = local_24c;
    local_240 = CONCAT44(local_240._4_4_,local_22c);
    FUN_100662d8(iVar24,local_24c,local_22c,0,0x400);
    lVar12 = local_210;
    lVar11 = lStack_218;
    FUN_10079638(local_228,iVar15,lStack_218,local_210,*(undefined4 *)(*puVar4 + 0xc),*puVar3);
    piVar21 = local_238;
    local_198 = iVar18;
    uStack_194 = 1;
    local_190 = lVar11 - lVar12;
    local_128 = local_240 & 0xffffffff;
    uStack_130 = uVar8;
    uStack_12c = 0;
    local_178 = (ulonglong)uVar19;
    piVar7 = local_238 + 2;
    uStack_118 = 0;
    local_120 = 0;
    local_110 = 0;
    local_1f0 = 0;
    uStack_188 = CONCAT44(local_238[3] - *local_238,uVar23);
    piVar6 = local_238 + 1;
    lStack_1e8 = (ulonglong)(uint)(local_238[3] - *local_238) << 0x20;
    local_180 = CONCAT44(local_238[5] - *piVar7,local_238[4] - *piVar6);
    local_1e0 = CONCAT44(local_238[5] - *piVar7,local_238[4] - *piVar6);
    FUN_100654c0(iVar24);
    FUN_100655a8(iVar24);
    uVar16 = (*local_248)();
    puVar3 = &local_1f0;
    piVar5 = &local_198;
    puVar4 = &uStack_130;
    pcVar20 = extraout_w11_09;
    goto LAB_1006a300;
  }
  local_240 = 0;
  (*pcVar20)();
  iVar15 = (*extraout_w11_01)(param_2,param_3,&local_240,0);
  if (-1 < iVar15) {
    iVar24 = *(int *)(param_1 + 0x8e4);
    cVar14 = '\x01';
    iVar15 = iVar24 + 0x1c;
    local_254 = param_2;
    (*(code *)PTR_FUN_100a603c)(iVar15);
    uVar17 = FUN_1005fe60(iVar24,&local_254);
    if ((int)uVar17 != 0) {
      cVar14 = FUN_1005e9b0(uVar17,uVar17 & 0xffffffff,0);
    }
    (*(code *)PTR_FUN_100a6090)(iVar15);
    if (cVar14 != '\0') {
      uVar16 = (*local_248)();
      (*extraout_w11_02)(uVar16,local_22c,local_238,param_6,param_7,param_8);
    }
    uVar16 = (*local_248)();
    (*extraout_w11_03)(uVar16,local_22c,0);
    if (cVar14 != '\0') {
      return cVar14;
    }
  }
  lStack_1e8 = 0;
  local_1f0 = 0;
  local_1d8 = 0;
  local_1e0 = 0;
  local_1d0 = 0;
  local_240 = CONCAT44(local_240._4_4_,(int *)(local_230 + 0x8e0));
  if (*(int *)(local_230 + 0x8e0) == 0) {
LAB_10069dbc:
    uVar23 = (uint)local_1d0;
    uVar19 = local_1d8._4_4_;
    iVar15 = (int)local_1d8;
  }
  else {
    if (uVar8 == 0) {
      uVar16 = (*local_248)();
      iVar15 = (*extraout_w11_04)(uVar16,auStack_b0);
      uVar8 = *(uint *)(iVar15 + 0x20);
    }
    FUN_10063508(uVar8);
    iVar15 = FUN_100635b0(uVar8);
    if (uVar8 - 0x46 < 0xf) {
      uVar22 = 4;
      uVar19 = 4;
    }
    else {
      uVar22 = 1;
      if (uVar8 - 0x44 < 2) {
        uVar19 = 2;
      }
      else {
        uVar19 = 1;
      }
    }
    local_250 = (uint *)(local_238 + 4);
    puVar4 = (uint *)(local_238 + 1);
    if (uVar22 == 0) {
                    /* WARNING: Does not return */
      uVar13 = SoftwareBreakpoint(0xf004,0x10069bfc);
      (*(code *)uVar13)();
    }
    local_234 = 0;
    if (uVar22 != 0) {
      local_234 = (*local_250 - *puVar4) / uVar22;
    }
    if (iVar15 == 0) {
      iVar15 = extraout_w14;
    }
    if (uVar19 == 0) {
                    /* WARNING: Does not return */
      uVar13 = SoftwareBreakpoint(0xf004,0x10069c28);
      (*(code *)uVar13)();
    }
    uVar9 = 0;
    if (uVar19 != 0) {
      uVar9 = (uint)(iVar15 * (local_238[3] - *local_238)) / uVar19;
    }
    puVar1 = (uint *)(local_238 + 5);
    puVar2 = (uint *)(local_238 + 2);
    if (uVar8 - 0x2c < 2) {
      iVar15 = FUN_10063508(0x2a);
      uVar19 = iVar15 * extraout_w12 + 0xffU & 0xffffff00;
      iVar15 = uVar19 * extraout_w11_05;
      local_254 = 0x2a;
    }
    else {
      uVar19 = uVar9 + 0xff & 0xffffff00;
      iVar15 = (*puVar1 - *puVar2) * uVar19 * local_234;
      local_254 = uVar8;
    }
    uVar17 = FUN_10078de8(local_228,iVar15,&local_1f0);
    uVar8 = local_234;
    puVar10 = local_250;
    if ((uVar17 & 1) == 0) goto LAB_10069dbc;
    uVar23 = local_254;
    if (param_7 == uVar19 && uVar9 == param_7) {
      uVar25 = *puVar2;
      iVar24 = (int)local_1f0;
      if (uVar25 < *puVar1) {
        do {
          local_250 = puVar4;
          uVar23 = 0;
          if (uVar22 != 0) {
            uVar23 = ((*puVar10 - *local_250) * uVar9) / uVar22;
          }
          FUN_10083580(iVar24,param_6,uVar23);
          uVar25 = uVar25 + 1;
          param_6 = param_6 + param_8;
          iVar24 = iVar24 + uVar19 * uVar8;
          uVar23 = local_254;
          puVar4 = local_250;
        } while (uVar25 < *puVar1);
      }
    }
    else {
      uVar22 = *puVar2;
      iVar24 = (int)local_1f0;
      uVar25 = uVar8;
      iVar18 = param_6;
      if (uVar22 < *puVar1) {
        do {
          for (; local_250 = puVar1, local_254 = uVar23, uVar25 != 0; uVar25 = uVar25 - 1) {
            FUN_10083580(iVar24,param_6,uVar9);
            param_6 = param_6 + param_7;
            iVar24 = iVar24 + uVar19;
            uVar23 = local_254;
            puVar1 = local_250;
          }
          uVar22 = uVar22 + 1;
          param_6 = iVar18 + param_8;
          puVar1 = local_250;
          uVar25 = uVar8;
          iVar18 = param_6;
        } while (uVar22 < *local_250);
      }
    }
  }
  iVar24 = local_230;
  iVar18 = local_1f0._4_4_;
  if (local_1f0._4_4_ == 0) {
    return '\0';
  }
  puVar3 = (undefined8 *)(local_230 + 0x938);
  FUN_1005f738(*(undefined4 *)(local_230 + 0x8e4),local_1f0._4_4_,0,1,*(uint *)local_240,local_230,
               0x800,*puVar3);
  uVar8 = local_24c;
  local_240 = CONCAT44(local_240._4_4_,local_22c);
  FUN_100662d8(iVar24,local_24c,local_22c,0,0x400);
  lVar12 = local_1e0;
  lVar11 = lStack_1e8;
  FUN_10079638(local_228,iVar15,lStack_1e8,local_1e0,*(undefined4 *)(*(int *)(iVar24 + 0x8e0) + 0xc)
               ,*puVar3);
  piVar21 = local_238;
  local_1c0[0] = iVar18;
  local_1c0[1] = 1;
  local_1b8 = lVar11 - lVar12;
  local_158 = local_240 & 0xffffffff;
  auStack_160[0] = uVar8;
  auStack_160[1] = 0;
  local_1a0 = (ulonglong)uVar19;
  piVar6 = local_238 + 1;
  uStack_148 = 0;
  local_150 = 0;
  local_140 = 0;
  local_220 = 0;
  _local_1b0 = CONCAT44(local_238[3] - *local_238,uVar23);
  piVar7 = local_238 + 2;
  lStack_218 = (ulonglong)(uint)(local_238[3] - *local_238) << 0x20;
  _local_1a8 = CONCAT44(local_238[5] - *piVar7,local_238[4] - *piVar6);
  local_210 = CONCAT44(local_238[5] - *piVar7,local_238[4] - *piVar6);
  FUN_100654c0(iVar24);
  FUN_100655a8(iVar24);
  uVar16 = (*local_248)();
  puVar3 = &local_220;
  piVar5 = local_1c0;
  puVar4 = auStack_160;
  pcVar20 = extraout_w11_06;
LAB_1006a300:
  (*pcVar20)(uVar16,puVar4,*piVar21,*piVar6,*piVar7,piVar5,puVar3);
  FUN_10065540(iVar24);
  return '\x01';
}

