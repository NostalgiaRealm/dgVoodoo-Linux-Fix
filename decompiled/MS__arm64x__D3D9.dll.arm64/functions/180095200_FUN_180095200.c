/*
 * FUN_180095200 at 180095200
 * undefined FUN_180095200(void)
 * Address ranges: 180095200-180095ac7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_180095200(longlong param_1,longlong param_2,uint param_3,int param_4,longlong param_5,
                  int param_6,int *param_7,undefined8 param_8,undefined1 *param_9)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  uint *puVar12;
  undefined8 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  uint local_108;
  undefined4 uStack_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  undefined8 local_f0;
  uint local_e8;
  uint local_e4;
  int local_e0;
  uint local_dc;
  undefined8 local_d8;
  uint local_d0;
  int local_c8;
  uint local_c4;
  uint local_c0;
  uint local_bc;
  longlong local_b8;
  int *local_b0;
  undefined8 uStack_a8;
  int local_a0 [6];
  undefined1 auStack_88 [48];
  uint local_58;
  
  uVar9 = 0;
  local_f4 = param_3;
  local_e0 = param_4;
  local_b0 = param_7;
  uStack_a8 = param_8;
  iVar7 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x70))
                    (*(longlong **)(param_2 + 0x14),local_a0,0);
  if (iVar7 < 0) {
    return 0;
  }
  local_d0 = local_f4 + *(int *)(param_1 + 0x3c) * local_e0;
  FUN_180094238(param_1,&local_118,local_f4,local_e0);
  uVar5 = local_10c;
  iVar7 = *param_7;
  uVar14 = param_7[1];
  uVar16 = 1;
  uVar2 = param_7[2];
  uVar3 = param_7[3];
  *param_9 = 1;
  local_f8 = local_108;
  local_fc = uVar14;
  if (((*(int *)(param_1 + 0x44) - 3U < 3) &&
      (*(char *)(*(longlong *)(param_1 + 0x50) + (ulonglong)*(uint *)(param_1 + 0x20) * 0x20 + 0x6ea
                ) == '\0')) &&
     ((iVar7 != 0 || uVar14 != 0 || ((uVar2 != local_108 || (uVar3 != local_10c - 1)))))) {
    (**(code **)(**(longlong **)(param_2 + 0x14) + 0x50))(*(longlong **)(param_2 + 0x14),auStack_88)
    ;
    uVar16 = ~(local_58 >> 1) & 1;
    *param_9 = (char)uVar16;
  }
  if ((((*(int *)(*(longlong *)(param_1 + 0x58) + 0x1300) == 0) && (local_a0[0] == 4)) &&
      (2 < *(int *)(param_1 + 0x44) - 3U)) &&
     (uVar10 = FUN_1800edf40(*(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x1b900),
                             *(undefined8 *)(param_2 + 0x14),local_d0), (uVar10 & 1) != 0)) {
    uVar10 = (ulonglong)local_d0;
    if (*(char *)(*(longlong *)(param_2 + 0x24) + uVar10 * 0x20 + 0xc) == '\0') {
      iVar8 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x40))
                        (*(longlong **)(param_2 + 0x14),uVar10,0,0);
      *(byte *)(*(longlong *)(param_2 + 0x24) + uVar10 * 0x20 + 0xc) =
           (byte)~(byte)((uint)iVar8 >> 0x18) >> 7;
      if (iVar8 < 0) goto LAB_180095a6c;
    }
    local_f0 = 0;
    local_11c = 0;
    FUN_1800942d0(param_1,local_f4,local_e0,&local_f0,&local_11c,0);
    uVar16 = local_110;
    uVar4 = local_11c;
    uVar9 = 1;
    local_100 = local_114;
    local_d8 = local_f0;
    if (iVar7 != 0) {
      local_118 = local_110 * iVar7;
      lVar1 = param_5 + (ulonglong)(local_114 * iVar7);
      local_114 = uVar5 * local_fc;
      local_11c = local_fc * param_6;
      local_10c = local_f8;
      if (uVar3 == local_fc) {
        local_10c = uVar2;
      }
      local_10c = local_10c * local_110;
      local_110 = 0;
      local_fc = local_fc + 1;
      local_108 = uVar5 * local_fc;
      uStack_104 = 1;
      uVar11 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x60))
                         (*(longlong **)(param_2 + 0x14),local_d0,&local_118,
                          lVar1 + (ulonglong)local_11c,param_6,0);
      uVar9 = ~(uint)uVar11 >> 0x1f;
      if (uVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180095464);
        (*pcVar6)();
      }
      uVar14 = 0;
      if (uVar16 != 0) {
        uVar14 = local_118 / uVar16;
      }
      local_f0 = CONCAT44(local_f0._4_4_,uVar14);
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180095478);
        (*pcVar6)();
      }
      uVar15 = 0;
      if (uVar5 != 0) {
        uVar15 = local_114 / uVar5;
      }
      local_f0 = CONCAT44(uVar15,uVar14);
      local_e8 = 0;
      if (uVar16 != 0) {
        local_e8 = local_10c / uVar16;
      }
      local_e4 = 0;
      if (uVar5 != 0) {
        local_e4 = local_108 / uVar5;
      }
      FUN_1800944a0(uVar11,lVar1 + (ulonglong)local_11c,param_6,&local_f0,local_d8,uVar4,local_100);
      uVar14 = local_fc;
    }
    if (uVar14 < uVar3) {
      local_114 = uVar5 * uVar14;
      local_11c = uVar14 * param_6;
      local_118 = 0;
      local_10c = uVar16 * local_f8;
      local_110 = 0;
      local_108 = uVar3;
      if (uVar2 == local_f8) {
        local_108 = uVar3 + 1;
      }
      local_108 = local_108 * uVar5;
      uStack_104 = 1;
      uVar11 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x60))
                         (*(longlong **)(param_2 + 0x14),local_d0,&local_118,
                          param_5 + (ulonglong)local_11c,param_6,0);
      uVar9 = uVar9 & ~(uint)uVar11 >> 0x1f;
      if (uVar16 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18009552c);
        (*pcVar6)();
      }
      uVar14 = 0;
      if (uVar16 != 0) {
        uVar14 = local_118 / uVar16;
      }
      local_f0 = CONCAT44(local_f0._4_4_,uVar14);
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180095540);
        (*pcVar6)();
      }
      uVar15 = 0;
      if (uVar5 != 0) {
        uVar15 = local_114 / uVar5;
      }
      local_f0 = CONCAT44(uVar15,uVar14);
      local_e8 = 0;
      if (uVar16 != 0) {
        local_e8 = local_10c / uVar16;
      }
      local_e4 = 0;
      if (uVar5 != 0) {
        local_e4 = local_108 / uVar5;
      }
      FUN_1800944a0(uVar11,param_5 + (ulonglong)local_11c,param_6,&local_f0,local_d8,uVar4,local_100
                   );
      uVar15 = uVar3;
      uVar14 = uVar3 + 1;
      if (uVar2 == local_f8) goto LAB_180095590;
    }
    else {
LAB_180095590:
      uVar15 = uVar14;
      if (uVar3 != uVar15) goto LAB_180095a5c;
    }
    local_114 = uVar5 * uVar15;
    local_108 = uVar5 + uVar3 * uVar5;
    local_11c = uVar15 * param_6;
    local_118 = 0;
    local_10c = uVar16 * uVar2;
    local_110 = 0;
    uStack_104 = 1;
    uVar11 = (**(code **)(**(longlong **)(param_2 + 0x14) + 0x60))
                       (*(longlong **)(param_2 + 0x14),local_d0,&local_118,
                        param_5 + (ulonglong)local_11c,param_6,0);
    uVar9 = uVar9 & ~(uint)uVar11 >> 0x1f;
    if (uVar16 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800955f0);
      (*pcVar6)();
    }
    uVar2 = 0;
    if (uVar16 != 0) {
      uVar2 = local_118 / uVar16;
    }
    local_f0 = CONCAT44(local_f0._4_4_,uVar2);
    if (uVar5 == 0) {
                    /* WARNING: Does not return */
      pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180095604);
      (*pcVar6)();
    }
    uVar14 = 0;
    if (uVar5 != 0) {
      uVar14 = local_114 / uVar5;
    }
    local_f0 = CONCAT44(uVar14,uVar2);
    puVar12 = (uint *)&local_f0;
    local_e8 = 0;
    if (uVar16 != 0) {
      local_e8 = local_10c / uVar16;
    }
    local_e4 = 0;
    uVar13 = local_d8;
    uVar15 = local_11c;
    uVar16 = local_100;
    if (uVar5 != 0) {
      local_e4 = local_108 / uVar5;
    }
