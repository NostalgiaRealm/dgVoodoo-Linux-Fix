/*
 * FUN_10077b28 at 10077b28
 * undefined FUN_10077b28(void)
 * Address ranges: 10077b28-10078133
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10077b28(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                 int param_6,uint param_7)

{
  uint *puVar1;
  uint *puVar2;
  undefined8 *puVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  char cVar14;
  undefined1 uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  ulonglong uVar19;
  int extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int extraout_w11_05;
  code *extraout_w11_06;
  int extraout_w12;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int local_164;
  undefined4 local_160;
  int local_15c;
  uint local_158;
  ulonglong local_150;
  int local_148 [2];
  longlong local_140;
  int iStack_138;
  int iStack_134;
  int local_130;
  int iStack_12c;
  ulonglong local_128;
  undefined1 auStack_120 [8];
  undefined8 local_118;
  undefined4 local_110;
  int iStack_10c;
  int local_108;
  int iStack_104;
  undefined8 local_100;
  longlong lStack_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  int local_c0 [2];
  ulonglong local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  int local_90 [6];
  undefined1 auStack_78 [56];
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_160 = param_4;
  local_15c = param_1;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar16 = (*extraout_w11)(param_2,local_90,auStack_120);
  if (iVar16 < 0) {
    return false;
  }
  (*pcVar9)();
  iVar16 = (*extraout_w11_00)(param_2,&local_100);
  iVar16 = *(int *)(iVar16 + 0x20);
  if ((local_90[0] != 4) || (iVar16 - 0x2cU < 2)) {
    uVar15 = FUN_10077a88(local_15c,param_2,param_3,local_160,param_5,param_6,param_7);
    return (bool)uVar15;
  }
  local_150 = 0;
  (*pcVar9)();
  iVar17 = (*extraout_w11_01)(param_2,param_3,&local_150,0);
  if (-1 < iVar17) {
    iVar5 = *(int *)(param_1 + 0x8e4);
    cVar14 = '\x01';
    iVar17 = iVar5 + 0x1c;
    local_164 = param_2;
    (*(code *)PTR_FUN_100a9014)(iVar17);
    uVar19 = FUN_1007d3b0(iVar5,&local_164);
    if ((int)uVar19 != 0) {
      cVar14 = FUN_1007c270(uVar19,uVar19 & 0xffffffff,0);
    }
    (*(code *)PTR_FUN_100a9044)(iVar17);
    if (cVar14 != '\0') {
      (*pcVar9)();
      (*extraout_w11_02)(param_2,param_3,param_5,param_6,param_7,0);
    }
    (*pcVar9)();
    (*extraout_w11_03)(param_2,param_3,0);
    if (cVar14 != '\0') {
      return (bool)cVar14;
    }
  }
  lStack_f8 = 0;
  local_100 = 0;
  local_e8 = 0;
  lStack_f0 = 0;
  local_e0 = 0;
  local_150 = CONCAT44(local_150._4_4_,(int *)(local_15c + 0x8e0));
  if (*(int *)(local_15c + 0x8e0) != 0) {
    if (iVar16 == 0) {
      (*pcVar9)();
      iVar16 = (*extraout_w11_04)(param_2,auStack_78);
      iVar16 = *(int *)(iVar16 + 0x20);
    }
    FUN_10075c50(iVar16);
    iVar17 = FUN_10075cf8(iVar16);
    if (iVar16 - 0x46U < 0xf) {
      uVar21 = 4;
      uVar20 = 4;
    }
    else {
      uVar21 = 1;
      if (iVar16 - 0x44U < 2) {
        uVar20 = 2;
      }
      else {
        uVar20 = 1;
      }
    }
    if (uVar21 == 0) {
                    /* WARNING: Does not return */
      uVar13 = SoftwareBreakpoint(0xf004,0x10077db0);
      (*(code *)uVar13)();
    }
    local_158 = 0;
    if (uVar21 != 0) {
      local_158 = (uint)(param_5[4] - param_5[1]) / uVar21;
    }
    if (iVar17 == 0) {
      iVar17 = extraout_w11_05;
    }
    if (uVar20 == 0) {
                    /* WARNING: Does not return */
      uVar13 = SoftwareBreakpoint(0xf004,0x10077ddc);
      (*(code *)uVar13)();
    }
    uVar6 = 0;
    if (uVar20 != 0) {
      uVar6 = (uint)(iVar17 * (param_5[3] - *param_5)) / uVar20;
    }
    puVar1 = (uint *)(param_5 + 5);
    puVar2 = (uint *)(param_5 + 2);
    if (iVar16 - 0x2cU < 2) {
      iVar16 = FUN_10075c50(0x2a);
      uVar20 = iVar16 * extraout_w12 + 0xffU & 0xffffff00;
      iVar17 = uVar20 * extraout_w10;
      local_164 = 0x2a;
    }
    else {
      uVar20 = uVar6 + 0xff & 0xffffff00;
      iVar17 = (*puVar1 - *puVar2) * uVar20 * local_158;
      local_164 = iVar16;
    }
    uVar19 = FUN_10081068(local_160,iVar17,&local_100);
    uVar10 = local_158;
    if ((uVar19 & 1) != 0) {
      iVar16 = local_164;
      if (param_7 == uVar20 && uVar6 == param_7) {
        uVar22 = *puVar2;
        iVar5 = (int)local_100;
        if (uVar22 < *puVar1) {
          do {
            uVar7 = 0;
            if (uVar21 != 0) {
              uVar7 = ((param_5[4] - param_5[1]) * uVar6) / uVar21;
            }
            FUN_10089700(iVar5,param_6,uVar7);
            uVar22 = uVar22 + 1;
            iVar5 = iVar5 + uVar20 * uVar10;
            iVar16 = local_164;
          } while (uVar22 < *puVar1);
        }
      }
      else {
        uVar21 = *puVar2;
        iVar5 = (int)local_100;
        uVar22 = uVar10;
        iVar8 = param_6;
        if (uVar21 < *puVar1) {
          do {
            for (; local_164 = iVar16, uVar22 != 0; uVar22 = uVar22 - 1) {
              FUN_10089700(iVar5,iVar8,uVar6);
              iVar5 = iVar5 + uVar20;
              iVar16 = local_164;
              iVar8 = iVar8 + param_7;
            }
            uVar21 = uVar21 + 1;
            uVar22 = uVar10;
            iVar8 = param_6;
          } while (uVar21 < *puVar1);
        }
      }
      goto LAB_10077f6c;
    }
  }
  iVar16 = (int)local_e0;
  uVar20 = local_e8._4_4_;
  iVar17 = (int)local_e8;
