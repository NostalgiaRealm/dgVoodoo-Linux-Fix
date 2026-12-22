/*
 * FUN_10026d18 at 10026d18
 * undefined FUN_10026d18(void)
 * Address ranges: 10026d18-10027717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10026d18(int param_1,int *param_2,uint param_3,int param_4,int param_5,int param_6,
                 int *param_7,undefined4 param_8,byte *param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  code *pcVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar13;
  undefined1 auVar14 [16];
  int *local_14c;
  int *local_148;
  int *local_144;
  uint local_140;
  code *local_13c;
  int local_138;
  int local_134;
  int local_130;
  uint local_12c;
  int local_128;
  int *local_124;
  int local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  code *local_110;
  uint local_10c;
  int iStack_108;
  uint local_100;
  int *local_fc;
  uint local_f8;
  uint local_f0;
  uint local_ec;
  undefined4 local_e8;
  uint local_e4;
  uint local_e0;
  undefined4 uStack_dc;
  int local_d8;
  uint local_d4;
  uint local_d0;
  uint *local_cc;
  uint *local_c8;
  undefined4 local_c4;
  uint local_c0;
  uint local_bc;
  undefined4 local_b8;
  uint local_b4;
  uint local_b0;
  undefined4 uStack_ac;
  uint local_a8;
  uint local_a4;
  undefined4 local_a0;
  uint local_9c;
  uint local_98;
  undefined4 uStack_94;
  int local_90 [6];
  undefined1 auStack_78 [48];
  uint local_48;
  
  local_124 = param_2 + 3;
  uVar10 = 0;
  local_13c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_144 = param_2;
  local_134 = param_1;
  local_120 = param_5;
  local_100 = param_3;
  local_d8 = param_4;
  local_c4 = param_8;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar9 = (*extraout_w11)(uVar8,local_90,0);
  if (iVar9 < 0) {
    return 0;
  }
  local_fc = (int *)(param_1 + 0x2c);
  local_138 = param_3 + *local_fc * param_4;
  FUN_10025cd0(param_1,&local_118,param_3,param_4);
  uVar7 = local_10c;
  local_128 = param_7[2];
  local_c8 = (uint *)(param_7 + 1);
  uVar13 = *local_c8;
  local_cc = (uint *)(param_7 + 3);
  local_12c = *local_cc;
  *param_9 = 1;
  local_14c = (int *)(param_1 + 0x34);
  iVar9 = *param_7;
  local_130 = iStack_108;
  local_11c = uVar13;
  if (((*local_14c - 3U < 3) &&
      (*(char *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x18 + 0x532) == '\0')) &&
     ((iVar9 != 0 || uVar13 != 0 || ((local_128 != iStack_108 || (local_12c != local_10c - 1)))))) {
    uVar8 = (*local_13c)();
    (*extraout_w11_00)(uVar8,auStack_78);
    *param_9 = ~(byte)(local_48 >> 1) & 1;
  }
  iVar1 = local_134;
  local_148 = (int *)(local_134 + 0x44);
  if ((((*(int *)(*local_148 + 0x1200) == 0) && (local_90[0] == 4)) && (2 < *local_14c - 3U)) &&
     (uVar11 = FUN_100842a8(*(undefined4 *)(*(int *)(local_134 + 0x40) + 0x176c0),*local_124,
                            local_138), (uVar11 & 1) != 0)) {
    uVar11 = FUN_100237b0(local_144,local_138);
    if ((uVar11 & 1) == 0) goto LAB_100276ac;
    local_14c = (int *)0x0;
    local_144 = (int *)0x0;
    FUN_10025db8(iVar1,local_100,local_d8,&local_14c,&local_144,0);
    pcVar6 = local_110;
    piVar5 = local_14c;
    uVar10 = 1;
    local_140 = local_114;
    local_148 = local_144;
    if (iVar9 != 0) {
      iVar1 = local_120 + local_11c * param_6 + local_114 * iVar9;
      local_c0 = (int)local_110 * iVar9;
      local_bc = uVar7 * local_11c;
      iVar9 = local_130;
      if (local_12c == local_11c) {
        iVar9 = local_128;
      }
      local_b4 = iVar9 * (int)local_110;
      uVar13 = local_11c + 1;
      local_b0 = uVar7 * uVar13;
      local_b8 = 0;
      uStack_ac = 1;
      uVar8 = (*local_13c)();
      uVar12 = (*extraout_w11_01)(uVar8,local_138,&local_c0,iVar1,param_6,0);
      uVar10 = ~(uint)uVar12 >> 0x1f;
      if (local_110 == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x1002700c);
        (*(code *)uVar12)();
      }
      local_118 = 0;
      if (local_110 != (code *)0x0) {
        local_118 = local_c0 / (uint)local_110;
      }
      if (uVar7 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x10027020);
        (*(code *)uVar12)();
      }
      local_114 = 0;
      if (uVar7 != 0) {
        local_114 = local_bc / uVar7;
      }
      pcVar4 = (code *)0x0;
      if (local_110 != (code *)0x0) {
        pcVar4 = (code *)(local_b4 / (uint)local_110);
      }
      local_10c = 0;
      if (uVar7 != 0) {
        local_10c = local_b0 / uVar7;
      }
      local_110 = pcVar4;
      FUN_10026008(uVar12,iVar1,param_6,&local_118,piVar5,local_148,local_140);
    }
    iVar9 = local_128;
    uVar3 = local_12c;
    if (uVar13 < local_12c) {
      local_a4 = uVar7 * uVar13;
      local_a8 = 0;
      local_9c = (int)pcVar6 * local_130;
      local_14c = (int *)(local_120 + uVar13 * param_6);
      local_a0 = 0;
      local_98 = local_12c;
      if (local_128 == local_130) {
        local_98 = local_12c + 1;
      }
      local_98 = local_98 * uVar7;
      uStack_94 = 1;
      auVar14 = (*local_13c)();
      uVar12 = (*extraout_w11_02)(auVar14._0_8_ & 0xffffffff,local_138,&local_a8,
                                  auVar14._8_8_ & 0xffffffff,param_6,0);
      uVar10 = uVar10 & ~(uint)uVar12 >> 0x1f;
      if (pcVar6 == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x100270f4);
        (*(code *)uVar12)();
      }
      local_118 = 0;
      if (pcVar6 != (code *)0x0) {
        local_118 = local_a8 / (uint)pcVar6;
      }
      if (uVar7 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x10027108);
        (*(code *)uVar12)();
      }
      local_114 = 0;
      if (uVar7 != 0) {
        local_114 = local_a4 / uVar7;
      }
      local_110 = (code *)0x0;
      if (pcVar6 != (code *)0x0) {
        local_110 = (code *)(local_9c / (uint)pcVar6);
      }
      local_10c = 0;
      if (uVar7 != 0) {
        local_10c = local_98 / uVar7;
      }
      FUN_10026008(uVar12,local_14c,param_6,&local_118,piVar5,local_148,local_140);
      uVar13 = uVar3;
      if (iVar9 == local_130) {
        uVar13 = uVar3 + 1;
      }
    }
    if (local_12c == uVar13) {
      local_ec = uVar7 * uVar13;
      local_e0 = uVar7 + local_12c * uVar7;
      local_f0 = 0;
      local_e4 = (int)pcVar6 * local_128;
      local_14c = (int *)(local_120 + uVar13 * param_6);
      local_e8 = 0;
      uStack_dc = 1;
      auVar14 = (*local_13c)();
      uVar12 = (*extraout_w11_03)(auVar14._0_8_ & 0xffffffff,local_138,&local_f0,
                                  auVar14._8_8_ & 0xffffffff,param_6,0);
      uVar10 = uVar10 & ~(uint)uVar12 >> 0x1f;
      if (pcVar6 == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x100271d4);
        (*(code *)uVar12)();
      }
      local_118 = 0;
      if (pcVar6 != (code *)0x0) {
        local_118 = local_f0 / (uint)pcVar6;
      }
      if (uVar7 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x100271e8);
        (*(code *)uVar12)();
      }
      local_114 = 0;
      if (uVar7 != 0) {
        local_114 = local_ec / uVar7;
      }
      local_110 = (code *)0x0;
      if (pcVar6 != (code *)0x0) {
        local_110 = (code *)(local_e4 / (uint)pcVar6);
      }
      local_10c = 0;
      if (uVar7 != 0) {
        local_10c = local_e0 / uVar7;
      }
      FUN_10026008(uVar12,local_14c,param_6,&local_118,piVar5,local_148,local_140);
    }
  }
  else {
    uVar10 = 1;
    if (*param_9 == 0) {
      uVar10 = FUN_10025a50(local_134);
      uVar10 = uVar10 & 0xff;
      if (uVar10 == 0) goto LAB_100276ac;
    }
    iVar1 = local_134;
    local_14c = (int *)0x0;
    local_fc = (int *)(local_100 + (*(int *)(local_134 + 0x24) + local_d8) * *local_fc);
    local_140 = *(uint *)(*local_148 + 0x1344);
    local_144 = (int *)0x0;
    uVar12 = FUN_10025db8(local_134,local_100,local_d8,&local_14c,&local_144,0);
    piVar5 = local_124;
    local_13c = local_110;
    local_11c = local_114;
    if (iVar9 != 0) {
      iVar2 = local_120 + uVar13 * param_6 + local_114 * iVar9;
      local_f0 = (int)local_110 * iVar9;
      local_ec = uVar7 * uVar13;
      iVar9 = local_130;
      if (local_12c == uVar13) {
        iVar9 = local_128;
      }
      uVar3 = iVar9 * (int)local_110;
      local_f8 = uVar13 + 1;
      uVar13 = uVar7 + uVar13 * uVar7;
      local_e8 = 0;
      uStack_dc = 1;
      local_e4 = uVar3;
      local_e0 = uVar13;
      local_d4 = local_ec;
      local_d0 = local_f0;
      if (*param_9 != 0) {
        uVar12 = FUN_100260d0(iVar1,local_140,*local_124,local_138,*local_148 + 0x1470,&local_f0,
                              iVar2,param_6);
        uVar10 = (uint)uVar12 & 0xff & uVar10;
        if (*(int *)(iVar1 + 0x1c) - 0x19U < 2) {
          uVar12 = FUN_100260d0(iVar1,local_140,*piVar5,local_fc,*local_148 + 0x1470,&local_f0,iVar2
                                ,param_6);
          uVar10 = (uint)uVar12 & 0xff & uVar10;
        }
      }
      if (local_13c == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x100273c0);
        (*(code *)uVar12)();
      }
      local_118 = 0;
      if (local_13c != (code *)0x0) {
        local_118 = local_d0 / (uint)local_13c;
      }
      if (uVar7 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x100273d4);
        (*(code *)uVar12)();
      }
      local_114 = 0;
      if (uVar7 != 0) {
        local_114 = local_d4 / uVar7;
      }
      local_110 = (code *)0x0;
      if (local_13c != (code *)0x0) {
        local_110 = (code *)(uVar3 / (uint)local_13c);
      }
      local_10c = 0;
      if (uVar7 != 0) {
        local_10c = uVar13 / uVar7;
      }
      uVar12 = FUN_10026008(uVar12,iVar2,param_6,&local_118,local_14c,local_144,local_11c);
      uVar13 = local_f8;
    }
    piVar5 = local_124;
    iVar9 = local_134;
    if (uVar13 < local_12c) {
      local_f8 = uVar7 * uVar13;
      local_f0 = 0;
      iVar1 = local_120 + uVar13 * param_6;
      uVar13 = local_12c + 1;
      local_e4 = (int)local_13c * local_130;
      uVar3 = local_12c;
      if (local_128 == local_130) {
        uVar3 = local_12c + 1;
      }
      uVar3 = uVar3 * uVar7;
      uStack_dc = 1;
      local_e8 = 0;
      local_ec = local_f8;
      local_e0 = uVar3;
      local_d4 = local_e4;
      if (*param_9 != 0) {
        uVar12 = FUN_100260d0(local_134,local_140,*local_124,local_138,*local_148 + 0x1470,&local_f0
                              ,iVar1,param_6);
        uVar10 = (uint)uVar12 & 0xff & uVar10;
        if (*(int *)(iVar9 + 0x1c) - 0x19U < 2) {
          uVar12 = FUN_100260d0(iVar9,local_140,*piVar5,local_fc,*local_148 + 0x1470,&local_f0,iVar1
                                ,param_6);
          uVar10 = (uint)uVar12 & 0xff & uVar10;
        }
      }
      local_118 = 0;
      if (uVar7 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x10027510);
        (*(code *)uVar12)();
      }
      local_114 = 0;
      if (uVar7 != 0) {
        local_114 = local_f8 / uVar7;
      }
      if (local_13c == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x10027528);
        (*(code *)uVar12)();
      }
      local_110 = (code *)0x0;
      if (local_13c != (code *)0x0) {
        local_110 = (code *)(local_d4 / (uint)local_13c);
      }
      local_10c = 0;
      if (uVar7 != 0) {
        local_10c = uVar3 / uVar7;
      }
      uVar12 = FUN_10026008(uVar12,iVar1,param_6,&local_118,local_14c,local_144,local_11c);
      if (local_128 != local_130) {
        uVar13 = local_12c;
      }
    }
    piVar5 = local_124;
    iVar9 = local_134;
    if (local_12c == uVar13) {
      local_f8 = uVar7 * uVar13;
      local_f0 = 0;
      iVar1 = local_120 + uVar13 * param_6;
      uVar13 = uVar7 + local_12c * uVar7;
      uVar3 = (int)local_13c * local_128;
      uStack_dc = 1;
      local_e8 = 0;
      local_ec = local_f8;
      local_e4 = uVar3;
      local_e0 = uVar13;
      if (*param_9 != 0) {
        uVar12 = FUN_100260d0(local_134,local_140,*local_124,local_138,*local_148 + 0x1470,&local_f0
                              ,iVar1,param_6);
        uVar10 = (uint)uVar12 & 0xff & uVar10;
        if (*(int *)(iVar9 + 0x1c) - 0x19U < 2) {
          uVar12 = FUN_100260d0(iVar9,local_140,*piVar5,local_fc,*local_148 + 0x1470,&local_f0,iVar1
                                ,param_6);
          uVar10 = (uint)uVar12 & 0xff & uVar10;
        }
      }
      local_118 = 0;
      if (uVar7 == 0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x1002765c);
        (*(code *)uVar12)();
      }
      local_114 = 0;
      if (uVar7 != 0) {
        local_114 = local_f8 / uVar7;
      }
      if (local_13c == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar12 = SoftwareBreakpoint(0xf004,0x10027670);
        (*(code *)uVar12)();
      }
      local_110 = (code *)0x0;
      if (local_13c != (code *)0x0) {
        local_110 = (code *)(uVar3 / (uint)local_13c);
      }
      local_10c = 0;
      if (uVar7 != 0) {
        local_10c = uVar13 / uVar7;
      }
      FUN_10026008(uVar12,iVar1,param_6,&local_118,local_14c,local_144,local_11c);
    }
  }
  FUN_10025f70(local_134,local_100,local_d8);
LAB_100276ac:
  uVar13 = *(uint *)(local_134 + 0x14) >> (ulonglong)(local_100 & 0x1f);
  if (uVar13 == 0) {
    uVar13 = 1;
  }
  (*(code *)PTR_FUN_100c92cc)(local_c4,0,*local_c8 * uVar7,uVar13,uVar7 + *local_cc * uVar7);
  return uVar10;
}

