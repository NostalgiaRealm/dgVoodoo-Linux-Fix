/*
 * FUN_100cf958 at 100cf958
 * undefined FUN_100cf958(void)
 * Address ranges: 100cf958-100d0353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100cf958(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6,
                 int *param_7,undefined4 param_8,byte *param_9)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  code *pcVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar14;
  undefined1 auVar15 [16];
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
  undefined4 *local_124;
  int local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  code *local_110;
  uint local_10c;
  int iStack_108;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  undefined4 local_f0;
  uint local_ec;
  uint local_e8;
  undefined4 uStack_e4;
  int local_e0;
  int local_dc;
  uint local_d8;
  int local_d4;
  int *local_d0;
  uint local_cc;
  undefined4 local_c8;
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
  
  local_124 = (undefined4 *)(param_2 + 0xc);
  uVar11 = 0;
  local_13c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_134 = param_1;
  local_120 = param_5;
  local_100 = param_3;
  local_e0 = param_4;
  local_d4 = param_2;
  local_d0 = param_7;
  local_c8 = param_8;
  uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar10 = (*extraout_w11)(uVar9,local_90,0);
  if (iVar10 < 0) {
    return 0;
  }
  local_148 = (int *)(param_1 + 0x2c);
  local_138 = param_3 + *local_148 * param_4;
  FUN_100ce908(param_1,&local_118,param_3,param_4);
  uVar8 = local_10c;
  iVar10 = *local_d0;
  local_128 = local_d0[2];
  uVar14 = local_d0[1];
  local_12c = local_d0[3];
  *param_9 = 1;
  local_14c = (int *)(param_1 + 0x34);
  local_130 = iStack_108;
  local_11c = uVar14;
  if (((*local_14c - 3U < 3) &&
      (*(char *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x18 + 0x532) == '\0')) &&
     ((iVar10 != 0 || uVar14 != 0 || ((local_128 != iStack_108 || (local_12c != local_10c - 1))))))
  {
    uVar9 = (*local_13c)();
    (*extraout_w11_00)(uVar9,auStack_78);
    *param_9 = ~(byte)(local_48 >> 1) & 1;
  }
  iVar1 = local_134;
  local_144 = (int *)(local_134 + 0x44);
  if ((((*(int *)(*local_144 + 0x1200) == 0) && (local_90[0] == 4)) && (2 < *local_14c - 3U)) &&
     (uVar12 = FUN_1013f5d8(*(undefined4 *)(*(int *)(local_134 + 0x40) + 0x176c0),*local_124,
                            local_138), (uVar12 & 1) != 0)) {
    uVar12 = FUN_100cbe00(local_d4,local_138);
    if ((uVar12 & 1) == 0) goto LAB_100d02e0;
    local_14c = (int *)0x0;
    local_148 = (int *)0x0;
    FUN_100ce9f0(iVar1,local_100,local_e0,&local_14c,&local_148,0);
    pcVar7 = local_110;
    piVar5 = local_14c;
    uVar11 = 1;
    local_144 = local_148;
    local_140 = local_114;
    if (iVar10 != 0) {
      iVar1 = local_120 + local_11c * param_6 + local_114 * iVar10;
      local_c0 = (int)local_110 * iVar10;
      local_bc = uVar8 * local_11c;
      iVar10 = local_130;
      if (local_12c == local_11c) {
        iVar10 = local_128;
      }
      local_b4 = iVar10 * (int)local_110;
      uVar14 = local_11c + 1;
      local_b0 = uVar8 * uVar14;
      local_b8 = 0;
      uStack_ac = 1;
      uVar9 = (*local_13c)();
      uVar13 = (*extraout_w11_01)(uVar9,local_138,&local_c0,iVar1,param_6,0);
      uVar11 = ~(uint)uVar13 >> 0x1f;
      if (local_110 == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100cfc3c);
        (*(code *)uVar13)();
      }
      local_118 = 0;
      if (local_110 != (code *)0x0) {
        local_118 = local_c0 / (uint)local_110;
      }
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100cfc50);
        (*(code *)uVar13)();
      }
      local_114 = 0;
      if (uVar8 != 0) {
        local_114 = local_bc / uVar8;
      }
      pcVar4 = (code *)0x0;
      if (local_110 != (code *)0x0) {
        pcVar4 = (code *)(local_b4 / (uint)local_110);
      }
      local_10c = 0;
      if (uVar8 != 0) {
        local_10c = local_b0 / uVar8;
      }
      local_110 = pcVar4;
      FUN_100cec40(uVar13,iVar1,param_6,&local_118,piVar5,local_144,local_140);
    }
    iVar10 = local_128;
    uVar3 = local_12c;
    if (uVar14 < local_12c) {
      local_a4 = uVar8 * uVar14;
      local_a8 = 0;
      local_9c = (int)pcVar7 * local_130;
      local_14c = (int *)(local_120 + uVar14 * param_6);
      local_a0 = 0;
      local_98 = local_12c;
      if (local_128 == local_130) {
        local_98 = local_12c + 1;
      }
      local_98 = local_98 * uVar8;
      uStack_94 = 1;
      auVar15 = (*local_13c)();
      uVar13 = (*extraout_w11_02)(auVar15._0_8_ & 0xffffffff,local_138,&local_a8,
                                  auVar15._8_8_ & 0xffffffff,param_6,0);
      uVar11 = uVar11 & ~(uint)uVar13 >> 0x1f;
      if (pcVar7 == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100cfd20);
        (*(code *)uVar13)();
      }
      local_118 = 0;
      if (pcVar7 != (code *)0x0) {
        local_118 = local_a8 / (uint)pcVar7;
      }
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100cfd34);
        (*(code *)uVar13)();
      }
      local_114 = 0;
      if (uVar8 != 0) {
        local_114 = local_a4 / uVar8;
      }
      local_110 = (code *)0x0;
      if (pcVar7 != (code *)0x0) {
        local_110 = (code *)(local_9c / (uint)pcVar7);
      }
      local_10c = 0;
      if (uVar8 != 0) {
        local_10c = local_98 / uVar8;
      }
      FUN_100cec40(uVar13,local_14c,param_6,&local_118,piVar5,local_144,local_140);
      uVar14 = uVar3;
      if (iVar10 == local_130) {
        uVar14 = uVar3 + 1;
      }
    }
    if (local_12c == uVar14) {
      local_f4 = uVar8 * uVar14;
      local_e8 = uVar8 + local_12c * uVar8;
      local_f8 = 0;
      local_ec = (int)pcVar7 * local_128;
      local_14c = (int *)(local_120 + uVar14 * param_6);
      local_f0 = 0;
      uStack_e4 = 1;
      auVar15 = (*local_13c)();
      uVar13 = (*extraout_w11_03)(auVar15._0_8_ & 0xffffffff,local_138,&local_f8,
                                  auVar15._8_8_ & 0xffffffff,param_6,0);
      uVar11 = uVar11 & ~(uint)uVar13 >> 0x1f;
      if (pcVar7 == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100cfdfc);
        (*(code *)uVar13)();
      }
      local_118 = 0;
      if (pcVar7 != (code *)0x0) {
        local_118 = local_f8 / (uint)pcVar7;
      }
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100cfe10);
        (*(code *)uVar13)();
      }
      local_114 = 0;
      if (uVar8 != 0) {
        local_114 = local_f4 / uVar8;
      }
      local_110 = (code *)0x0;
      if (pcVar7 != (code *)0x0) {
        local_110 = (code *)(local_ec / (uint)pcVar7);
      }
      local_10c = 0;
      if (uVar8 != 0) {
        local_10c = local_e8 / uVar8;
      }
      FUN_100cec40(uVar13,local_14c,param_6,&local_118,piVar5,local_144,local_140);
    }
  }
  else {
    uVar11 = 1;
    if (*param_9 == 0) {
      uVar11 = FUN_100ce680(local_134);
      uVar11 = uVar11 & 0xff;
      if (uVar11 == 0) goto LAB_100d02e0;
    }
    iVar1 = local_134;
    piVar5 = local_148;
    local_14c = (int *)0x0;
    local_148 = (int *)0x0;
    local_dc = local_100 + (*(int *)(local_134 + 0x24) + local_e0) * *piVar5;
    local_140 = *(uint *)(*local_144 + 0x1344);
    uVar13 = FUN_100ce9f0(local_134,local_100,local_e0,&local_14c,&local_148,0);
    puVar6 = local_124;
    local_13c = local_110;
    local_11c = local_114;
    if (iVar10 != 0) {
      iVar2 = local_120 + uVar14 * param_6 + local_114 * iVar10;
      local_f8 = (int)local_110 * iVar10;
      local_f4 = uVar8 * uVar14;
      iVar10 = local_130;
      if (local_12c == uVar14) {
        iVar10 = local_128;
      }
      uVar3 = iVar10 * (int)local_110;
      local_fc = uVar14 + 1;
      uVar14 = uVar8 + uVar14 * uVar8;
      local_f0 = 0;
      uStack_e4 = 1;
      local_ec = uVar3;
      local_e8 = uVar14;
      local_d8 = local_f4;
      local_cc = local_f8;
      if (*param_9 != 0) {
        uVar13 = FUN_100ced08(iVar1,local_140,*local_124,local_138,*local_144 + 0x1470,&local_f8,
                              iVar2,param_6);
        uVar11 = (uint)uVar13 & 0xff & uVar11;
        if ((*(int *)(iVar1 + 0x1c) - 0x24U & 0xfffffffa) == 0) {
          uVar13 = FUN_100ced08(iVar1,local_140,*puVar6,local_dc,*local_144 + 0x1470,&local_f8,iVar2
                                ,param_6);
          uVar11 = (uint)uVar13 & 0xff & uVar11;
        }
      }
      if (local_13c == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100cffe8);
        (*(code *)uVar13)();
      }
      local_118 = 0;
      if (local_13c != (code *)0x0) {
        local_118 = local_cc / (uint)local_13c;
      }
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100cfffc);
        (*(code *)uVar13)();
      }
      local_114 = 0;
      if (uVar8 != 0) {
        local_114 = local_d8 / uVar8;
      }
      local_110 = (code *)0x0;
      if (local_13c != (code *)0x0) {
        local_110 = (code *)(uVar3 / (uint)local_13c);
      }
      local_10c = 0;
      if (uVar8 != 0) {
        local_10c = uVar14 / uVar8;
      }
      uVar13 = FUN_100cec40(uVar13,iVar2,param_6,&local_118,local_14c,local_148,local_11c);
      uVar14 = local_fc;
    }
    puVar6 = local_124;
    iVar10 = local_134;
    if (uVar14 < local_12c) {
      local_fc = uVar8 * uVar14;
      local_f8 = 0;
      iVar1 = local_120 + uVar14 * param_6;
      uVar14 = local_12c + 1;
      local_ec = (int)local_13c * local_130;
      uVar3 = local_12c;
      if (local_128 == local_130) {
        uVar3 = local_12c + 1;
      }
      uVar3 = uVar3 * uVar8;
      uStack_e4 = 1;
      local_f0 = 0;
      local_f4 = local_fc;
      local_e8 = uVar3;
      local_d8 = local_ec;
      if (*param_9 != 0) {
        uVar13 = FUN_100ced08(local_134,local_140,*local_124,local_138,*local_144 + 0x1470,&local_f8
                              ,iVar1,param_6);
        uVar11 = (uint)uVar13 & 0xff & uVar11;
        if ((*(int *)(iVar10 + 0x1c) - 0x24U & 0xfffffffa) == 0) {
          uVar13 = FUN_100ced08(iVar10,local_140,*puVar6,local_dc,*local_144 + 0x1470,&local_f8,
                                iVar1,param_6);
          uVar11 = (uint)uVar13 & 0xff & uVar11;
        }
      }
      local_118 = 0;
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100d0138);
        (*(code *)uVar13)();
      }
      local_114 = 0;
      if (uVar8 != 0) {
        local_114 = local_fc / uVar8;
      }
      if (local_13c == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100d0150);
        (*(code *)uVar13)();
      }
      local_110 = (code *)0x0;
      if (local_13c != (code *)0x0) {
        local_110 = (code *)(local_d8 / (uint)local_13c);
      }
      local_10c = 0;
      if (uVar8 != 0) {
        local_10c = uVar3 / uVar8;
      }
      uVar13 = FUN_100cec40(uVar13,iVar1,param_6,&local_118,local_14c,local_148,local_11c);
      if (local_128 != local_130) {
        uVar14 = local_12c;
      }
    }
    iVar10 = local_134;
    if (local_12c == uVar14) {
      local_fc = uVar8 * uVar14;
      local_f8 = 0;
      iVar1 = local_120 + uVar14 * param_6;
      uVar14 = uVar8 + local_12c * uVar8;
      uVar3 = (int)local_13c * local_128;
      uStack_e4 = 1;
      local_f0 = 0;
      local_f4 = local_fc;
      local_ec = uVar3;
      local_e8 = uVar14;
      if (*param_9 != 0) {
        uVar13 = FUN_100ced08(local_134,local_140,*local_124,local_138,*local_144 + 0x1470,&local_f8
                              ,iVar1,param_6);
        uVar11 = (uint)uVar13 & 0xff & uVar11;
        if ((*(int *)(iVar10 + 0x1c) - 0x24U & 0xfffffffa) == 0) {
          uVar13 = FUN_100ced08(iVar10,local_140,*(undefined4 *)(local_d4 + 0xc),local_dc,
                                *(int *)(iVar10 + 0x44) + 0x1470,&local_f8,iVar1,param_6);
          uVar11 = (uint)uVar13 & 0xff & uVar11;
        }
      }
      local_118 = 0;
      if (uVar8 == 0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100d0290);
        (*(code *)uVar13)();
      }
      local_114 = 0;
      if (uVar8 != 0) {
        local_114 = local_fc / uVar8;
      }
      if (local_13c == (code *)0x0) {
                    /* WARNING: Does not return */
        uVar13 = SoftwareBreakpoint(0xf004,0x100d02a4);
        (*(code *)uVar13)();
      }
      local_110 = (code *)0x0;
      if (local_13c != (code *)0x0) {
        local_110 = (code *)(uVar3 / (uint)local_13c);
      }
      local_10c = 0;
      if (uVar8 != 0) {
        local_10c = uVar14 / uVar8;
      }
      FUN_100cec40(uVar13,iVar1,param_6,&local_118,local_14c,local_148,local_11c);
    }
  }
  FUN_100ceba8(local_134,local_100,local_e0);
LAB_100d02e0:
  uVar14 = *(uint *)(local_134 + 0x14) >> (ulonglong)(local_100 & 0x1f);
  if (uVar14 == 0) {
    uVar14 = 1;
  }
  (*(code *)PTR_FUN_10191270)(local_c8,0,local_d0[1] * uVar8,uVar14,uVar8 + local_d0[3] * uVar8);
  return uVar11;
}

