/*
 * FUN_18009c080 at 18009c080
 * bool __fastcall FUN_18009c080(longlong param_1, longlong param_2, int param_3, int param_4, longlong param_5, uint param_6, uint * param_7, LPRECT param_8, byte * param_9)
 * Address ranges: 18009c080-18009ccf1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18009c080(longlong param_1,longlong param_2,int param_3,int param_4,longlong param_5,
                  uint param_6,uint *param_7,LPRECT param_8,byte *param_9)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  byte extraout_var_00;
  byte extraout_var_01;
  uint uVar4;
  undefined8 uVar5;
  byte extraout_var;
  ulonglong uVar6;
  bool bVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  uint uVar18;
  uint *puVar19;
  ulonglong uVar20;
  undefined8 in_stack_fffffffffffffeb8;
  uint local_124;
  uint local_120;
  uint local_11c;
  undefined4 local_118;
  uint local_114;
  uint local_110;
  undefined4 local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  int local_f8;
  int local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  int local_e0;
  uint *local_d8;
  undefined8 *local_d0;
  longlong local_c8;
  uint local_c0;
  ulonglong local_b0;
  ulonglong local_a0;
  int local_98 [6];
  undefined1 local_80 [48];
  uint local_50;
  
  bVar7 = false;
  iVar2 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x70))
                    (*(longlong **)(param_2 + 0x14),local_98,0);
  if (iVar2 < 0) {
    return false;
  }
  local_104 = param_4 * *(int *)(param_1 + 0x3c) + param_3;
  FUN_18009b3b8(param_1,&local_f8,param_3,param_4);
  uVar16 = local_ec;
  local_108 = *param_7;
  local_100 = param_7[2];
  uVar4 = param_7[3];
  uVar9 = param_7[1];
  *param_9 = 1;
  bVar17 = 1;
  local_c0 = uVar4;
  if (((*(int *)(param_1 + 0x44) - 3U < 3) &&
      (bVar17 = 1,
      *(char *)(*(longlong *)(param_1 + 0x50) + 0x6ea + (ulonglong)*(uint *)(param_1 + 0x20) * 0x20)
      == '\0')) &&
     ((local_108 != 0 || uVar9 != 0 || ((local_100 != local_e8 || (uVar4 != local_ec - 1)))))) {
    (**(code **)(**(longlong **)(param_2 + 0x14) + 0x50))(*(longlong **)(param_2 + 0x14),local_80);
    bVar17 = ~(byte)(local_50 >> 1) & 1;
    *param_9 = bVar17;
  }
  uVar3 = FUN_1800f9190(*(longlong *)(param_1 + 0x58) + 0x12c0);
  if (((((char)uVar3 == '\0') || (local_98[0] != 4)) || (*(int *)(param_1 + 0x44) - 3U < 3)) ||
     (cVar1 = FUN_1800e8f38(*(longlong **)(*(longlong *)(param_1 + 0x50) + 0x1b900),
                            *(ulonglong *)(param_2 + 0x14),local_104), uVar15 = local_104,
     cVar1 == '\0')) {
    bVar7 = true;
    if ((bVar17 == 0) && (bVar7 = FUN_18009b2b0(param_1), !bVar7)) goto LAB_18009cc98;
    local_c8 = 0;
    local_124 = 0;
    local_e0 = (*(int *)(param_1 + 0x34) + param_4) * *(int *)(param_1 + 0x3c) + param_3;
    local_d0 = *(undefined8 **)(*(longlong *)(param_1 + 0x58) + 0x1548);
    FUN_18009b454(param_1,param_3,param_4,&local_c8,&local_124,(uint *)0x0);
    if (local_108 != 0) {
      local_120 = local_f0 * local_108;
      local_11c = uVar16 * uVar9;
      local_118 = 0;
      local_10c = 1;
      local_d8 = (uint *)(param_5 + (ulonglong)(local_f4 * local_108) + (ulonglong)(uVar9 * param_6)
                         );
      local_114 = local_100;
      if (uVar4 != uVar9) {
        local_114 = local_e8;
      }
      local_114 = local_114 * local_f0;
      uVar9 = uVar9 + 1;
      local_110 = uVar16 * uVar9;
      local_108 = uVar9;
      if (bVar17 != 0) {
        bVar17 = FUN_18009b610(param_1,(longlong)local_d0,*(longlong **)(param_2 + 0x14),local_104,
                               (longlong *)(*(longlong *)(param_1 + 0x58) + 0x1710),
                               (int *)&local_120,local_d8,param_6,in_stack_fffffffffffffeb8,0);
        bVar7 = (bool)(bVar7 & bVar17);
        if ((*(int *)(param_1 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
          bVar17 = FUN_18009b610(param_1,(longlong)local_d0,*(longlong **)(param_2 + 0x14),local_e0,
                                 (longlong *)(*(longlong *)(param_1 + 0x58) + 0x1710),
                                 (int *)&local_120,local_d8,param_6,in_stack_fffffffffffffeb8,1);
          bVar7 = (bool)(bVar7 & bVar17);
        }
      }
      if (local_c8 != 0) {
        uVar14 = local_110 / uVar16;
        uVar20 = (ulonglong)local_11c / (ulonglong)uVar16;
        iVar2 = (int)uVar20;
        uVar15 = (local_114 / local_f0 - local_120 / local_f0) * local_f4;
        puVar13 = (undefined8 *)
                  ((ulonglong)(iVar2 * local_124) +
                  local_c8 + (ulonglong)((local_120 / local_f0) * local_f4));
        if ((param_6 == local_124) && (uVar15 == param_6)) {
          FUN_1800fa6b0(puVar13,(undefined8 *)local_d8,(ulonglong)((uVar14 - iVar2) * param_6));
        }
        else if (iVar2 < (int)uVar14) {
          uVar8 = (ulonglong)local_124;
          puVar19 = local_d8;
          local_a0 = (ulonglong)param_6;
          do {
            FUN_1800fa6b0(puVar13,(undefined8 *)puVar19,(ulonglong)uVar15);
            puVar19 = (uint *)((longlong)puVar19 + (ulonglong)param_6);
            puVar13 = (undefined8 *)((longlong)puVar13 + uVar8);
            uVar18 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar18;
            uVar16 = local_ec;
            uVar4 = local_c0;
            uVar9 = local_108;
          } while ((int)uVar18 < (int)uVar14);
        }
      }
    }
    if (uVar9 < uVar4) {
      uVar20 = 0;
      local_114 = local_f0 * local_e8;
      local_11c = uVar16 * uVar9;
      uVar15 = uVar4 + 1;
      local_120 = 0;
      local_118 = 0;
      local_d8 = (uint *)((ulonglong)(uVar9 * param_6) + param_5);
      local_110 = uVar4;
      if (local_100 == local_e8) {
        local_110 = uVar15;
      }
      local_110 = local_110 * uVar16;
      local_10c = 1;
      local_108 = uVar15;
      if (*param_9 != 0) {
        bVar17 = FUN_18009b610(param_1,(longlong)local_d0,*(longlong **)(param_2 + 0x14),local_104,
                               (longlong *)(*(longlong *)(param_1 + 0x58) + 0x1710),
                               (int *)&local_120,local_d8,param_6,in_stack_fffffffffffffeb8,0);
        bVar7 = (bool)(bVar7 & bVar17);
        if ((*(int *)(param_1 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
          bVar17 = FUN_18009b610(param_1,(longlong)local_d0,*(longlong **)(param_2 + 0x14),local_e0,
                                 (longlong *)(*(longlong *)(param_1 + 0x58) + 0x1710),
                                 (int *)&local_120,local_d8,param_6,in_stack_fffffffffffffeb8,1);
          bVar7 = (bool)(bVar7 & bVar17);
        }
        uVar20 = (ulonglong)local_120;
      }
      uVar9 = uVar15;
      if (local_c8 != 0) {
        uVar14 = local_110 / uVar16;
        uVar8 = (ulonglong)local_11c / (ulonglong)uVar16;
        iVar2 = (int)(uVar20 / local_f0);
        iVar12 = (int)uVar8;
        uVar15 = (local_114 / local_f0 - iVar2) * local_f4;
        puVar13 = (undefined8 *)
                  ((ulonglong)(iVar12 * local_124) + local_c8 + (ulonglong)(uint)(iVar2 * local_f4))
        ;
        if ((param_6 == local_124) && (uVar15 == param_6)) {
          FUN_1800fa6b0(puVar13,(undefined8 *)local_d8,(ulonglong)((uVar14 - iVar12) * param_6));
        }
        else if (iVar12 < (int)uVar14) {
          uVar20 = (ulonglong)local_124;
          puVar19 = local_d8;
          do {
            FUN_1800fa6b0(puVar13,(undefined8 *)puVar19,(ulonglong)uVar15);
            puVar19 = (uint *)((longlong)puVar19 + (ulonglong)param_6);
            puVar13 = (undefined8 *)((longlong)puVar13 + uVar20);
            uVar18 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar18;
            uVar16 = local_ec;
            uVar4 = local_c0;
            uVar9 = local_108;
          } while ((int)uVar18 < (int)uVar14);
        }
      }
      uVar15 = uVar4;
      if (local_100 == local_e8) goto LAB_18009cac3;
LAB_18009cacc:
      puVar13 = local_d0;
      local_114 = local_f0 * local_100;
      local_11c = uVar16 * uVar15;
      local_110 = (uVar4 + 1) * uVar16;
      local_120 = 0;
      local_118 = 0;
      puVar19 = (uint *)((ulonglong)(uVar15 * param_6) + param_5);
      local_10c = 1;
      if (*param_9 != 0) {
        bVar17 = FUN_18009b610(param_1,(longlong)local_d0,*(longlong **)(param_2 + 0x14),local_104,
                               (longlong *)(*(longlong *)(param_1 + 0x58) + 0x1710),
                               (int *)&local_120,puVar19,param_6,in_stack_fffffffffffffeb8,0);
        bVar7 = (bool)(bVar7 & bVar17);
        if ((*(int *)(param_1 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
          bVar17 = FUN_18009b610(param_1,(longlong)puVar13,*(longlong **)(param_2 + 0x14),local_e0,
                                 (longlong *)(*(longlong *)(param_1 + 0x58) + 0x1710),
                                 (int *)&local_120,puVar19,param_6,in_stack_fffffffffffffeb8,1);
          bVar7 = (bool)(bVar7 & bVar17);
        }
      }
      if (local_c8 != 0) {
        uVar8 = (ulonglong)local_124;
        uVar9 = local_110 / uVar16;
        uVar20 = (ulonglong)local_11c / (ulonglong)uVar16;
        iVar2 = (int)uVar20;
        uVar4 = (local_114 / local_f0 - local_120 / local_f0) * local_f4;
        puVar13 = (undefined8 *)
                  ((ulonglong)(iVar2 * local_124) +
                  (ulonglong)((local_120 / local_f0) * local_f4) + local_c8);
        if ((param_6 != local_124) || (uVar4 != param_6)) {
          if (iVar2 < (int)uVar9) {
            do {
              FUN_1800fa6b0(puVar13,(undefined8 *)puVar19,(ulonglong)uVar4);
              puVar19 = (uint *)((longlong)puVar19 + (ulonglong)param_6);
              puVar13 = (undefined8 *)((longlong)puVar13 + uVar8);
              uVar15 = (int)uVar20 + 1;
              uVar20 = (ulonglong)uVar15;
              uVar16 = local_ec;
            } while ((int)uVar15 < (int)uVar9);
          }
          goto LAB_18009cc83;
        }
        goto LAB_18009cc33;
      }
    }
    else {
LAB_18009cac3:
      uVar15 = uVar9;
      if (uVar4 == uVar9) goto LAB_18009cacc;
    }
  }
  else {
    uVar5 = FUN_180099ac4(param_2,local_104);
    if ((char)uVar5 == '\0') goto LAB_18009cc98;
    uVar20 = 0;
    local_d8 = (uint *)0x0;
    local_124 = 0;
    FUN_18009b454(param_1,param_3,param_4,(longlong *)&local_d8,&local_124,(uint *)0x0);
    bVar7 = true;
    if (local_108 != 0) {
      local_120 = local_f0 * local_108;
      local_118 = 0;
      local_10c = 1;
      local_11c = uVar16 * uVar9;
      local_d0 = (undefined8 *)
                 ((ulonglong)(local_f4 * local_108) + param_5 + (ulonglong)(uVar9 * param_6));
      uVar20 = uVar20 & 0xffffffff00000000;
      local_114 = local_100;
      if (uVar4 != uVar9) {
        local_114 = local_e8;
      }
      local_114 = local_114 * local_f0;
      uVar9 = uVar9 + 1;
      local_110 = uVar16 * uVar9;
      local_108 = uVar9;
      (**(code **)(**(longlong **)(param_2 + 0x14) + 0x60))
                (*(longlong **)(param_2 + 0x14),uVar15,&local_120,local_d0,param_6,uVar20);
      bVar7 = (bool)(extraout_var >> 7 ^ 1);
      if (local_d8 != (uint *)0x0) {
        uVar18 = local_110 / uVar16;
        uVar8 = (ulonglong)local_11c / (ulonglong)uVar16;
        uVar6 = (ulonglong)local_124;
        uVar14 = (local_114 / local_f0 - local_120 / local_f0) * local_f4;
        iVar2 = (int)uVar8;
        puVar13 = (undefined8 *)
                  ((longlong)local_d8 +
                  (ulonglong)(local_124 * iVar2) + (ulonglong)(local_f4 * (local_120 / local_f0)));
        if ((param_6 == local_124) && (uVar14 == param_6)) {
          FUN_1800fa6b0(puVar13,local_d0,(ulonglong)((uVar18 - iVar2) * param_6));
          uVar15 = local_104;
        }
        else {
          uVar15 = local_104;
          if (iVar2 < (int)uVar18) {
            puVar11 = local_d0;
            local_b0 = (ulonglong)param_6;
            do {
              FUN_1800fa6b0(puVar13,puVar11,(ulonglong)uVar14);
              puVar11 = (undefined8 *)((longlong)puVar11 + (ulonglong)param_6);
              puVar13 = (undefined8 *)((longlong)puVar13 + uVar6);
              uVar10 = (int)uVar8 + 1;
              uVar8 = (ulonglong)uVar10;
              uVar16 = local_ec;
              uVar4 = local_c0;
              uVar9 = local_108;
              uVar15 = local_104;
            } while ((int)uVar10 < (int)uVar18);
          }
        }
      }
    }
    if (uVar9 < uVar4) {
      local_120 = 0;
      local_11c = uVar16 * uVar9;
      uVar14 = uVar4 + 1;
      local_118 = 0;
      local_10c = 1;
      uVar20 = uVar20 & 0xffffffff00000000;
      local_d0 = (undefined8 *)((ulonglong)(uVar9 * param_6) + param_5);
      local_114 = local_f0 * local_e8;
      local_110 = uVar4;
      if (local_100 == local_e8) {
        local_110 = uVar14;
      }
      local_110 = local_110 * uVar16;
      local_108 = uVar14;
      (**(code **)(**(longlong **)(param_2 + 0x14) + 0x60))
                (*(longlong **)(param_2 + 0x14),uVar15,&local_120,local_d0,param_6,uVar20);
      bVar7 = (bool)(bVar7 & (extraout_var_00 >> 7 ^ 1));
      uVar9 = uVar14;
      if (local_d8 != (uint *)0x0) {
        uVar14 = local_110 / uVar16;
        uVar8 = (ulonglong)local_11c / (ulonglong)uVar16;
        uVar6 = (ulonglong)local_124;
        uVar15 = (local_114 / local_f0 - local_120 / local_f0) * local_f4;
        iVar2 = (int)uVar8;
        puVar13 = (undefined8 *)
                  ((longlong)local_d8 +
                  (ulonglong)(local_f4 * (local_120 / local_f0)) + (ulonglong)(local_124 * iVar2));
        if ((param_6 == local_124) && (uVar15 == param_6)) {
          FUN_1800fa6b0(puVar13,local_d0,(ulonglong)((uVar14 - iVar2) * param_6));
        }
        else if (iVar2 < (int)uVar14) {
          puVar11 = local_d0;
          do {
            FUN_1800fa6b0(puVar13,puVar11,(ulonglong)uVar15);
            puVar11 = (undefined8 *)((longlong)puVar11 + (ulonglong)param_6);
            puVar13 = (undefined8 *)((longlong)puVar13 + uVar6);
            uVar18 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar18;
            uVar16 = local_ec;
            uVar4 = local_c0;
            uVar9 = local_108;
          } while ((int)uVar18 < (int)uVar14);
        }
      }
      uVar15 = uVar4;
      if (local_100 == local_e8) goto LAB_18009c525;
    }
    else {
LAB_18009c525:
      uVar15 = uVar9;
      if (uVar4 != uVar9) goto LAB_18009cc83;
    }
    local_10c = 1;
    local_120 = 0;
    local_11c = uVar16 * uVar15;
    local_118 = 0;
    local_114 = local_f0 * local_100;
    puVar19 = (uint *)((ulonglong)(uVar15 * param_6) + param_5);
    local_110 = (uVar4 + 1) * uVar16;
    (**(code **)(**(longlong **)(param_2 + 0x14) + 0x60))
              (*(longlong **)(param_2 + 0x14),local_104,&local_120,puVar19,param_6,
               uVar20 & 0xffffffff00000000);
    bVar7 = (bool)(bVar7 & (extraout_var_01 >> 7 ^ 1));
    if (local_d8 != (uint *)0x0) {
      uVar8 = (ulonglong)local_124;
      uVar9 = local_110 / uVar16;
      uVar20 = (ulonglong)local_11c / (ulonglong)uVar16;
      iVar2 = (int)uVar20;
      uVar4 = (local_114 / local_f0 - local_120 / local_f0) * local_f4;
      puVar13 = (undefined8 *)
                ((longlong)local_d8 +
                (ulonglong)(local_f4 * (local_120 / local_f0)) + (ulonglong)(local_124 * iVar2));
      if ((param_6 == local_124) && (uVar4 == param_6)) {
LAB_18009cc33:
        FUN_1800fa6b0(puVar13,(undefined8 *)puVar19,(ulonglong)((uVar9 - iVar2) * param_6));
      }
      else if (iVar2 < (int)uVar9) {
        do {
          FUN_1800fa6b0(puVar13,(undefined8 *)puVar19,(ulonglong)uVar4);
          puVar19 = (uint *)((longlong)puVar19 + (ulonglong)param_6);
          puVar13 = (undefined8 *)((longlong)puVar13 + uVar8);
          uVar15 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar15;
          uVar16 = local_ec;
        } while ((int)uVar15 < (int)uVar9);
      }
    }
  }
LAB_18009cc83:
  FUN_18009b5b0(param_1,param_3,param_4);
LAB_18009cc98:
  bVar17 = (byte)param_3 & 0x1f;
  uVar4 = *(uint *)(param_1 + 0x24) >> bVar17;
  if (*(uint *)(param_1 + 0x24) >> bVar17 == 0) {
    uVar4 = 1;
  }
  SetRect(param_8,0,uVar16 * param_7[1],uVar4,(param_7[3] + 1) * uVar16);
  return bVar7;
}