LAB_180095a50:
    FUN_1800944a0(uVar11,param_5 + (ulonglong)uVar15,param_6,puVar12,uVar13,uVar4,uVar16);
  }
  else {
    uVar9 = 1;
    if (uVar16 == 0) {
      uVar9 = FUN_180094060(param_1);
      uVar9 = uVar9 & 0xff;
      if (uVar9 == 0) goto LAB_180095a6c;
    }
    local_f0 = 0;
    local_11c = 0;
    local_c8 = local_f4 + (*(int *)(param_1 + 0x34) + local_e0) * *(int *)(param_1 + 0x3c);
    local_d8 = *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0x1548);
    uVar11 = FUN_1800942d0(param_1,local_f4,local_e0,&local_f0,&local_11c,0);
    local_100 = local_110;
    local_fc = local_114;
    if (iVar7 != 0) {
      uVar15 = uVar14 * param_6;
      local_b8 = param_5 + (ulonglong)(local_114 * iVar7);
      local_118 = local_110 * iVar7;
      local_114 = uVar5 * uVar14;
      local_10c = local_f8;
      if (uVar3 == uVar14) {
        local_10c = uVar2;
      }
      local_10c = local_10c * local_110;
      local_dc = uVar14 + 1;
      uVar14 = uVar5 + uVar14 * uVar5;
      uStack_104 = 1;
      local_110 = 0;
      local_108 = uVar14;
      local_c4 = local_114;
      local_c0 = local_10c;
      local_bc = local_118;
      if (uVar16 != 0) {
        uVar11 = FUN_180094558(param_1,local_d8,*(undefined8 *)(param_2 + 0x14),local_d0,
                               *(longlong *)(param_1 + 0x58) + 0x1710,&local_118,
                               local_b8 + (ulonglong)uVar15,param_6);
        uVar9 = (uint)uVar11 & 0xff & uVar9;
        if ((*(int *)(param_1 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
          uVar11 = FUN_180094558(param_1,local_d8,*(undefined8 *)(param_2 + 0x14),local_c8,
                                 *(longlong *)(param_1 + 0x58) + 0x1710,&local_118,
                                 local_b8 + (ulonglong)uVar15,param_6);
          uVar9 = (uint)uVar11 & 0xff & uVar9;
        }
      }
      if (local_100 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800957b0);
        (*pcVar6)();
      }
      local_118 = 0;
      if (local_100 != 0) {
        local_118 = local_bc / local_100;
      }
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800957c4);
        (*pcVar6)();
      }
      local_114 = 0;
      if (uVar5 != 0) {
        local_114 = local_c4 / uVar5;
      }
      local_110 = 0;
      if (local_100 != 0) {
        local_110 = local_c0 / local_100;
      }
      local_10c = 0;
      if (uVar5 != 0) {
        local_10c = uVar14 / uVar5;
      }
      uVar11 = FUN_1800944a0(uVar11,local_b8 + (ulonglong)uVar15,param_6,&local_118,local_f0,
                             local_11c,local_fc);
      uVar14 = local_dc;
    }
    if (uVar14 < uVar3) {
      local_114 = uVar5 * uVar14;
      uVar14 = uVar14 * param_6;
      local_118 = 0;
      local_10c = local_100 * local_f8;
      local_108 = uVar3;
      if (uVar2 == local_f8) {
        local_108 = uVar3 + 1;
      }
      local_110 = 0;
      local_108 = local_108 * uVar5;
      uStack_104 = 1;
      local_dc = local_114;
      local_c4 = local_108;
      local_c0 = local_10c;
      if (uVar16 != 0) {
        uVar11 = FUN_180094558(param_1,local_d8,*(undefined8 *)(param_2 + 0x14),local_d0,
                               *(longlong *)(param_1 + 0x58) + 0x1710,&local_118,
                               param_5 + (ulonglong)uVar14,param_6);
        uVar9 = (uint)uVar11 & 0xff & uVar9;
        if ((*(int *)(param_1 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
          uVar11 = FUN_180094558(param_1,local_d8,*(undefined8 *)(param_2 + 0x14),local_c8,
                                 *(longlong *)(param_1 + 0x58) + 0x1710,&local_118,
                                 param_5 + (ulonglong)uVar14,param_6);
          uVar9 = (uint)uVar11 & 0xff & uVar9;
        }
      }
      local_118 = 0;
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x1800958f0);
        (*pcVar6)();
      }
      local_114 = 0;
      if (uVar5 != 0) {
        local_114 = local_dc / uVar5;
      }
      if (local_100 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180095908);
        (*pcVar6)();
      }
      local_110 = 0;
      if (local_100 != 0) {
        local_110 = local_c0 / local_100;
      }
      local_10c = 0;
      if (uVar5 != 0) {
        local_10c = local_c4 / uVar5;
      }
      uVar11 = FUN_1800944a0(uVar11,param_5 + (ulonglong)uVar14,param_6,&local_118,local_f0,
                             local_11c,local_fc);
      uVar15 = uVar3;
      uVar14 = uVar3 + 1;
      if (uVar2 == local_f8) goto LAB_18009594c;
