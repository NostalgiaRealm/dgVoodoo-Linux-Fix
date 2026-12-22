/*
 * FUN_100238e8 at 100238e8
 * undefined FUN_100238e8(void)
 * Address ranges: 100238e8-1002404f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_100238e8(int *param_1,ulonglong param_2,uint param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8,int param_9,undefined4 param_10,undefined4 param_11,
                 undefined4 param_12,undefined4 param_13,undefined4 param_14,int param_15,
                 undefined4 param_16,int param_17,undefined4 param_18,char param_19,
                 undefined4 param_20,char param_21,undefined4 param_22,byte param_23,
                 undefined4 param_24,char param_25)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  undefined8 uVar7;
  bool bVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar20;
  ulonglong uVar21;
  int local_168;
  undefined8 local_164;
  undefined8 local_15c;
  int *local_150;
  int *piStack_14c;
  undefined4 local_148 [2];
  undefined8 local_140;
  ulonglong uStack_138;
  undefined8 local_130;
  int local_128;
  int iStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  uint local_118;
  int local_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  longlong local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e0;
  undefined4 uStack_dc;
  int local_d8;
  undefined8 local_d4;
  int local_c0;
  int iStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined8 uStack_6c;
  undefined4 local_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  param_2 = param_2 & 0xffffffff;
  *(char *)((int)param_1 + 0x39) = param_21;
  piVar1 = param_1 + 1;
  if (((*(char *)(*param_1 + *piVar1 * 0x18 + 0x530) == '\0') || (param_19 != '\0')) &&
     (param_21 != '\0')) {
    local_d8 = 0;
  }
  else {
    local_d8 = 1;
  }
  local_d4 = 0;
  local_e0 = 4;
  if (local_d8 == 0) {
    local_e0 = 1;
  }
  uStack_dc = 3;
  if (local_d8 == 0) {
    uStack_dc = 0;
  }
  cVar9 = FUN_10022ef0(param_1,param_4,param_5);
  if (cVar9 == '\0') {
    return 0;
  }
  if (param_21 == '\0') {
    iVar12 = FUN_1007d328(param_7);
    iVar11 = FUN_1007d3d0(param_7);
    uVar13 = FUN_1007d428(param_7);
    uVar14 = 1;
    if (param_7 - 0x46U < 0xf) {
      uVar14 = 4;
    }
    uStack_138 = 0;
    uVar17 = 0;
    if (param_5 != 0) {
      do {
        uVar16 = 0;
        if (param_4 != 0) {
          piVar1 = param_1 + 5;
          uVar21 = param_2;
          uVar4 = param_3;
          do {
            uVar20 = (uint)uVar21;
            if (iVar12 == 0) {
              if (uVar20 < uVar13) {
                uVar18 = 1;
              }
              else {
                if (uVar13 == 0) {
                    /* WARNING: Does not return */
                  uVar7 = SoftwareBreakpoint(0xf004,0x10023e74);
                  (*(code *)uVar7)();
                }
                uVar18 = 0;
                if (uVar13 != 0) {
                  uVar18 = uVar20 / uVar13;
                }
              }
              iVar19 = uVar18 * iVar11;
              if (uVar4 < uVar14) {
                uVar18 = 1;
              }
              else {
                if (uVar14 == 0) {
                    /* WARNING: Does not return */
                  uVar7 = SoftwareBreakpoint(0xf004,0x10023e94);
                  (*(code *)uVar7)();
                }
                uVar18 = 0;
                if (uVar14 != 0) {
                  uVar18 = uVar4 / uVar14;
                }
              }
            }
            else {
              iVar19 = uVar20 * iVar12;
              uVar18 = uVar4;
            }
            uVar2 = iVar19 + 0xffU & 0xffffff00;
            iVar5 = uVar2 * uVar18;
            uVar18 = (int)uStack_138 + 0x1ffU & 0xfffffe00;
            iVar19 = uVar16 + uVar17 * param_4;
            uVar16 = uVar16 + 1;
            *(uint *)(*piVar1 + iVar19 * 0x20) = uVar18;
            *(uint *)(*piVar1 + iVar19 * 0x20 + 8) = uVar2;
            uStack_138 = (ulonglong)(iVar5 + uVar18);
            *(int *)(*piVar1 + iVar19 * 0x20 + 4) = iVar5;
            uVar18 = uVar20 >> 1;
            if (uVar20 == 1) {
              uVar18 = 1;
            }
            uVar21 = (ulonglong)uVar18;
            bVar8 = uVar4 == 1;
            uVar4 = uVar4 >> 1;
            if (bVar8) {
              uVar4 = 1;
            }
          } while (uVar16 < param_4);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < param_5);
    }
    local_118 = 0;
    local_148[0] = 1;
    local_140 = 0;
    local_120 = 0;
    uStack_11c = 1;
    local_130 = 0x1000100000001;
    local_128 = 0;
    iStack_124 = 1;
    iVar12 = FUN_10023400(param_1,&local_e0);
    piVar1 = param_1 + 3;
    *piVar1 = iVar12;
    bVar10 = 0;
    if (iVar12 != 0) {
      bVar10 = FUN_10022f50(param_1,0,0,0,0,param_4,param_5,0);
      if ((bVar10 & 1) != 0) goto LAB_10023fc4;
      FUN_10023508(param_1,*piVar1);
      *piVar1 = 0;
    }
    iVar12 = param_1[4];
    if (iVar12 != 0) {
      FUN_10023508(param_1,iVar12);
      param_1[4] = 0;
    }
