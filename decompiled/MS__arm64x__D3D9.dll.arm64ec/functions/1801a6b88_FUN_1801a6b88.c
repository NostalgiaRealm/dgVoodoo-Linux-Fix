/*
 * FUN_1801a6b88 at 1801a6b88
 * undefined FUN_1801a6b88(void)
 * Address ranges: 1801a6b88-1801a721f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_1801a6b88(longlong *param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6
                  ,int param_7,undefined4 param_8,int param_9,undefined4 param_10,
                  undefined4 param_11,int param_12,int param_13,char param_14,char param_15,
                  byte param_16,char param_17)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  code *pcVar6;
  char cVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong local_180;
  int local_170;
  undefined8 local_16c;
  undefined8 local_164;
  undefined4 local_158 [2];
  undefined8 local_150;
  ulonglong uStack_148;
  undefined8 local_140;
  int local_138;
  int iStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  uint local_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined8 local_114;
  undefined4 local_100;
  int iStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  uint uStack_ec;
  undefined4 uStack_e8;
  uint uStack_e4;
  undefined8 local_e0;
  int local_d0;
  int iStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_b0;
  int *local_a0;
  int *piStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  int local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined8 uStack_6c;
  undefined4 local_64;
  int local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  *(char *)((longlong)param_1 + 0x4d) = param_15;
  if (((*(char *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x20 + 0x6e8) == '\0') ||
      (param_14 != '\0')) && (param_15 != '\0')) {
    local_118 = 0;
    local_120 = 1;
    uStack_11c = 0;
  }
  else {
    local_118 = 1;
    local_120 = 4;
    uStack_11c = 3;
  }
  local_114 = 0;
  cVar7 = FUN_1801a63f8(param_1,param_4,param_5);
  if (cVar7 == '\0') {
    return 0;
  }
  if (param_15 == '\0') {
    iVar9 = FUN_180205790(param_7);
    iVar10 = FUN_180205828(param_7);
    uVar11 = FUN_180205880(param_7);
    uVar13 = 1;
    if (param_7 - 0x46U < 0xf) {
      uVar13 = 4;
    }
    uStack_148 = 0;
    uVar16 = 0;
    if (param_5 != 0) {
      do {
        uVar14 = 0;
        uVar4 = param_3;
        uVar2 = param_2;
        if (param_4 != 0) {
          do {
            if (iVar9 == 0) {
              if (uVar2 < uVar11) {
                uVar17 = 1;
              }
              else {
                if (uVar11 == 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1801a7084);
                  (*pcVar6)();
                }
                uVar17 = 0;
                if (uVar11 != 0) {
                  uVar17 = uVar2 / uVar11;
                }
              }
              iVar18 = uVar17 * iVar10;
              if (uVar4 < uVar13) {
                uVar17 = 1;
              }
              else {
                if (uVar13 == 0) {
                    /* WARNING: Does not return */
                  pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1801a70a4);
                  (*pcVar6)();
                }
                uVar17 = 0;
                if (uVar13 != 0) {
                  uVar17 = uVar4 / uVar13;
                }
              }
            }
            else {
              iVar18 = uVar2 * iVar9;
              uVar17 = uVar4;
            }
            uVar1 = iVar18 + 0xffU & 0xffffff00;
            iVar18 = uVar1 * uVar17;
            uVar17 = (int)uStack_148 + 0x1ffU & 0xfffffe00;
            uVar3 = uVar14 + param_4 * uVar16;
            uVar14 = uVar14 + 1;
            lVar12 = (ulonglong)uVar3 * 0x20;
            *(uint *)(*(longlong *)((longlong)param_1 + 0x24) + lVar12) = uVar17;
            *(uint *)(lVar12 + *(longlong *)((longlong)param_1 + 0x24) + 8) = uVar1;
            uStack_148 = (ulonglong)(iVar18 + uVar17);
            *(int *)(lVar12 + *(longlong *)((longlong)param_1 + 0x24) + 4) = iVar18;
            uVar17 = uVar2 >> 1;
            if (uVar2 == 1) {
              uVar17 = 1;
            }
            uVar2 = uVar4 >> 1;
            if (uVar4 == 1) {
              uVar2 = 1;
            }
            uVar4 = uVar2;
            uVar2 = uVar17;
          } while (uVar14 < param_4);
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < param_5);
    }
    local_158[0] = 1;
    local_150 = 0;
    local_130 = 0;
    uStack_12c = 1;
    local_140 = 0x1000100000001;
    local_138 = 0;
    iStack_134 = 1;
    local_128 = 0;
    lVar12 = FUN_1801a67b0(param_1,&local_120);
    bVar8 = 0;
    *(longlong *)((longlong)param_1 + 0x14) = lVar12;
    if (lVar12 != 0) {
      bVar8 = FUN_1801a6450(param_1,0,0,0,0,param_4,param_5,0);
      if ((bVar8 & 1) != 0) goto LAB_1801a71b0;
      FUN_1801a68a0(param_1,*(undefined8 *)((longlong)param_1 + 0x14));
      *(undefined8 *)((longlong)param_1 + 0x14) = 0;
    }
    if (*(longlong *)((longlong)param_1 + 0x1c) != 0) {
      FUN_1801a68a0(param_1);
      *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
    }
