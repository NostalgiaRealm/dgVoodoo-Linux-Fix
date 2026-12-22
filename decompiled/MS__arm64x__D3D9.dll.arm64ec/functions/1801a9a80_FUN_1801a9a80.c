/*
 * FUN_1801a9a80 at 1801a9a80
 * undefined FUN_1801a9a80(void)
 * Address ranges: 1801a9a80-1801aa3fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801a9a80(longlong param_1,longlong param_2,uint param_3,int param_4,longlong param_5,
                  int param_6,int *param_7,undefined8 param_8,undefined1 *param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  int iVar5;
  uint uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint *puVar10;
  undefined8 uVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint local_138;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  undefined4 uStack_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  int local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  longlong local_100;
  longlong local_f8;
  undefined8 local_f0;
  uint local_e8;
  uint local_e4;
  int local_e0;
  uint local_dc;
  code *local_d8;
  undefined8 local_d0;
  longlong local_c8;
  int local_c0;
  uint local_bc;
  uint local_b8;
  longlong local_b0;
  int *local_a8;
  undefined8 uStack_a0;
  int local_98 [6];
  undefined1 auStack_80 [48];
  uint local_50;
  
  uVar6 = 0;
  local_d8 = (code *)__hybrid_os_arm64x_dispatch_icall;
  local_10c = param_3;
  local_100 = param_2;
  local_f8 = param_5;
  local_e0 = param_4;
  local_c8 = param_1;
  local_a8 = param_7;
  uStack_a0 = param_8;
  uVar7 = (*(code *)__hybrid_os_arm64x_dispatch_icall)();
  iVar5 = (*extraout_x11)(uVar7,local_98,0);
  if (iVar5 < 0) {
    return 0;
  }
  local_114 = local_10c + *(int *)(param_1 + 0x3c) * local_e0;
  FUN_1801a8958(param_1,&local_138,local_10c,local_e0);
  uVar3 = local_12c;
  iVar5 = *param_7;
  uVar12 = param_7[1];
  local_118 = param_7[2];
  uVar1 = param_7[3];
  uVar15 = 1;
  *param_9 = 1;
  local_110 = local_128;
  local_108 = uVar12;
  if (((*(int *)(param_1 + 0x44) - 3U < 3) &&
      (*(char *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x20 + 0x6ea
                ) == '\0')) &&
     ((iVar5 != 0 || uVar12 != 0 || ((local_118 != local_128 || (uVar1 != local_12c - 1)))))) {
    uVar7 = (*local_d8)();
    (*extraout_x11_00)(uVar7,auStack_80);
    uVar15 = ~(local_50 >> 1) & 1;
    *param_9 = (char)uVar15;
  }
  lVar9 = local_c8;
  uVar8 = FUN_18021b540(*(longlong *)(local_c8 + 0x58) + 0x12c0);
  if (((((uVar8 & 1) == 0) || (local_98[0] != 4)) || (*(int *)(lVar9 + 0x44) - 3U < 3)) ||
     (uVar8 = FUN_180207348(*(undefined8 *)(*(longlong *)(lVar9 + 0x50) + 0x1b900),
                            *(undefined8 *)(local_100 + 0x14),local_114), (uVar8 & 1) == 0)) {
    uVar6 = 1;
    if (uVar15 == 0) {
      uVar6 = FUN_1801a8790(local_c8);
      uVar6 = uVar6 & 0xff;
      if (uVar6 == 0) goto LAB_1801aa3a8;
    }
    lVar9 = local_c8;
    local_f0 = 0;
    local_120 = 0;
    local_c0 = local_10c + (*(int *)(local_c8 + 0x34) + local_e0) * *(int *)(local_c8 + 0x3c);
    local_d8 = *(code **)(*(longlong *)(local_c8 + 0x58) + 0x1548);
    uVar7 = FUN_1801a89f8(local_c8,local_10c,local_e0,&local_f0,&local_120,0);
    local_108 = local_134;
    local_11c = local_130;
    if (iVar5 != 0) {
      uVar14 = uVar12 * param_6;
      local_138 = local_130 * iVar5;
      local_b0 = local_f8 + (ulonglong)(local_134 * iVar5);
      local_134 = uVar3 * uVar12;
      local_12c = local_110;
      if (uVar1 == uVar12) {
        local_12c = local_118;
      }
      local_12c = local_12c * local_130;
      local_130 = 0;
      uVar13 = uVar3 + uVar12 * uVar3;
      local_d0 = CONCAT44(local_d0._4_4_,uVar12 + 1);
      uStack_124 = 1;
      local_128 = uVar13;
      local_dc = local_12c;
      local_bc = local_134;
      local_b8 = local_138;
      if (uVar15 != 0) {
        uVar7 = FUN_1801a8ca8(lVar9,local_d8,*(undefined8 *)(local_100 + 0x14),local_114,
                              *(longlong *)(lVar9 + 0x58) + 0x1710,&local_138,
                              local_b0 + (ulonglong)uVar14,param_6);
        uVar6 = (uint)uVar7 & 0xff & uVar6;
        if ((*(int *)(lVar9 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
          uVar7 = FUN_1801a8ca8(lVar9,local_d8,*(undefined8 *)(local_100 + 0x14),local_c0,
                                *(longlong *)(lVar9 + 0x58) + 0x1710,&local_138,
                                local_b0 + (ulonglong)uVar14,param_6);
          uVar6 = (uint)uVar7 & 0xff & uVar6;
        }
      }
      if (local_11c == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801aa0b4);
        (*pcVar4)();
      }
      local_138 = 0;
      if (local_11c != 0) {
        local_138 = local_b8 / local_11c;
      }
      if (uVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801aa0c8);
        (*pcVar4)();
      }
      local_134 = 0;
      if (uVar3 != 0) {
        local_134 = local_bc / uVar3;
      }
      local_130 = 0;
      if (local_11c != 0) {
        local_130 = local_dc / local_11c;
      }
      local_12c = 0;
      if (uVar3 != 0) {
        local_12c = uVar13 / uVar3;
      }
      uVar7 = FUN_1801a8bf0(uVar7,local_b0 + (ulonglong)uVar14,param_6,&local_138,local_f0,local_120
                            ,local_108);
      uVar12 = (uint)local_d0;
    }
    lVar9 = local_c8;
    if (uVar12 < uVar1) {
      local_134 = uVar3 * uVar12;
      uVar12 = uVar12 * param_6;
      local_d0 = CONCAT44(local_d0._4_4_,local_134);
      local_138 = 0;
      local_12c = local_11c * local_110;
      local_128 = uVar1;
      if (local_118 == local_110) {
        local_128 = uVar1 + 1;
      }
      local_130 = 0;
      local_128 = local_128 * uVar3;
      uStack_124 = 1;
      local_dc = local_12c;
      local_bc = local_128;
      if (uVar15 != 0) {
        uVar7 = FUN_1801a8ca8(local_c8,local_d8,*(undefined8 *)(local_100 + 0x14),local_114,
                              *(longlong *)(local_c8 + 0x58) + 0x1710,&local_138,
                              local_f8 + (ulonglong)uVar12,param_6);
        uVar6 = (uint)uVar7 & 0xff & uVar6;
        if ((*(int *)(lVar9 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
          uVar7 = FUN_1801a8ca8(lVar9,local_d8,*(undefined8 *)(local_100 + 0x14),local_c0,
                                *(longlong *)(lVar9 + 0x58) + 0x1710,&local_138,
                                local_f8 + (ulonglong)uVar12,param_6);
          uVar6 = (uint)uVar7 & 0xff & uVar6;
        }
      }
      local_138 = 0;
      if (uVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801aa208);
        (*pcVar4)();
      }
      local_134 = 0;
      if (uVar3 != 0) {
        local_134 = (uint)local_d0 / uVar3;
      }
      if (local_11c == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801aa220);
        (*pcVar4)();
      }
      local_130 = 0;
      if (local_11c != 0) {
        local_130 = local_dc / local_11c;
      }
      local_12c = 0;
      if (uVar3 != 0) {
        local_12c = local_bc / uVar3;
      }
      uVar7 = FUN_1801a8bf0(uVar7,local_f8 + (ulonglong)uVar12,param_6,&local_138,local_f0,local_120
                            ,local_108);
      uVar14 = uVar1;
      uVar12 = uVar1 + 1;
      if (local_118 == local_110) goto LAB_1801aa26c;
    }
    else {
LAB_1801aa26c:
      uVar14 = uVar12;
      if (uVar1 != uVar14) goto LAB_1801aa398;
    }
    lVar9 = local_c8;
    uVar13 = uVar14 * param_6;
    local_134 = uVar3 * uVar14;
    uVar12 = uVar3 + uVar1 * uVar3;
    local_d0 = CONCAT44(local_d0._4_4_,local_134);
    local_138 = 0;
    local_12c = local_11c * local_118;
    local_130 = 0;
    uStack_124 = 1;
    local_128 = uVar12;
    local_dc = local_12c;
    if (uVar15 != 0) {
      uVar7 = FUN_1801a8ca8(local_c8,local_d8,*(undefined8 *)(local_100 + 0x14),local_114,
                            *(longlong *)(local_c8 + 0x58) + 0x1710,&local_138,
                            local_f8 + (ulonglong)uVar13,param_6);
      uVar6 = (uint)uVar7 & 0xff & uVar6;
      if ((*(int *)(lVar9 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
        uVar7 = FUN_1801a8ca8(lVar9,local_d8,*(undefined8 *)(local_100 + 0x14),local_c0,
                              *(longlong *)(lVar9 + 0x58) + 0x1710,&local_138,
                              local_f8 + (ulonglong)uVar13,param_6);
        uVar6 = (uint)uVar7 & 0xff & uVar6;
      }
    }
    local_138 = 0;
    if (uVar3 == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801aa350);
      (*pcVar4)();
    }
    local_134 = 0;
    if (uVar3 != 0) {
      local_134 = (uint)local_d0 / uVar3;
    }
    if (local_11c == 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801aa368);
      (*pcVar4)();
    }
    local_130 = 0;
    if (local_11c != 0) {
      local_130 = local_dc / local_11c;
    }
    local_12c = 0;
    if (uVar3 != 0) {
      local_12c = uVar12 / uVar3;
    }
    puVar10 = &local_138;
    lVar9 = local_f8 + (ulonglong)uVar13;
    uVar11 = local_f0;
    uVar15 = local_120;
    uVar12 = local_108;
LAB_1801aa390:
    FUN_1801a8bf0(uVar7,lVar9,param_6,puVar10,uVar11,uVar15,uVar12);
  }
  else {
    uVar8 = FUN_1801a6a90(local_100,local_114);
    if ((uVar8 & 1) == 0) goto LAB_1801aa3a8;
    local_f0 = 0;
    local_120 = 0;
    FUN_1801a89f8(lVar9,local_10c,local_e0,&local_f0,&local_120,0);
    uVar15 = local_120;
    uVar14 = local_130;
    uVar6 = 1;
    local_11c = local_134;
    local_d0 = local_f0;
    if (iVar5 != 0) {
      local_138 = local_130 * iVar5;
      lVar9 = local_f8 + (ulonglong)(local_134 * iVar5);
      local_134 = uVar3 * local_108;
      uVar12 = local_108 * param_6;
      local_12c = local_110;
      if (uVar1 == local_108) {
        local_12c = local_118;
      }
      local_12c = local_12c * local_130;
      local_130 = 0;
      local_120 = local_108 + 1;
      local_128 = uVar3 * local_120;
      uStack_124 = 1;
      uVar7 = (*local_d8)();
      uVar7 = (*extraout_x11_01)(uVar7,local_114,&local_138,lVar9 + (ulonglong)uVar12,param_6,0);
      uVar6 = ~(uint)uVar7 >> 0x1f;
      if (uVar14 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801a9d10);
        (*pcVar4)();
      }
      uVar13 = 0;
      if (uVar14 != 0) {
        uVar13 = local_138 / uVar14;
      }
      local_f0 = CONCAT44(local_f0._4_4_,uVar13);
      if (uVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801a9d24);
        (*pcVar4)();
      }
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = local_134 / uVar3;
      }
      local_f0 = CONCAT44(uVar2,uVar13);
      local_e8 = 0;
      if (uVar14 != 0) {
        local_e8 = local_12c / uVar14;
      }
      local_e4 = 0;
      if (uVar3 != 0) {
        local_e4 = local_128 / uVar3;
      }
      FUN_1801a8bf0(uVar7,lVar9 + (ulonglong)uVar12,param_6,&local_f0,local_d0,uVar15,local_11c);
      uVar12 = local_120;
    }
    if (uVar12 < uVar1) {
      local_134 = uVar3 * uVar12;
      local_138 = 0;
      local_12c = uVar14 * local_110;
      local_128 = uVar1;
      if (local_118 == local_110) {
        local_128 = uVar1 + 1;
      }
      local_130 = 0;
      local_128 = local_128 * uVar3;
      uStack_124 = 1;
      uVar7 = (*local_d8)();
      uVar7 = (*extraout_x11_02)(uVar7,local_114,&local_138,local_f8 + (ulonglong)(uVar12 * param_6)
                                 ,param_6,0);
      uVar6 = uVar6 & ~(uint)uVar7 >> 0x1f;
      if (uVar14 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801a9df0);
        (*pcVar4)();
      }
      uVar13 = 0;
      if (uVar14 != 0) {
        uVar13 = local_138 / uVar14;
      }
      local_f0 = CONCAT44(local_f0._4_4_,uVar13);
      if (uVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801a9e04);
        (*pcVar4)();
      }
      uVar2 = 0;
      if (uVar3 != 0) {
        uVar2 = local_134 / uVar3;
      }
      local_f0 = CONCAT44(uVar2,uVar13);
      local_e8 = 0;
      if (uVar14 != 0) {
        local_e8 = local_12c / uVar14;
      }
      local_e4 = 0;
      if (uVar3 != 0) {
        local_e4 = local_128 / uVar3;
      }
      FUN_1801a8bf0(uVar7,local_f8 + (ulonglong)(uVar12 * param_6),param_6,&local_f0,local_d0,uVar15
                    ,local_11c);
      uVar13 = uVar1;
      uVar12 = uVar1 + 1;
      if (local_118 == local_110) goto LAB_1801a9e5c;
LAB_1801a9e60:
      local_134 = uVar3 * uVar13;
      local_128 = uVar3 + uVar1 * uVar3;
      local_138 = 0;
      local_12c = uVar14 * local_118;
      local_130 = 0;
      uStack_124 = 1;
      uVar7 = (*local_d8)();
      uVar7 = (*extraout_x11_03)(uVar7,local_114,&local_138,local_f8 + (ulonglong)(uVar13 * param_6)
                                 ,param_6,0);
      uVar6 = uVar6 & ~(uint)uVar7 >> 0x1f;
      if (uVar14 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801a9ed4);
        (*pcVar4)();
      }
      uVar12 = 0;
      if (uVar14 != 0) {
        uVar12 = local_138 / uVar14;
      }
      local_f0 = CONCAT44(local_f0._4_4_,uVar12);
      if (uVar3 == 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0xf004,0x1801a9ee8);
        (*pcVar4)();
      }
      uVar1 = 0;
      if (uVar3 != 0) {
        uVar1 = local_134 / uVar3;
      }
      local_f0 = CONCAT44(uVar1,uVar12);
      puVar10 = (uint *)&local_f0;
      local_e8 = 0;
      if (uVar14 != 0) {
        local_e8 = local_12c / uVar14;
      }
      local_e4 = 0;
      if (uVar3 != 0) {
        local_e4 = local_128 / uVar3;
      }
      lVar9 = local_f8 + (ulonglong)(uVar13 * param_6);
      uVar11 = local_d0;
      uVar12 = local_11c;
      goto LAB_1801aa390;
    }
LAB_1801a9e5c:
    uVar13 = uVar12;
    if (uVar1 == uVar13) goto LAB_1801a9e60;
  }
LAB_1801aa398:
  FUN_1801a8b78(local_c8,local_10c,local_e0);
LAB_1801aa3a8:
  uVar15 = *(uint *)(local_c8 + 0x24) >> (ulonglong)(local_10c & 0x1f);
  if (uVar15 == 0) {
    uVar15 = 1;
  }
  thunk_FUN_18021d300(uStack_a0,0,local_a8[1] * uVar3,uVar15,uVar3 + local_a8[3] * uVar3);
  return uVar6;
}