LAB_10023fc4:
    iVar12 = param_1[4];
    if (iVar12 != 0) {
      param_1[4] = *(int *)(*param_1 + param_1[1] * 0x28 + 0x30) + iVar12;
      return bVar10;
    }
    if (*piVar1 == 0) {
      return bVar10;
    }
    *piVar1 = *(int *)(*param_1 + param_1[1] * 0x28 + 0x30) + *piVar1;
    return bVar10;
  }
  local_80 = 0;
  local_140 = 0;
  local_90 = 1;
  uStack_88 = 0;
  local_148[0] = 3;
  local_130 = CONCAT26((short)param_4,CONCAT24((short)param_5,param_3));
  local_120 = 0;
  uStack_11c = 0;
  local_118 = (uint)(param_15 != 0) | (uint)(param_17 != 0) << 1;
  if (param_25 == '\0' || param_6 == 1) {
    iStack_10c = (uint)param_23 * 4 + 5;
  }
  else {
    iStack_10c = 7;
  }
  uStack_f8 = 0;
  local_100 = 0;
  uStack_108 = param_11;
  uVar13 = param_5;
  if (iStack_10c == 5) {
LAB_10023a84:
    uStack_f8 = (ulonglong)uVar13 << 0x20;
    local_100 = -0x100000000;
  }
  else {
    uStack_f8._4_4_ = 0;
    if (iStack_10c == 7) {
      local_100 = (ulonglong)param_5 << 0x20;
      uStack_f8 = 0;
    }
    else {
      uVar13 = uStack_f8._4_4_;
      if (iStack_10c == 9) goto LAB_10023a84;
    }
  }
  local_f0 = 0;
  local_a0 = 0;
  local_a8 = uStack_f8;
  local_b0 = local_100;
  _local_c0 = CONCAT44(iStack_10c,param_9);
  _uStack_b8 = CONCAT44(uStack_104,param_13);
  if (iStack_10c == 5) {
    local_a0 = 1;
  }
  else if (iStack_10c == 9) {
    _local_c0 = CONCAT44(5,param_9);
    local_b0 = -0x100000000;
    local_a8 = (ulonglong)param_5 << 0x20;
    local_a0 = 0;
  }
  uStack_5c = 7;
  if (param_6 == 1) {
    uStack_5c = 5;
  }
  iStack_60 = param_15;
  local_70 = 0;
  uStack_74 = 6;
  if (param_6 == 1) {
    uStack_74 = 4;
  }
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_6c = 0;
  iStack_78 = param_17;
  param_1[0xb] = param_8;
  local_64 = 0;
  if (param_15 != 0) {
    param_1[0xd] = param_15;
  }
  local_150 = &iStack_78;
  if (param_17 == 0) {
    local_150 = (int *)0x0;
  }
  else {
    param_1[0xd] = param_17;
  }
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  piStack_14c = &iStack_60;
  if (param_15 == 0) {
    piStack_14c = (int *)0x0;
  }
  if (piStack_14c == (int *)0x0) {
    iVar12 = 0;
    if (local_150 != (int *)0x0) {
      iVar12 = *local_150;
    }
  }
  else {
    iVar12 = *piStack_14c;
  }
  uStack_138 = param_2;
  local_128 = param_7;
  local_110 = param_8;
  if (param_6 != 1) {
    iStack_124 = param_6;
    iVar11 = FUN_1008ec98(param_1[2] + 0x15c0,&local_90,0,local_148);
    if (iVar11 == 0) {
      piVar15 = (int *)0x0;
      if (iVar12 != 0) {
        if ((local_118 & 1) == 0) {
          local_168 = iVar12;
          if ((local_118 >> 1 & 1) == 0) goto LAB_10023be0;
          local_164._4_4_ = (uint)((ulonglong)local_164 >> 0x20) & 0xffffff00;
          local_164 = CONCAT44(local_164._4_4_,0x3f800000);
        }
        else {
          local_15c = 0;
          local_164 = 0;
        }
        piVar15 = &local_168;
        local_168 = iVar12;
      }
LAB_10023be0:
      FUN_1007d458(*param_1 + 0x520,param_1[1],&local_90,0,local_148,0,piVar15);
      iVar11 = 0;
    }
    else {
      (*pcVar6)();
      (*extraout_w11)(iVar11);
    }
    param_1[4] = iVar11;
    if (iVar11 == 0) {
      return 0;
    }
  }
  iStack_124 = 1;
  local_120 = 0;
  iVar11 = FUN_1008ec98(param_1[2] + 0x15c0,&local_e0,0,local_148);
  if (iVar11 == 0) {
    piVar15 = (int *)0x0;
    if (iVar12 != 0) {
      if ((local_118 & 1) == 0) {
        local_168 = iVar12;
        if ((local_118 >> 1 & 1) == 0) goto LAB_10023cb4;
        local_164._4_4_ = (uint)((ulonglong)local_164 >> 0x20) & 0xffffff00;
        local_164 = CONCAT44(local_164._4_4_,0x3f800000);
      }
      else {
        local_15c = 0;
        local_164 = 0;
      }
      piVar15 = &local_168;
      local_168 = iVar12;
    }
LAB_10023cb4:
    FUN_1007d458(*param_1 + 0x520,param_1[1],&local_e0,0,local_148,0,piVar15);
    iVar11 = 0;
  }
  else {
    (*pcVar6)();
    (*extraout_w11_00)(iVar11);
  }
  piVar15 = param_1 + 3;
  *piVar15 = iVar11;
  bVar10 = 0;
  if (iVar11 != 0) {
    piVar3 = &local_c0;
    if (param_9 == 0) {
      piVar3 = (int *)0x0;
    }
    bVar10 = FUN_10022f50(param_1,&local_110,piVar3,piStack_14c,local_150,param_4,param_5,param_25);
    if ((bVar10 & 1) != 0) goto LAB_10023d8c;
    FUN_10023508(param_1,*piVar15);
    *piVar15 = 0;
  }
  iVar12 = param_1[4];
  if (iVar12 != 0) {
    FUN_10023508(param_1,iVar12);
    param_1[4] = 0;
  }
LAB_10023d8c:
  iVar12 = param_1[4];
  if (iVar12 == 0) {
    if (*piVar15 != 0) {
      *piVar15 = *(int *)(*param_1 + *piVar1 * 0x28 + 0x30) + *piVar15;
    }
  }
  else {
    param_1[4] = *(int *)(*param_1 + *piVar1 * 0x28 + 0x30) + iVar12;
  }
  return bVar10;
}

