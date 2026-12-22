/*
 * FUN_100de678 at 100de678
 * undefined FUN_100de678(void)
 * Address ranges: 100de678-100def17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

byte FUN_100de678(int param_1,undefined4 param_2,undefined4 param_3)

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
LAB_100de6d4:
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
      uVar11 = FUN_1011e530(uVar8,s_version_1014c690);
      if ((int)uVar11 != 0) goto LAB_100deed4;
      if (iVar9 == 0 && iVar6 != 0) {
        bVar3 = FUN_100dac28(uVar11,param_2,uVar5,uVar13,&local_6c,iVar6);
        local_64 = (uint)bVar3;
        bVar12 = bVar3;
      }
      uVar13 = uVar13 + 1;
      bVar4 = bVar3;
    } while (bVar3 != 0);
  }
  else {
    iVar9 = FUN_1011e530(iVar6,s_general_1014d428);
    if (iVar9 == 0) {
      bVar4 = FUN_100db108(local_60,param_1,param_2,uVar13,local_6c);
    }
    else {
      iVar9 = FUN_1011e530(iVar6,s_glide_1014d430);
      if (iVar9 == 0) {
        bVar4 = FUN_100db8b8(local_60,param_1,param_2,uVar13,local_6c);
      }
      else {
        iVar9 = FUN_1011e530(iVar6,s_directx_1014d438);
        if (iVar9 == 0) {
          bVar4 = FUN_100dbf50(local_60,param_1,param_2,uVar13,local_6c);
        }
        else {
          iVar9 = FUN_1011e530(iVar6,s_glideext_1014d440);
          if (iVar9 == 0) {
            bVar4 = 1;
            uVar13 = 0;
            do {
              while( true ) {
                (*pcVar2)();
                uVar5 = local_68;
                uVar7 = (*extraout_w11_05)(param_2,local_68);
                if (uVar7 <= uVar13) goto LAB_100deee0;
                (*pcVar2)();
                local_64 = (*extraout_w11_06)(param_2,uVar5,uVar13);
                (*pcVar2)();
                uVar7 = (*extraout_w11_07)(param_2,uVar5,uVar13);
                (*pcVar2)();
                iVar6 = (*extraout_w11_08)(param_2,uVar5,uVar13);
                iVar9 = FUN_1011e530(local_64,s_ditheringeffect_1014cab0);
                if (iVar9 != 0) break;
                if (iVar6 != 0) {
LAB_100dec54:
                  bVar4 = 0;
                  goto LAB_100deee0;
                }
                if (uVar7 != 1) {
LAB_100dec00:
                  bVar4 = 1;
                  if (uVar7 < 2) goto LAB_100dec48;
LAB_100dec04:
                  bVar4 = 0;
                  goto LAB_100dec48;
                }
                (*pcVar2)();
                uVar8 = (*extraout_w11_09)(param_2,uVar5,uVar13,0);
                iVar6 = FUN_1011e530(uVar8,s_pure32bit_1014cac0);
                if (iVar6 == 0) {
                  puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_100debb0:
                  *puVar1 = 0;
                }
                else {
                  iVar6 = FUN_1011e530(uVar8,s_dither2x2_1014cad0);
                  if (iVar6 == 0) {
                    puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_100debd0:
                    uVar8 = 1;
                  }
                  else {
                    iVar6 = FUN_1011e530(uVar8,s_dither4x4_1014cae0);
                    if (iVar6 != 0) goto LAB_100dec04;
                    puVar1 = (undefined4 *)(param_1 + 0xe7);
LAB_100debf0:
                    uVar8 = 2;
                  }
                  *puVar1 = uVar8;
                }
                bVar4 = 1;
                uVar13 = uVar13 + 1;
              }
              iVar9 = FUN_1011e530(local_64,s_dithering_1014caf0);
              if (iVar9 == 0) {
                if (iVar6 == 0) {
                  if (uVar7 == 1) {
                    (*pcVar2)();
                    uVar8 = (*extraout_w11_10)(param_2,uVar5,uVar13,0);
                    iVar6 = FUN_1011e530(uVar8,s_disabled_1014cb00);
                    if (iVar6 != 0) {
                      iVar6 = FUN_1011e530(uVar8,s_appdriven_1014c670);
                      if (iVar6 != 0) {
                        iVar6 = FUN_1011e530(uVar8,s_forcealways_1014cb10);
                        if (iVar6 != 0) goto LAB_100dec04;
                        puVar1 = (undefined4 *)(param_1 + 0xeb);
                        goto LAB_100debf0;
                      }
                      puVar1 = (undefined4 *)(param_1 + 0xeb);
                      goto LAB_100debd0;
                    }
                    puVar1 = (undefined4 *)(param_1 + 0xeb);
                    goto LAB_100debb0;
                  }
                  goto LAB_100dec00;
                }
                goto LAB_100dec54;
              }
              uVar11 = FUN_1011e530(local_64,s_ditherorderedmatrixsizescale_1014cb20);
              if ((int)uVar11 == 0) {
                if (iVar6 != 0) goto LAB_100dec54;
                bVar4 = 1;
                if (uVar7 != 0) {
                  bVar4 = FUN_100dac28(uVar11,param_2,uVar5,uVar13,local_5c,uVar7);
                }
              }
LAB_100dec48:
              uVar13 = uVar13 + 1;
            } while (bVar4 != 0);
          }
          else {
            iVar9 = FUN_1011e530(iVar6,s_directxext_1014d450);
            if (iVar9 == 0) {
              bVar4 = FUN_100dc8a8(local_60,param_1,param_2,uVar13,local_6c);
            }
            else {
              iVar9 = FUN_1011e530(iVar6,s_generalext_1014d460);
              if (iVar9 == 0) {
                bVar4 = FUN_100dd798(local_60,param_1,param_2,uVar13,local_6c);
              }
              else {
                iVar6 = FUN_1011e530(iVar6,s_debug_1014d46c);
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
                  uVar11 = FUN_1011e530(uVar8,&DAT_1014d3ec);
                  iVar6 = local_58;
                  if ((((int)uVar11 == 0) ||
                      (uVar11 = FUN_1011e530(uVar8,s_warning_1014d3f8), iVar6 = local_54,
                      (int)uVar11 == 0)) ||
                     (uVar11 = FUN_1011e530(uVar8,s_error_1014d400), iVar6 = local_50,
                     (int)uVar11 == 0)) {
                    if ((iVar10 == 0) && (iVar9 != 0)) {
                      bVar4 = FUN_100de5b8(uVar11,param_2,uVar13,uVar5,iVar6,iVar9);
                    }
                  }
                  else {
                    iVar6 = FUN_1011e530(uVar8,s_maxtracelevel_1014d408);
                    if (iVar6 == 0) {
                      if ((iVar10 == 0) && (iVar9 == 1)) {
                        (*pcVar2)();
                        bVar4 = (*extraout_w11_15)(param_2,uVar13,uVar5,0,local_4c);
                      }
                    }
                    else {
                      uVar11 = FUN_1011e530(uVar8,s_logtofile_1014d418);
                      if ((int)uVar11 != 0) goto LAB_100deed4;
                      if ((iVar10 == 0) && (iVar9 != 0)) {
                        bVar4 = FUN_100dab10(uVar11,param_2,uVar13,uVar5,local_48,iVar9);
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
  goto LAB_100deee0;
LAB_100deed4:
  bVar4 = 0;
LAB_100deee0:
  local_68 = local_68 + 1;
  if (bVar4 == 0) {
    return 0;
  }
  goto LAB_100de6d4;
}

