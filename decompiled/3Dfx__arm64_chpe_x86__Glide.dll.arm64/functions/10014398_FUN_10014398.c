/*
 * FUN_10014398 at 10014398
 * undefined FUN_10014398(void)
 * Address ranges: 10014398-10014c37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

byte FUN_10014398(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  code *pcVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  byte bVar12;
  uint uVar13;
  int local_6c;
  uint local_68;
  uint local_64;
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_6c = 0;
  local_68 = 0;
  local_5c = param_1 + 0xef;
  local_58 = param_1 + 0x1fb;
  local_54 = param_1 + 0x1ff;
  local_50 = param_1 + 0x203;
  local_4c = param_1 + 0x207;
  local_48 = param_1 + 0x20b;
  bVar4 = 1;
  local_60 = param_3;
LAB_100143f4:
  (*pcVar2)();
  uVar5 = (*extraout_w11)(param_2);
  uVar13 = local_68;
  if (uVar5 <= local_68) {
    return bVar4;
  }
  (*pcVar2)();
  iVar6 = (*extraout_w11_00)(param_2,uVar13);
  if (iVar6 == 0) {
    bVar12 = 1;
    bVar3 = 1;
    local_64 = 0;
    uVar13 = 0;
    do {
      (*pcVar2)();
      uVar5 = local_68;
      uVar7 = (*extraout_w11_01)(param_2,local_68);
      if (uVar7 <= uVar13) {
        bVar4 = bVar12;
        if (local_64 == 0) {
          local_6c = 0x287;
        }
        else if ((((((((local_6c != 0x287) && (local_6c != 0x286)) && (local_6c != 0x285)) &&
                    ((local_6c != 0x283 && (local_6c != 0x282)))) && (local_6c != 0x281)) &&
                  (((local_6c != 0x280 && (local_6c != 0x279)) &&
                   ((local_6c != 0x278 &&
                    (((local_6c != 0x277 && (local_6c != 0x276)) && (local_6c != 0x275)))))))) &&
                 ((local_6c != 0x274 && (local_6c != 0x273)))) &&
                ((local_6c != 0x270 &&
                 (((local_6c != 0x263 && (local_6c != 0x262)) &&
                  ((local_6c != 0x261 && ((local_6c != 0x260 && (bVar4 = 0, local_6c == 0x255)))))))
                 ))) {
          bVar4 = bVar3;
        }
        break;
      }
      (*pcVar2)();
      uVar8 = (*extraout_w11_02)(param_2,uVar5,uVar13);
      (*pcVar2)();
      iVar6 = (*extraout_w11_03)(param_2,uVar5,uVar13);
      (*pcVar2)();
      iVar9 = (*extraout_w11_04)(param_2,uVar5,uVar13);
      uVar11 = FUN_10084060(uVar8,s_version_1009fb48);
      if ((int)uVar11 != 0) goto LAB_10014bf4;
      if (iVar9 == 0 && iVar6 != 0) {
        bVar3 = FUN_10010948(uVar11,param_2,uVar5,uVar13,&local_6c,iVar6);
        local_64 = (uint)bVar3;
        bVar12 = bVar3;
      }
      uVar13 = uVar13 + 1;
      bVar4 = bVar3;
    } while (bVar3 != 0);
  }
  else {
    iVar9 = FUN_10084060(iVar6,s_general_100a08e0);
    if (iVar9 == 0) {
      bVar4 = FUN_10010e28(local_60,param_1,param_2,uVar13,local_6c);
    }
    else {
      iVar9 = FUN_10084060(iVar6,s_glide_100a08e8);
      if (iVar9 == 0) {
        bVar4 = FUN_100115d8(local_60,param_1,param_2,uVar13,local_6c);
      }
      else {
        iVar9 = FUN_10084060(iVar6,s_directx_100a08f0);
        if (iVar9 == 0) {
          bVar4 = FUN_10011c70(local_60,param_1,param_2,uVar13,local_6c);
        }
        else {
          iVar9 = FUN_10084060(iVar6,s_glideext_100a08f8);
          if (iVar9 == 0) {
            bVar4 = 1;
            uVar13 = 0;
            do {
              while( true ) {
                (*pcVar2)();
                uVar5 = local_68;
                uVar7 = (*extraout_w11_05)(param_2,local_68);
                if (uVar7 <= uVar13) goto LAB_10014c00;
                (*pcVar2)();
                local_64 = (*extraout_w11_06)(param_2,uVar5,uVar13);
                (*pcVar2)();
                uVar7 = (*extraout_w11_07)(param_2,uVar5,uVar13);
                (*pcVar2)();
                iVar6 = (*extraout_w11_08)(param_2,uVar5,uVar13);
                iVar9 = FUN_10084060(local_64,s_ditheringeffect_1009ff70);
                if (iVar9 != 0) break;
                if (iVar6 != 0) {
LAB_10014974:
                  bVar4 = 0;
                  goto LAB_10014c00;
                }
                if (uVar7 != 1) {
LAB_10014920:
                  bVar4 = 1;
                  if (uVar7 < 2) goto LAB_10014968;
LAB_10014924:
                  bVar4 = 0;
                  goto LAB_10014968;
                }
                (*pcVar2)();
                uVar8 = (*extraout_w11_09)(param_2,uVar5,uVar13,0);
                iVar6 = FUN_10084060(uVar8,s_pure32bit_1009ff80);
                if (iVar6 == 0) {
                  puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_100148d0:
                  *puVar1 = 0;
                }
                else {
                  iVar6 = FUN_10084060(uVar8,s_dither2x2_1009ff90);
                  if (iVar6 == 0) {
                    puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_100148f0:
                    uVar8 = 1;
                  }
                  else {
                    iVar6 = FUN_10084060(uVar8,s_dither4x4_1009ffa0);
                    if (iVar6 != 0) goto LAB_10014924;
                    puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_10014910:
                    uVar8 = 2;
                  }
                  *puVar1 = uVar8;
                }
                bVar4 = 1;
                uVar13 = uVar13 + 1;
              }
              iVar9 = FUN_10084060(local_64,s_dithering_1009ffb0);
              if (iVar9 == 0) {
                if (iVar6 == 0) {
                  if (uVar7 == 1) {
                    (*pcVar2)();
                    uVar8 = (*extraout_w11_10)(param_2,uVar5,uVar13,0);
                    iVar6 = FUN_10084060(uVar8,s_disabled_1009ffc0);
                    if (iVar6 != 0) {
                      iVar6 = FUN_10084060(uVar8,s_appdriven_1009fb28);
                      if (iVar6 != 0) {
                        iVar6 = FUN_10084060(uVar8,s_forcealways_1009ffd0);
                        if (iVar6 != 0) goto LAB_10014924;
                        puVar1 = (undefined4 *)(param_1 + 0xeb);
                        goto LAB_10014910;
                      }
                      puVar1 = (undefined4 *)(param_1 + 0xeb);
                      goto LAB_100148f0;
                    }
                    puVar1 = (undefined4 *)(param_1 + 0xeb);
                    goto LAB_100148d0;
                  }
                  goto LAB_10014920;
                }
                goto LAB_10014974;
              }
              uVar11 = FUN_10084060(local_64,s_ditherorderedmatrixsizescale_1009ffe0);
              if ((int)uVar11 == 0) {
                if (iVar6 != 0) goto LAB_10014974;
                bVar4 = 1;
                if (uVar7 != 0) {
                  bVar4 = FUN_10010948(uVar11,param_2,uVar5,uVar13,local_5c,uVar7);
                }
              }
LAB_10014968:
              uVar13 = uVar13 + 1;
            } while (bVar4 != 0);
          }
          else {
            iVar9 = FUN_10084060(iVar6,s_directxext_100a0908);
            if (iVar9 == 0) {
              bVar4 = FUN_100125c8(local_60,param_1,param_2,uVar13,local_6c);
            }
            else {
              iVar9 = FUN_10084060(iVar6,s_generalext_100a0918);
              if (iVar9 == 0) {
                bVar4 = FUN_100134b8(local_60,param_1,param_2,uVar13,local_6c);
              }
              else {
                iVar6 = FUN_10084060(iVar6,s_debug_100a0924);
                uVar13 = local_68;
                if (iVar6 != 0) {
                  return 0;
                }
                bVar4 = 1;
                uVar5 = 0;
                do {
                  (*pcVar2)();
                  uVar7 = (*extraout_w11_11)(param_2,uVar13);
                  if (uVar7 <= uVar5) break;
                  (*pcVar2)();
                  uVar8 = (*extraout_w11_12)(param_2,uVar13,uVar5);
                  (*pcVar2)();
                  iVar9 = (*extraout_w11_13)(param_2,uVar13,uVar5);
                  (*pcVar2)();
                  iVar10 = (*extraout_w11_14)(param_2,uVar13,uVar5);
                  uVar11 = FUN_10084060(uVar8,&DAT_100a08a4);
                  iVar6 = local_58;
                  if ((((int)uVar11 == 0) ||
                      (uVar11 = FUN_10084060(uVar8,s_warning_100a08b0), iVar6 = local_54,
                      (int)uVar11 == 0)) ||
                     (uVar11 = FUN_10084060(uVar8,s_error_100a08b8), iVar6 = local_50,
                     (int)uVar11 == 0)) {
                    if ((iVar10 == 0) && (iVar9 != 0)) {
                      bVar4 = FUN_100142d8(uVar11,param_2,uVar13,uVar5,iVar6,iVar9);
                    }
                  }
                  else {
                    iVar6 = FUN_10084060(uVar8,s_maxtracelevel_100a08c0);
                    if (iVar6 == 0) {
                      if ((iVar10 == 0) && (iVar9 == 1)) {
                        (*pcVar2)();
                        bVar4 = (*extraout_w11_15)(param_2,uVar13,uVar5,0,local_4c);
                      }
                    }
                    else {
                      uVar11 = FUN_10084060(uVar8,s_logtofile_100a08d0);
                      if ((int)uVar11 != 0) goto LAB_10014bf4;
                      if ((iVar10 == 0) && (iVar9 != 0)) {
                        bVar4 = FUN_10010830(uVar11,param_2,uVar13,uVar5,local_48,iVar9);
                      }
                    }
                  }
                  uVar5 = uVar5 + 1;
                } while (bVar4 != 0);
              }
            }
          }
        }
      }
    }
  }
  goto LAB_10014c00;
LAB_10014bf4:
  bVar4 = 0;
LAB_10014c00:
  local_68 = local_68 + 1;
  if (bVar4 == 0) {
    return 0;
  }
  goto LAB_100143f4;
}

