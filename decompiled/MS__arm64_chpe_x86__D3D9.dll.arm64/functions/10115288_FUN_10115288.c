/*
 * FUN_10115288 at 10115288
 * undefined FUN_10115288(void)
 * Address ranges: 10115288-10115b27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

byte FUN_10115288(int param_1,undefined4 param_2,undefined4 param_3)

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
LAB_101152e4:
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
      uVar11 = FUN_10156610(uVar8,s_version_101894a0);
      if ((int)uVar11 != 0) goto LAB_10115ae4;
      if (iVar9 == 0 && iVar6 != 0) {
        bVar3 = FUN_10111838(uVar11,param_2,uVar5,uVar13,&local_6c,iVar6);
        local_64 = (uint)bVar3;
        bVar12 = bVar3;
      }
      uVar13 = uVar13 + 1;
      bVar4 = bVar3;
    } while (bVar3 != 0);
  }
  else {
    iVar9 = FUN_10156610(iVar6,s_general_1018a238);
    if (iVar9 == 0) {
      bVar4 = FUN_10111d18(local_60,param_1,param_2,uVar13,local_6c);
    }
    else {
      iVar9 = FUN_10156610(iVar6,s_glide_1018a240);
      if (iVar9 == 0) {
        bVar4 = FUN_101124c8(local_60,param_1,param_2,uVar13,local_6c);
      }
      else {
        iVar9 = FUN_10156610(iVar6,s_directx_1018a248);
        if (iVar9 == 0) {
          bVar4 = FUN_10112b60(local_60,param_1,param_2,uVar13,local_6c);
        }
        else {
          iVar9 = FUN_10156610(iVar6,s_glideext_1018a250);
          if (iVar9 == 0) {
            bVar4 = 1;
            uVar13 = 0;
            do {
              while( true ) {
                (*pcVar2)();
                uVar5 = local_68;
                uVar7 = (*extraout_w11_05)(param_2,local_68);
                if (uVar7 <= uVar13) goto LAB_10115af0;
                (*pcVar2)();
                local_64 = (*extraout_w11_06)(param_2,uVar5,uVar13);
                (*pcVar2)();
                uVar7 = (*extraout_w11_07)(param_2,uVar5,uVar13);
                (*pcVar2)();
                iVar6 = (*extraout_w11_08)(param_2,uVar5,uVar13);
                iVar9 = FUN_10156610(local_64,s_ditheringeffect_101898c0);
                if (iVar9 != 0) break;
                if (iVar6 != 0) {
LAB_10115864:
                  bVar4 = 0;
                  goto LAB_10115af0;
                }
                if (uVar7 != 1) {
LAB_10115810:
                  bVar4 = 1;
                  if (uVar7 < 2) goto LAB_10115858;
LAB_10115814:
                  bVar4 = 0;
                  goto LAB_10115858;
                }
                (*pcVar2)();
                uVar8 = (*extraout_w11_09)(param_2,uVar5,uVar13,0);
                iVar6 = FUN_10156610(uVar8,s_pure32bit_101898d0);
                if (iVar6 == 0) {
                  puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_101157c0:
                  *puVar1 = 0;
                }
                else {
                  iVar6 = FUN_10156610(uVar8,s_dither2x2_101898e0);
                  if (iVar6 == 0) {
                    puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_101157e0:
                    uVar8 = 1;
                  }
                  else {
                    iVar6 = FUN_10156610(uVar8,s_dither4x4_101898f0);
                    if (iVar6 != 0) goto LAB_10115814;
                    puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_10115800:
                    uVar8 = 2;
                  }
                  *puVar1 = uVar8;
                }
                bVar4 = 1;
                uVar13 = uVar13 + 1;
              }
              iVar9 = FUN_10156610(local_64,s_dithering_10189900);
              if (iVar9 == 0) {
                if (iVar6 == 0) {
                  if (uVar7 == 1) {
                    (*pcVar2)();
                    uVar8 = (*extraout_w11_10)(param_2,uVar5,uVar13,0);
                    iVar6 = FUN_10156610(uVar8,s_disabled_10189910);
                    if (iVar6 != 0) {
                      iVar6 = FUN_10156610(uVar8,s_appdriven_10189480);
                      if (iVar6 != 0) {
                        iVar6 = FUN_10156610(uVar8,s_forcealways_10189920);
                        if (iVar6 != 0) goto LAB_10115814;
                        puVar1 = (undefined4 *)(param_1 + 0xeb);
                        goto LAB_10115800;
                      }
                      puVar1 = (undefined4 *)(param_1 + 0xeb);
                      goto LAB_101157e0;
                    }
                    puVar1 = (undefined4 *)(param_1 + 0xeb);
                    goto LAB_101157c0;
                  }
                  goto LAB_10115810;
                }
                goto LAB_10115864;
              }
              uVar11 = FUN_10156610(local_64,s_ditherorderedmatrixsizescale_10189930);
              if ((int)uVar11 == 0) {
                if (iVar6 != 0) goto LAB_10115864;
                bVar4 = 1;
                if (uVar7 != 0) {
                  bVar4 = FUN_10111838(uVar11,param_2,uVar5,uVar13,local_5c,uVar7);
                }
              }
LAB_10115858:
              uVar13 = uVar13 + 1;
            } while (bVar4 != 0);
          }
          else {
            iVar9 = FUN_10156610(iVar6,s_directxext_1018a260);
            if (iVar9 == 0) {
              bVar4 = FUN_101134b8(local_60,param_1,param_2,uVar13,local_6c);
            }
            else {
              iVar9 = FUN_10156610(iVar6,s_generalext_1018a270);
              if (iVar9 == 0) {
                bVar4 = FUN_101143a8(local_60,param_1,param_2,uVar13,local_6c);
              }
              else {
                iVar6 = FUN_10156610(iVar6,s_debug_1018a27c);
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
                  uVar11 = FUN_10156610(uVar8,&DAT_1018a1fc);
                  iVar6 = local_58;
                  if ((((int)uVar11 == 0) ||
                      (uVar11 = FUN_10156610(uVar8,s_warning_1018a208), iVar6 = local_54,
                      (int)uVar11 == 0)) ||
                     (uVar11 = FUN_10156610(uVar8,s_error_1018a210), iVar6 = local_50,
                     (int)uVar11 == 0)) {
                    if ((iVar10 == 0) && (iVar9 != 0)) {
                      bVar4 = FUN_101151c8(uVar11,param_2,uVar13,uVar5,iVar6,iVar9);
                    }
                  }
                  else {
                    iVar6 = FUN_10156610(uVar8,s_maxtracelevel_1018a218);
                    if (iVar6 == 0) {
                      if ((iVar10 == 0) && (iVar9 == 1)) {
                        (*pcVar2)();
                        bVar4 = (*extraout_w11_15)(param_2,uVar13,uVar5,0,local_4c);
                      }
                    }
                    else {
                      uVar11 = FUN_10156610(uVar8,s_logtofile_1018a228);
                      if ((int)uVar11 != 0) goto LAB_10115ae4;
                      if ((iVar10 == 0) && (iVar9 != 0)) {
                        bVar4 = FUN_10111720(uVar11,param_2,uVar13,uVar5,local_48,iVar9);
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
  goto LAB_10115af0;
LAB_10115ae4:
  bVar4 = 0;
LAB_10115af0:
  local_68 = local_68 + 1;
  if (bVar4 == 0) {
    return 0;
  }
  goto LAB_101152e4;
}