LAB_10077f6c:
  iVar5 = local_15c;
  iVar8 = local_100._4_4_;
  bVar4 = local_100._4_4_ != 0;
  if (bVar4) {
    puVar3 = (undefined8 *)(local_15c + 0x938);
    FUN_1007cf10(*(undefined4 *)(local_15c + 0x8e4),local_100._4_4_,0,1,*(undefined4 *)local_150,
                 local_15c,0x800,*puVar3);
    local_150 = CONCAT44(local_150._4_4_,param_3);
    FUN_10076800(iVar5,param_2,param_3,0,0x400);
    lVar12 = lStack_f0;
    lVar11 = lStack_f8;
    FUN_100818b8(local_160,iVar17,lStack_f8,lStack_f0,*(undefined4 *)(*(int *)(iVar5 + 0x8e0) + 0xc)
                 ,*puVar3);
    local_b8 = local_150 & 0xffffffff;
    local_c0[1] = 0;
    local_118 = 0;
    local_148[0] = iVar8;
    local_148[1] = 1;
    local_140 = lVar11 - lVar12;
    local_128 = (ulonglong)uVar20;
    uStack_a8 = 0;
    local_b0 = 0;
    local_a0 = 0;
    iStack_10c = param_5[3] - *param_5;
    _iStack_138 = CONCAT44(iStack_10c,iVar16);
    local_110 = 0;
    local_108 = param_5[4] - param_5[1];
    iStack_104 = param_5[5] - param_5[2];
    _local_130 = CONCAT44(iStack_104,local_108);
    local_c0[0] = param_2;
    FUN_100760a0(iVar5);
    FUN_10076188(iVar5);
    uVar18 = (*pcVar9)();
    (*extraout_w11_06)(uVar18,local_c0,*param_5,param_5[1],param_5[2],local_148,&local_118);
    FUN_10076120(iVar5);
  }
  return bVar4;
}

