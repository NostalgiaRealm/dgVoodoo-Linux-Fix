/*
 * FUN_1801e84c0 at 1801e84c0
 * undefined FUN_1801e84c0(void)
 * Address ranges: 1801e84c0-1801e8b97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801e84c0(undefined8 param_1,undefined4 *param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *pcVar9;
  code *extraout_x11_06;
  code *extraout_x11_07;
  code *extraout_x11_08;
  uint uVar10;
  char local_70 [4];
  uint local_6c;
  undefined4 local_68;
  undefined8 local_60;
  code *local_58;
  undefined8 local_50;
  code *pcStack_48;
  
  cVar1 = '\x01';
  uVar10 = 0;
  pcStack_48 = (code *)__hybrid_os_arm64x_dispatch_icall;
  local_6c = param_5;
  local_68 = param_4;
  local_50 = param_3;
  do {
    pcVar9 = pcStack_48;
    uVar5 = local_50;
    local_58 = pcStack_48;
    (*pcStack_48)(0x18021e000);
    uVar8 = local_68;
    uVar2 = (*extraout_x11)(uVar5,local_68);
    if (uVar2 <= uVar10) {
      return cVar1;
    }
    (*pcVar9)(0x18021e000);
    local_60 = (*extraout_x11_00)(uVar5,uVar8,uVar10);
    (*pcVar9)(0x18021e000);
    uVar2 = (*extraout_x11_01)(uVar5,uVar8,uVar10);
    (*pcVar9)(0x18021e000);
    iVar3 = (*extraout_x11_02)(uVar5,uVar8,uVar10);
    iVar4 = FUN_18021c750(local_60,s_outputapi_180230608);
    if (iVar4 == 0) {
      if (iVar3 == 0) {
        if (uVar2 == 1) {
          (*local_58)(0x18021e000);
          uVar5 = (*extraout_x11_03)(uVar5,uVar8,uVar10,0);
          iVar3 = FUN_18021c750(uVar5,s_d3d11warp_180230628);
          if (iVar3 == 0) {
            uVar8 = 3;
          }
          else {
            iVar3 = FUN_18021c750(uVar5,s_d3d11_fl10_0_180230618);
            if (iVar3 == 0) {
              uVar8 = 1;
            }
            else {
              iVar3 = FUN_18021c750(uVar5,s_d3d11_fl10_1_180230648);
              if (iVar3 == 0) {
                uVar8 = 2;
              }
              else {
                iVar3 = FUN_18021c750(uVar5,s_d3d11_fl11_0_180230638);
                if (iVar3 == 0) {
                  uVar8 = 4;
                }
                else {
                  iVar3 = FUN_18021c750(uVar5,s_d3d12_fl11_0_180230668);
                  if (local_6c < 0x264 || iVar3 != 0) {
                    iVar3 = FUN_18021c750(uVar5,s_d3d12_fl12_0_180230658);
                    if (iVar3 != 0) {
                      iVar3 = FUN_18021c750(uVar5,s_bestavailable_180230688);
                      if (iVar3 != 0) {
                        return '\0';
                      }
                      *param_2 = 0;
                      goto LAB_1801e8b8c;
                    }
                    uVar8 = 6;
                  }
                  else {
                    uVar8 = 5;
                  }
                }
              }
            }
          }
          *param_2 = uVar8;
        }
        else {
LAB_1801e86c0:
          if (1 < uVar2) {
            return '\0';
          }
        }
      }
    }
    else {
      iVar4 = FUN_18021c750(local_60,s_adapters_180230678);
      pcVar9 = local_58;
      if (iVar4 == 0) {
        if (iVar3 == 0) {
          if (uVar2 != 1) goto LAB_1801e86c0;
          (*local_58)(0x18021e000);
          uVar6 = (*extraout_x11_04)(uVar5,uVar8,uVar10,0);
          iVar3 = FUN_18021c750(uVar6,&DAT_180230698);
          if (iVar3 == 0) {
            param_2[1] = 0;
          }
          else {
            (*pcVar9)(0x18021e000);
            puVar7 = param_2 + 1;
            pcVar9 = extraout_x11_05;
LAB_1801e8760:
            cVar1 = (*pcVar9)(uVar5,uVar8,uVar10,0,puVar7);
          }
        }
      }
      else {
        iVar4 = FUN_18021c750(local_60,s_fullscreenoutput_1802306a0);
        pcVar9 = local_58;
        if (iVar4 == 0) {
          if (iVar3 == 0) {
            if (uVar2 != 1) goto LAB_1801e86c0;
            (*local_58)(0x18021e000);
            uVar6 = (*extraout_x11_06)(uVar5,uVar8,uVar10,0);
            iVar3 = FUN_18021c750(uVar6,s_default_1802306c8);
            if (iVar3 != 0) {
              (*pcVar9)(0x18021e000);
              puVar7 = param_2 + 2;
              pcVar9 = extraout_x11_07;
              goto LAB_1801e8760;
            }
            param_2[2] = 0;
          }
        }
        else {
          uVar6 = FUN_18021c750(local_60,s_fullscreenmode_1802306b8);
          if ((int)uVar6 == 0) {
            if ((iVar3 == 0) && (uVar2 != 0)) {
              local_70[0] = '\0';
              cVar1 = FUN_1801e7f30(uVar6,uVar5,uVar8,uVar10,local_70,uVar2);
              *(bool *)(param_2 + 8) = local_70[0] == '\0';
            }
          }
          else {
            iVar4 = FUN_18021c750(local_60,s_scalingmode_1802306d0);
            if (iVar4 == 0) {
              if (iVar3 == 0) {
                if (uVar2 != 1) goto LAB_1801e86c0;
                (*local_58)(0x18021e000);
                uVar5 = (*extraout_x11_08)(uVar5,uVar8,uVar10,0);
                iVar3 = FUN_18021c750(uVar5,s_unspecified_1802306e0);
                if (iVar3 == 0) {
                  param_2[7] = 0;
                }
                else {
                  iVar3 = FUN_18021c750(uVar5,s_centered_180230700);
                  if (iVar3 == 0) {
                    uVar8 = 1;
                  }
                  else {
                    iVar3 = FUN_18021c750(uVar5,s_stretched_1802306f0);
                    if (iVar3 == 0) {
                      uVar8 = 2;
                    }
                    else {
                      iVar3 = FUN_18021c750(uVar5,s_stretched_ar_180230720);
                      if (iVar3 == 0) {
                        uVar8 = 3;
                      }
                      else {
                        iVar3 = FUN_18021c750(uVar5,s_stretched_4_3_180230710);
                        if (iVar3 == 0) {
                          uVar8 = 4;
                        }
                        else {
                          iVar3 = FUN_18021c750(uVar5,s_stretched_4_3_crt_180230748);
                          if (iVar3 == 0) {
                            uVar8 = 5;
                          }
                          else {
                            iVar3 = FUN_18021c750(uVar5,s_stretched_4_3_c64_180230730);
                            if (iVar3 == 0) {
                              uVar8 = 6;
                            }
                            else {
                              iVar3 = FUN_18021c750(uVar5,s_centered_ar_180230778);
                              if (iVar3 == 0) {
                                uVar8 = 7;
                              }
                              else {
                                iVar3 = FUN_18021c750(uVar5,s_stretched_ar_crt_180230760);
                                if (local_6c < 0x276 || iVar3 != 0) {
                                  return '\0';
                                }
                                uVar8 = 8;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  param_2[7] = uVar8;
                }
              }
            }
            else {
              uVar6 = FUN_18021c750(local_60,s_progressivescanlineorder_180230788);
              if ((int)uVar6 == 0) {
                if ((iVar3 == 0) && (uVar2 != 0)) {
                  local_70[0] = '\0';
                  cVar1 = FUN_1801e7f30(uVar6,uVar5,uVar8,uVar10,local_70,uVar2);
                  param_2[6] = (uint)(local_70[0] != '\0');
                }
              }
              else {
                uVar6 = FUN_18021c750(local_60,s_enumeraterefreshrates_1802307a8);
                if ((int)uVar6 == 0) {
                  if (iVar3 == 0) {
                    cVar1 = '\x01';
                    if (uVar2 != 0) {
                      puVar7 = (undefined4 *)((longlong)param_2 + 0x22);
                      goto LAB_1801e8b74;
                    }
                  }
                  else {
LAB_1801e8a04:
                    cVar1 = '\0';
                  }
                }
                else {
                  uVar6 = FUN_18021c750(local_60,s_brightness_1802307c0);
                  if ((int)uVar6 == 0) {
                    if (iVar3 != 0) goto LAB_1801e8a04;
                    cVar1 = '\x01';
                    if (uVar2 != 0) {
                      puVar7 = param_2 + 3;
LAB_1801e8a40:
                      cVar1 = FUN_1801e8038(uVar6,uVar5,uVar8,uVar10,puVar7,uVar2);
                    }
                  }
                  else {
                    uVar6 = FUN_18021c750(local_60,s_color_1802233bc);
                    if ((int)uVar6 == 0) {
                      if (iVar3 != 0) goto LAB_1801e8a04;
                      cVar1 = '\x01';
                      if (uVar2 != 0) {
                        puVar7 = param_2 + 4;
                        goto LAB_1801e8a40;
                      }
                    }
                    else {
                      uVar6 = FUN_18021c750(local_60,s_contrast_1802307d0);
                      if ((int)uVar6 == 0) {
                        if (iVar3 != 0) goto LAB_1801e8a04;
                        cVar1 = '\x01';
                        if (uVar2 != 0) {
                          puVar7 = param_2 + 5;
                          goto LAB_1801e8a40;
                        }
                      }
                      else {
                        uVar6 = FUN_18021c750(local_60,s_inheritcolorprofileinfullscreenm_1802307e0)
                        ;
                        if ((int)uVar6 == 0) {
                          if (iVar3 != 0) goto LAB_1801e8a04;
                          cVar1 = '\x01';
                          if (uVar2 != 0) {
                            puVar7 = (undefined4 *)((longlong)param_2 + 0x26);
                            goto LAB_1801e8b74;
                          }
                        }
                        else {
                          uVar6 = FUN_18021c750(local_60,s_keepwindowaspectratio_180230808);
                          if ((int)uVar6 == 0) {
                            if (iVar3 != 0) goto LAB_1801e8a04;
                            cVar1 = '\x01';
                            if (uVar2 != 0) {
                              puVar7 = (undefined4 *)((longlong)param_2 + 0x21);
                              goto LAB_1801e8b74;
                            }
                          }
                          else {
                            uVar6 = FUN_18021c750(local_60,s_capturemouse_180230820);
                            if ((int)uVar6 == 0) {
                              if (iVar3 != 0) goto LAB_1801e8a04;
                              cVar1 = '\x01';
                              if (uVar2 != 0) {
                                puVar7 = (undefined4 *)((longlong)param_2 + 0x23);
                                goto LAB_1801e8b74;
                              }
                            }
                            else {
                              uVar6 = FUN_18021c750(local_60,s_centerappwindow_180230830);
                              if ((int)uVar6 == 0) {
                                if (iVar3 != 0) goto LAB_1801e8a04;
                                cVar1 = '\x01';
                                if (uVar2 != 0) {
                                  puVar7 = param_2 + 9;
                                  goto LAB_1801e8b74;
                                }
                              }
                              else {
                                if (local_6c < 0x285) {
                                  return '\0';
                                }
                                uVar6 = FUN_18021c750(local_60,s_disablescreensaver_180230840);
                                if ((int)uVar6 != 0) {
                                  return '\0';
                                }
                                if ((iVar3 == 0) && (uVar2 != 0)) {
                                  puVar7 = (undefined4 *)((longlong)param_2 + 0x25);
LAB_1801e8b74:
                                  cVar1 = FUN_1801e7f30(uVar6,uVar5,uVar8,uVar10,puVar7,uVar2);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_1801e8b8c:
    if (cVar1 == '\0') {
      return '\0';
    }
    uVar10 = uVar10 + 1;
  } while( true );
}