LAB_1801a71b0:
    if (*(longlong *)((longlong)param_1 + 0x1c) != 0) {
      *(ulonglong *)((longlong)param_1 + 0x1c) =
           *(longlong *)((longlong)param_1 + 0x1c) +
           (ulonglong)*(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28 + 0x30);
      return bVar8;
    }
    if (*(longlong *)((longlong)param_1 + 0x14) == 0) {
      return bVar8;
    }
    *(ulonglong *)((longlong)param_1 + 0x14) =
         *(longlong *)((longlong)param_1 + 0x14) +
         (ulonglong)*(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28 + 0x30);
    return bVar8;
  }
  local_158[0] = 3;
  uStack_148 = (ulonglong)param_2;
  local_90 = 1;
  uStack_88 = 0;
  local_80 = 0;
  local_150 = 0;
  local_130 = 0;
  uStack_12c = 0;
  local_140 = CONCAT44(CONCAT22((short)param_4,(short)param_5),param_3);
  local_128 = (uint)(param_12 != 0) | (uint)(param_13 != 0) << 1;
  if (param_17 == '\0' || param_6 == 1) {
    iStack_fc = (uint)param_16 * 4 + 5;
  }
  else {
    iStack_fc = 7;
  }
  uStack_e4 = 0;
  local_f0 = 0;
  uStack_ec = 0;
  uStack_f8 = param_10;
  uVar11 = param_5;
  if ((iStack_fc == 5) ||
     ((uVar13 = param_5, iStack_fc != 7 && (uVar13 = uStack_ec, uVar11 = uStack_e4, iStack_fc == 9))
     )) {
    uStack_e4 = uVar11;
    uStack_ec = 0xffffffff;
    uVar13 = uStack_ec;
  }
  uStack_ec = uVar13;
  uStack_e8 = 0;
  local_e0 = 0;
  local_b8 = (ulonglong)uStack_e4 << 0x20;
  local_c0 = (ulonglong)uStack_ec << 0x20;
  local_b0 = 0;
  _local_d0 = CONCAT44(iStack_fc,param_9);
  _uStack_c8 = CONCAT44(uStack_f4,param_11);
  if (iStack_fc == 5) {
    local_b0 = 1;
  }
  else if (iStack_fc == 9) {
    _local_d0 = CONCAT44(5,param_9);
    local_c0 = -0x100000000;
    local_b8 = (ulonglong)param_5 << 0x20;
    local_b0 = 0;
  }
  uStack_5c = 7;
  if (param_6 == 1) {
    uStack_5c = 5;
  }
  local_60 = param_12;
  local_70 = 0;
  uStack_74 = 6;
  if (param_6 == 1) {
    uStack_74 = 4;
  }
  uStack_50 = 0;
  uStack_58 = 0;
  uStack_6c = 0;
  local_78 = param_13;
  local_64 = 0;
  *(undefined4 *)(param_1 + 8) = param_8;
  if (param_12 != 0) {
    *(int *)(param_1 + 9) = param_12;
  }
  local_a0 = &local_78;
  if (param_13 == 0) {
    local_a0 = (int *)0x0;
  }
  else {
    *(int *)(param_1 + 9) = param_13;
  }
  puVar5 = __hybrid_os_arm64x_dispatch_icall;
  piStack_98 = &local_60;
  if (param_12 == 0) {
    piStack_98 = (int *)0x0;
  }
  if (piStack_98 == (int *)0x0) {
    iVar9 = 0;
    if (local_a0 != (int *)0x0) {
      iVar9 = *local_a0;
    }
  }
  else {
    iVar9 = *piStack_98;
  }
  local_138 = param_7;
  local_100 = param_8;
  if (param_6 != 1) {
    iStack_134 = param_6;
    local_180 = FUN_180212878(*(longlong *)((longlong)param_1 + 0xc) + 0x18f8,&local_90,0,local_158)
    ;
    if (local_180 == 0) {
      piVar15 = (int *)0x0;
      if (iVar9 != 0) {
        if ((local_128 & 1) == 0) {
          local_170 = iVar9;
          if ((local_128 >> 1 & 1) == 0) goto LAB_1801a6e4c;
          local_16c = CONCAT35(local_16c._5_3_,0x3f800000);
        }
        else {
          local_164 = 0;
          local_16c = 0;
        }
        piVar15 = &local_170;
        local_170 = iVar9;
      }
LAB_1801a6e4c:
      local_180 = 0;
      FUN_1802058b0(*param_1 + 0x6d0,(int)param_1[1],&local_90,0,local_158,0,piVar15);
    }
    else {
      (*(code *)puVar5)();
      (*extraout_x11)(local_180);
    }
    *(longlong *)((longlong)param_1 + 0x1c) = local_180;
    if (local_180 == 0) {
      return 0;
    }
  }
  iStack_134 = 1;
  local_130 = 0;
  local_180 = FUN_180212878(*(longlong *)((longlong)param_1 + 0xc) + 0x18f8,&local_120,0,local_158);
  if (local_180 == 0) {
    piVar15 = (int *)0x0;
    if (iVar9 != 0) {
      if ((local_128 & 1) == 0) {
        local_170 = iVar9;
        if ((local_128 >> 1 & 1) == 0) goto LAB_1801a6f00;
        local_16c = CONCAT35(local_16c._5_3_,0x3f800000);
      }
      else {
        local_164 = 0;
        local_16c = 0;
      }
      piVar15 = &local_170;
      local_170 = iVar9;
    }
LAB_1801a6f00:
    local_180 = 0;
    FUN_1802058b0(*param_1 + 0x6d0,(int)param_1[1],&local_120,0,local_158,0,piVar15);
  }
  else {
    (*(code *)puVar5)();
    (*extraout_x11_00)(local_180);
  }
  *(longlong *)((longlong)param_1 + 0x14) = local_180;
  bVar8 = 0;
  if (local_180 != 0) {
    piVar15 = &local_d0;
    if (param_9 == 0) {
      piVar15 = (int *)0x0;
    }
    bVar8 = FUN_1801a6450(param_1,&local_100,piVar15,piStack_98,local_a0,param_4,param_5,param_17);
    if ((bVar8 & 1) != 0) goto LAB_1801a6fb8;
    FUN_1801a68a0(param_1,*(undefined8 *)((longlong)param_1 + 0x14));
    *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  }
  if (*(longlong *)((longlong)param_1 + 0x1c) != 0) {
    FUN_1801a68a0(param_1);
    *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  }
LAB_1801a6fb8:
  if (*(longlong *)((longlong)param_1 + 0x1c) == 0) {
    if (*(longlong *)((longlong)param_1 + 0x14) != 0) {
      *(ulonglong *)((longlong)param_1 + 0x14) =
           *(longlong *)((longlong)param_1 + 0x14) +
           (ulonglong)*(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28 + 0x30);
    }
  }
  else {
    *(ulonglong *)((longlong)param_1 + 0x1c) =
         *(longlong *)((longlong)param_1 + 0x1c) +
         (ulonglong)*(uint *)(*param_1 + (ulonglong)*(uint *)(param_1 + 1) * 0x28 + 0x30);
  }
  return bVar8;
}