LAB_180095950:
      local_114 = uVar5 * uVar15;
      uVar15 = uVar15 * param_6;
      uVar14 = uVar5 + uVar3 * uVar5;
      local_118 = 0;
      uVar2 = local_100 * uVar2;
      uStack_104 = 1;
      local_110 = 0;
      local_10c = uVar2;
      local_108 = uVar14;
      local_dc = local_114;
      if (uVar16 != 0) {
        uVar11 = FUN_180094558(param_1,local_d8,*(undefined8 *)(param_2 + 0x14),local_d0,
                               *(longlong *)(param_1 + 0x58) + 0x1710,&local_118,
                               param_5 + (ulonglong)uVar15,param_6);
        uVar9 = (uint)uVar11 & 0xff & uVar9;
        if ((*(int *)(param_1 + 0x2c) - 0x24U & 0xfffffffa) == 0) {
          uVar11 = FUN_180094558(param_1,local_d8,*(undefined8 *)(param_2 + 0x14),local_c8,
                                 *(longlong *)(param_1 + 0x58) + 0x1710,&local_118,
                                 param_5 + (ulonglong)uVar15,param_6);
          uVar9 = (uint)uVar11 & 0xff & uVar9;
        }
      }
      local_118 = 0;
      if (uVar5 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180095a1c);
        (*pcVar6)();
      }
      local_114 = 0;
      if (uVar5 != 0) {
        local_114 = local_dc / uVar5;
      }
      if (local_100 == 0) {
                    /* WARNING: Does not return */
        pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180095a30);
        (*pcVar6)();
      }
      local_110 = 0;
      if (local_100 != 0) {
        local_110 = uVar2 / local_100;
      }
      local_10c = 0;
      if (uVar5 != 0) {
        local_10c = uVar14 / uVar5;
      }
      puVar12 = &local_118;
      uVar13 = local_f0;
      uVar16 = local_fc;
      uVar4 = local_11c;
      goto LAB_180095a50;
    }
LAB_18009594c:
    uVar15 = uVar14;
    if (uVar3 == uVar15) goto LAB_180095950;
  }
LAB_180095a5c:
  FUN_180094438(param_1,local_f4,local_e0);
LAB_180095a6c:
  uVar16 = *(uint *)(param_1 + 0x24) >> (ulonglong)(local_f4 & 0x1f);
  if (uVar16 == 0) {
    uVar16 = 1;
  }
  (*__imp_USER32_dll_SetRect)(uStack_a8,0,local_b0[1] * uVar5,uVar16,uVar5 + local_b0[3] * uVar5);
  return uVar9;
}

