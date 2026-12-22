/*
 * FUN_1801eb498 at 1801eb498
 * undefined FUN_1801eb498(void)
 * Address ranges: 1801eb498-1801ebc53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801eb498(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  uint uVar11;
  int local_70;
  uint local_6c;
  undefined8 local_68;
  undefined8 local_60;
  code *local_58;
  longlong local_50;
  
  local_70 = 0;
  uVar3 = 1;
  local_58 = (code *)__hybrid_os_arm64x_dispatch_icall;
  uVar11 = 0;
  local_60 = param_3;
LAB_1801eb4d0:
  pcVar1 = local_58;
  (*local_58)(0x18021e000);
  uVar2 = (*extraout_x11)(param_2);
  if (uVar2 <= uVar11) {
    return uVar3;
  }
  (*pcVar1)(0x18021e000);
  lVar8 = (*extraout_x11_00)(param_2,uVar11);
  if (lVar8 == 0) {
    local_6c = 1;
    local_68 = local_68 & 0xffffffff00000000;
    uVar2 = 0;
    local_50 = param_1;
    while( true ) {
      (*pcVar1)(0x18021e000);
      uVar3 = (*extraout_x11_01)(param_2,uVar11);
      if (uVar3 <= uVar2) break;
      (*pcVar1)(0x18021e000);
      uVar9 = (*extraout_x11_02)(param_2,uVar11,uVar2);
      (*pcVar1)(0x18021e000);
      iVar4 = (*extraout_x11_03)(param_2,uVar11,uVar2);
      (*pcVar1)(0x18021e000);
      iVar5 = (*extraout_x11_04)(param_2,uVar11,uVar2);
      uVar9 = FUN_18021c750(uVar9,s_version_1802305f8);
      param_1 = local_50;
      if ((int)uVar9 != 0) goto LAB_1801eb624;
      if (iVar5 == 0 && iVar4 != 0) {
        uVar3 = FUN_1801e8038(uVar9,param_2,uVar11,uVar2,&local_70,iVar4);
        local_6c = uVar3 & 0xff;
        local_68 = CONCAT44(local_68._4_4_,uVar3) & 0xffffffff000000ff;
      }
      param_1 = local_50;
      uVar3 = local_6c;
      if (local_6c == 0) goto LAB_1801eb628;
      uVar2 = uVar2 + 1;
    }
    param_1 = local_50;
    uVar3 = local_6c;
    if ((int)local_68 == 0) {
      local_70 = 0x287;
    }
    else if (((((((local_70 != 0x287) && (local_70 != 0x286)) && (local_70 != 0x285)) &&
               ((local_70 != 0x283 && (local_70 != 0x282)))) &&
              (((local_70 != 0x281 && ((local_70 != 0x280 && (local_70 != 0x279)))) &&
               (local_70 != 0x278)))) &&
             ((((local_70 != 0x277 && (local_70 != 0x276)) && (local_70 != 0x275)) &&
              (((local_70 != 0x274 && (local_70 != 0x273)) &&
               ((local_70 != 0x270 && ((local_70 != 0x263 && (local_70 != 0x262)))))))))) &&
            ((local_70 != 0x261 && ((local_70 != 0x260 && (uVar3 = 0, local_70 == 0x255)))))) {
      uVar3 = local_6c;
    }
  }
  else {
    iVar4 = FUN_18021c750(lVar8,s_general_1802313a0);
    if (iVar4 == 0) {
      uVar3 = FUN_1801e84c0(local_60,param_1,param_2,uVar11,local_70);
    }
    else {
      iVar4 = FUN_18021c750(lVar8,s_glide_1802313b0);
      if (iVar4 == 0) {
        uVar3 = FUN_1801e8b98(local_60,param_1,param_2,uVar11,local_70);
      }
      else {
        iVar4 = FUN_18021c750(lVar8,s_directx_1802313a8);
        if (iVar4 == 0) {
          uVar3 = FUN_1801e9170(local_60,param_1,param_2,uVar11,local_70);
        }
        else {
          iVar4 = FUN_18021c750(lVar8,s_glideext_1802313c8);
          if (iVar4 == 0) {
            uVar3 = 1;
            uVar2 = 0;
LAB_1801eb7ac:
            pcVar1 = local_58;
            (*local_58)(0x18021e000);
            uVar6 = (*extraout_x11_05)(param_2,uVar11);
            if (uVar6 <= uVar2) goto LAB_1801eb628;
            (*pcVar1)(0x18021e000);
            local_50 = (*extraout_x11_06)(param_2,uVar11,uVar2);
            (*pcVar1)(0x18021e000);
            local_6c = (*extraout_x11_07)(param_2,uVar11,uVar2);
            (*pcVar1)(0x18021e000);
            iVar4 = (*extraout_x11_08)(param_2,uVar11,uVar2);
            iVar5 = FUN_18021c750(local_50,s_ditheringeffect_180230a28);
            if (iVar5 == 0) {
              if (iVar4 != 0) goto LAB_1801eb624;
              if (local_6c != 1) {
LAB_1801eb8f8:
                uVar3 = 1;
                if (1 < local_6c) goto LAB_1801eb624;
LAB_1801eb9ec:
                if (uVar3 == 0) goto LAB_1801eb628;
                goto LAB_1801eb9f0;
              }
              (*pcVar1)(0x18021e000);
              uVar9 = (*extraout_x11_09)(param_2,uVar11,uVar2,0);
              iVar4 = FUN_18021c750(uVar9,s_pure32bit_180230a38);
              if (iVar4 != 0) {
                iVar4 = FUN_18021c750(uVar9,s_dither2x2_180230a58);
                if (iVar4 == 0) {
                  uVar10 = 1;
                }
                else {
                  iVar4 = FUN_18021c750(uVar9,s_dither4x4_180230a48);
                  if (iVar4 != 0) goto LAB_1801eb624;
                  uVar10 = 2;
                }
                *(undefined4 *)(param_1 + 0xe7) = uVar10;
                goto LAB_1801eb8b4;
              }
              *(undefined4 *)(param_1 + 0xe7) = 0;
            }
            else {
              iVar5 = FUN_18021c750(local_50,s_dithering_180230a68);
              if (iVar5 != 0) {
                iVar5 = FUN_18021c750(local_50,s_ditherorderedmatrixsizescale_180230a98);
                if (iVar5 != 0) goto LAB_1801eb9ec;
                if (iVar4 != 0) goto LAB_1801eb624;
                uVar3 = 1;
                if (local_6c != 0) {
                  uVar3 = FUN_1801e8038(local_6c,param_2,uVar11,uVar2,param_1 + 0xef,local_6c);
                  uVar3 = uVar3 & 0xff;
                }
                goto LAB_1801eb9ec;
              }
              if (iVar4 != 0) goto LAB_1801eb624;
              if (local_6c != 1) goto LAB_1801eb8f8;
              (*pcVar1)(0x18021e000);
              uVar9 = (*extraout_x11_10)(param_2,uVar11,uVar2,0);
              iVar4 = FUN_18021c750(uVar9,s_disabled_180230a88);
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0xeb) = 0;
              }
              else {
                iVar4 = FUN_18021c750(uVar9,s_appdriven_1802305e0);
                if (iVar4 == 0) {
                  uVar10 = 1;
                }
                else {
                  iVar4 = FUN_18021c750(uVar9,s_forcealways_180230a78);
                  if (iVar4 != 0) goto LAB_1801eb624;
                  uVar10 = 2;
                }
                *(undefined4 *)(param_1 + 0xeb) = uVar10;
              }
            }
LAB_1801eb8b4:
            uVar3 = 1;
LAB_1801eb9f0:
            uVar2 = uVar2 + 1;
            goto LAB_1801eb7ac;
          }
          iVar4 = FUN_18021c750(lVar8,s_directxext_1802313b8);
          if (iVar4 == 0) {
            uVar3 = FUN_1801e99d0(local_60,param_1,param_2,uVar11,local_70);
          }
          else {
            iVar4 = FUN_18021c750(lVar8,s_generalext_1802313e0);
            if (iVar4 != 0) {
              iVar4 = FUN_18021c750(lVar8,s_debug_1802313d4);
              if (iVar4 != 0) {
                return 0;
              }
              uVar3 = 1;
              uVar2 = 0;
              while( true ) {
                pcVar1 = local_58;
                (*local_58)(0x18021e000);
                uVar6 = (*extraout_x11_11)(param_2,uVar11);
                if (uVar6 <= uVar2) break;
                (*pcVar1)(0x18021e000);
                local_68 = (*extraout_x11_12)(param_2,uVar11,uVar2);
                (*pcVar1)(0x18021e000);
                iVar4 = (*extraout_x11_13)(param_2,uVar11,uVar2);
                (*pcVar1)(0x18021e000);
                iVar5 = (*extraout_x11_14)(param_2,uVar11,uVar2);
                uVar9 = FUN_18021c750(local_68,&DAT_180231358);
                if ((int)uVar9 == 0) {
                  if ((iVar5 == 0) && (iVar4 != 0)) {
                    lVar8 = param_1 + 0x1fb;
LAB_1801ebb3c:
                    uVar3 = FUN_1801eb3e0(uVar9,param_2,uVar11,uVar2,lVar8,iVar4);
                    goto LAB_1801ebc24;
                  }
                }
                else {
                  uVar9 = FUN_18021c750(local_68,s_warning_180231370);
                  if ((int)uVar9 == 0) {
                    if ((iVar5 == 0) && (iVar4 != 0)) {
                      lVar8 = param_1 + 0x1ff;
                      goto LAB_1801ebb3c;
                    }
                  }
                  else {
                    uVar9 = FUN_18021c750(local_68,s_error_180231378);
                    if ((int)uVar9 == 0) {
                      if ((iVar5 == 0) && (iVar4 != 0)) {
                        lVar8 = param_1 + 0x203;
                        goto LAB_1801ebb3c;
                      }
                    }
                    else {
                      iVar7 = FUN_18021c750(local_68,s_maxtracelevel_180231380);
                      if (iVar7 == 0) {
                        if ((iVar5 == 0) && (iVar4 == 1)) {
                          (*local_58)(0x18021e000);
                          uVar3 = (*extraout_x11_15)(param_2,uVar11,uVar2,0,param_1 + 0x207);
LAB_1801ebc24:
                          uVar3 = uVar3 & 0xff;
                        }
                      }
                      else {
                        uVar9 = FUN_18021c750(local_68,s_logtofile_180231390);
                        if ((int)uVar9 != 0) goto LAB_1801eb624;
                        if ((iVar5 == 0) && (iVar4 != 0)) {
                          uVar3 = FUN_1801e7f30(uVar9,param_2,uVar11,uVar2,param_1 + 0x20b,iVar4);
                          goto LAB_1801ebc24;
                        }
                      }
                    }
                  }
                }
                if (uVar3 == 0) break;
                uVar2 = uVar2 + 1;
              }
              goto LAB_1801eb628;
            }
            uVar3 = FUN_1801ea770(local_60,param_1,param_2,uVar11,local_70);
          }
        }
      }
    }
    uVar3 = uVar3 & 0xff;
  }
  goto LAB_1801eb628;
LAB_1801eb624:
  uVar3 = 0;
LAB_1801eb628:
  if (uVar3 == 0) {
    return 0;
  }
  uVar11 = uVar11 + 1;
  goto LAB_1801eb4d0;
}

