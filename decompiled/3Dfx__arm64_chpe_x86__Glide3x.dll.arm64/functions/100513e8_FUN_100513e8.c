/*
 * FUN_100513e8 at 100513e8
 * undefined FUN_100513e8(void)
 * Address ranges: 100513e8-10051b97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_100513e8(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
                 uint param_5)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 *puVar9;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *pcVar10;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  uint uVar11;
  char local_90 [4];
  code *local_8c;
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  
  local_78 = param_2 + 1;
  local_70 = param_2 + 2;
  local_68 = (undefined4 *)((int)param_2 + 0x22);
  local_8c = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_64 = param_2 + 3;
  local_60 = param_2 + 4;
  local_5c = param_2 + 5;
  local_58 = (undefined4 *)((int)param_2 + 0x26);
  local_54 = (undefined4 *)((int)param_2 + 0x21);
  local_50 = (undefined4 *)((int)param_2 + 0x23);
  local_4c = param_2 + 9;
  local_48 = (undefined4 *)((int)param_2 + 0x25);
  cVar2 = '\x01';
  uVar11 = 0;
  local_88 = param_5;
  local_80 = param_3;
  local_7c = param_4;
  local_74 = local_78;
  local_6c = local_70;
  do {
    uVar7 = local_80;
    (*local_8c)();
    uVar1 = local_7c;
    uVar3 = (*extraout_w11)(uVar7,local_7c);
    if (uVar3 <= uVar11) {
      return cVar2;
    }
    (*local_8c)();
    uVar4 = (*extraout_w11_00)(uVar7,uVar1,uVar11);
    local_84 = uVar4;
    (*local_8c)();
    uVar3 = (*extraout_w11_01)(uVar7,uVar1,uVar11);
    (*local_8c)();
    iVar5 = (*extraout_w11_02)(uVar7,uVar1,uVar11);
    iVar6 = FUN_10087ba0(uVar4,s_outputapi_100a4328);
    if (iVar6 == 0) {
      if (iVar5 == 0) {
        if (uVar3 == 1) {
          (*local_8c)();
          uVar7 = (*extraout_w11_03)(uVar7,uVar1,uVar11,0);
          iVar5 = FUN_10087ba0(uVar7,&DAT_100a4338);
          if (iVar5 == 0) {
            uVar7 = 3;
          }
          else {
            iVar5 = FUN_10087ba0(uVar7,0x100a4348);
            if (iVar5 == 0) {
              uVar7 = 1;
            }
            else {
              iVar5 = FUN_10087ba0(uVar7,0x100a4358);
              if (iVar5 == 0) {
                uVar7 = 2;
              }
              else {
                iVar5 = FUN_10087ba0(uVar7,0x100a4368);
                if (iVar5 == 0) {
                  uVar7 = 4;
                }
                else {
                  iVar5 = FUN_10087ba0(uVar7,0x100a4378);
                  if (local_88 < 0x264 || iVar5 != 0) {
                    iVar5 = FUN_10087ba0(uVar7,0x100a4388);
                    if (iVar5 != 0) {
                      iVar5 = FUN_10087ba0(uVar7,s_bestavailable_100a4398);
                      if (iVar5 == 0) {
                        *param_2 = 0;
                        goto LAB_10051b68;
                      }
                      goto LAB_10051958;
                    }
                    uVar7 = 6;
                  }
                  else {
                    uVar7 = 5;
                  }
                }
              }
            }
          }
          *param_2 = uVar7;
        }
        else {
LAB_10051954:
          if (1 < uVar3) {
LAB_10051958:
            cVar2 = '\0';
          }
        }
      }
    }
    else {
      iVar6 = FUN_10087ba0(uVar4,s_adapters_100a43a8);
      if (iVar6 == 0) {
        if (iVar5 == 0) {
          if (uVar3 != 1) goto LAB_10051954;
          (*local_8c)();
          uVar4 = (*extraout_w11_04)(uVar7,uVar1,uVar11,0);
          iVar5 = FUN_10087ba0(uVar4,0x100a43b4);
          puVar9 = local_78;
          if (iVar5 == 0) goto LAB_100516c4;
          (*local_8c)();
          puVar9 = local_74;
          pcVar10 = extraout_w11_05;
LAB_100516ec:
          cVar2 = (*pcVar10)(uVar7,uVar1,uVar11,0,puVar9);
        }
      }
      else {
        iVar6 = FUN_10087ba0(uVar4,s_fullscreenoutput_100a43b8);
        if (iVar6 == 0) {
          if (iVar5 == 0) {
            if (uVar3 != 1) goto LAB_10051954;
            (*local_8c)();
            uVar4 = (*extraout_w11_06)(uVar7,uVar1,uVar11,0);
            iVar5 = FUN_10087ba0(uVar4,s_default_100a43d0);
            puVar9 = local_70;
            if (iVar5 != 0) {
              (*local_8c)();
              puVar9 = local_6c;
              pcVar10 = extraout_w11_07;
              goto LAB_100516ec;
            }
LAB_100516c4:
            *puVar9 = 0;
          }
        }
        else {
          uVar8 = FUN_10087ba0(uVar4,s_fullscreenmode_100a43d8);
          uVar4 = local_84;
          if ((int)uVar8 == 0) {
            if ((iVar5 == 0) && (uVar3 != 0)) {
              local_90[0] = '\0';
              cVar2 = FUN_10050df0(uVar8,uVar7,uVar1,uVar11,local_90,uVar3);
              *(bool *)(param_2 + 8) = local_90[0] == '\0';
            }
          }
          else {
            iVar6 = FUN_10087ba0(local_84,s_scalingmode_100a43e8);
            if (iVar6 == 0) {
              if (iVar5 == 0) {
                if (uVar3 != 1) goto LAB_10051954;
                (*local_8c)();
                uVar7 = (*extraout_w11_08)(uVar7,uVar1,uVar11,0);
                iVar5 = FUN_10087ba0(uVar7,s_unspecified_100a43f8);
                if (iVar5 == 0) {
                  puVar9 = param_2 + 7;
                  goto LAB_100516c4;
                }
                iVar5 = FUN_10087ba0(uVar7,s_centered_100a4408);
                if (iVar5 == 0) {
                  uVar7 = 1;
                }
                else {
                  iVar5 = FUN_10087ba0(uVar7,s_stretched_100a4418);
                  if (iVar5 == 0) {
                    uVar7 = 2;
                  }
                  else {
                    iVar5 = FUN_10087ba0(uVar7,s_stretched_ar_100a4428);
                    if (iVar5 == 0) {
                      uVar7 = 3;
                    }
                    else {
                      iVar5 = FUN_10087ba0(uVar7,s_stretched_4_3_100a4438);
                      if (iVar5 == 0) {
                        uVar7 = 4;
                      }
                      else {
                        iVar5 = FUN_10087ba0(uVar7,s_stretched_4_3_crt_100a4448);
                        if (iVar5 == 0) {
                          uVar7 = 5;
                        }
                        else {
                          iVar5 = FUN_10087ba0(uVar7,s_stretched_4_3_c64_100a4460);
                          if (iVar5 == 0) {
                            uVar7 = 6;
                          }
                          else {
                            iVar5 = FUN_10087ba0(uVar7,s_centered_ar_100a4478);
                            if (iVar5 == 0) {
                              uVar7 = 7;
                            }
                            else {
                              iVar5 = FUN_10087ba0(uVar7,s_stretched_ar_crt_100a4488);
                              if (local_88 < 0x276 || iVar5 != 0) goto LAB_10051958;
                              uVar7 = 8;
                            }
                          }
                        }
                      }
                    }
                  }
                }
                param_2[7] = uVar7;
              }
            }
            else {
              uVar8 = FUN_10087ba0(uVar4,s_progressivescanlineorder_100a44a0);
              if ((int)uVar8 == 0) {
                if ((iVar5 == 0) && (uVar3 != 0)) {
                  local_90[0] = '\0';
                  cVar2 = FUN_10050df0(uVar8,uVar7,uVar1,uVar11,local_90,uVar3);
                  param_2[6] = (uint)(local_90[0] != '\0');
                }
              }
              else {
                uVar8 = FUN_10087ba0(uVar4,s_enumeraterefreshrates_100a44c0);
                puVar9 = local_68;
                if ((int)uVar8 == 0) {
joined_r0x10051aac:
                  if (iVar5 == 0) {
                    cVar2 = '\x01';
joined_r0x10051b38:
                    if (uVar3 != 0) {
                      cVar2 = FUN_10050df0(uVar8,uVar7,uVar1,uVar11,puVar9,uVar3);
                    }
                    goto LAB_10051b68;
                  }
                }
                else {
                  uVar8 = FUN_10087ba0(uVar4,s_brightness_100a44d8);
                  puVar9 = local_64;
                  if ((((int)uVar8 != 0) &&
                      (uVar8 = FUN_10087ba0(uVar4,s_color_100a44e4), puVar9 = local_60,
                      (int)uVar8 != 0)) &&
                     (uVar8 = FUN_10087ba0(uVar4,s_contrast_100a44f0), puVar9 = local_5c,
                     (int)uVar8 != 0)) {
                    uVar8 = FUN_10087ba0(uVar4,s_inheritcolorprofileinfullscreenm_100a4500);
                    puVar9 = local_58;
                    if (((int)uVar8 == 0) ||
                       (uVar8 = FUN_10087ba0(uVar4,s_keepwindowaspectratio_100a4528),
                       puVar9 = local_54, (int)uVar8 == 0)) goto joined_r0x10051aac;
                    uVar8 = FUN_10087ba0(uVar4,s_capturemouse_100a4540);
                    uVar4 = local_84;
                    puVar9 = local_50;
                    if (((int)uVar8 == 0) ||
                       (uVar8 = FUN_10087ba0(local_84,s_centerappwindow_100a4550), puVar9 = local_4c
                       , (int)uVar8 == 0)) {
                      if (iVar5 != 0) goto LAB_100519cc;
                      cVar2 = '\x01';
                    }
                    else {
                      if ((local_88 < 0x285) ||
                         (uVar8 = FUN_10087ba0(uVar4,s_disablescreensaver_100a4560), (int)uVar8 != 0
                         )) {
                        return '\0';
                      }
                      puVar9 = local_48;
                      if (iVar5 != 0) goto LAB_10051b68;
                    }
                    goto joined_r0x10051b38;
                  }
                  if (iVar5 == 0) {
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      cVar2 = FUN_10050f08(uVar8,uVar7,uVar1,uVar11,puVar9,uVar3);
                    }
                    goto LAB_10051b68;
                  }
                }
LAB_100519cc:
                cVar2 = '\0';
              }
            }
          }
        }
      }
    }
LAB_10051b68:
    uVar11 = uVar11 + 1;
    if (cVar2 == '\0') {
      return '\0';
    }
  } while( true );
}

