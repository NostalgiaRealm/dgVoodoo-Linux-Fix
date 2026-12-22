/*
 * FUN_1801e8b98 at 1801e8b98
 * undefined FUN_1801e8b98(void)
 * Address ranges: 1801e8b98-1801e916b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801e8b98(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  uint uVar9;
  char local_60 [4];
  uint local_5c;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  
  local_48 = (code *)__hybrid_os_arm64x_dispatch_icall;
  cVar2 = '\x01';
  uVar9 = 0;
  local_5c = param_5;
  do {
    pcVar1 = local_48;
    local_50 = local_48;
    (*local_48)(0x18021e000);
    uVar3 = (*extraout_x11)(param_3,param_4);
    if (uVar3 <= uVar9) {
      return cVar2;
    }
    (*pcVar1)(0x18021e000);
    local_58 = (*extraout_x11_00)(param_3,param_4,uVar9);
    (*pcVar1)(0x18021e000);
    uVar3 = (*extraout_x11_01)(param_3,param_4,uVar9);
    (*pcVar1)(0x18021e000);
    iVar4 = (*extraout_x11_02)(param_3,param_4,uVar9);
    iVar5 = FUN_18021c750(local_58,s_videocard_180230858);
    if (iVar5 == 0) {
      if (iVar4 != 0) {
        return '\0';
      }
      if (uVar3 != 1) {
LAB_1801e8d60:
        cVar2 = '\x01';
        if (1 < uVar3) {
          return '\0';
        }
        goto LAB_1801e9160;
      }
      (*local_50)(0x18021e000);
      uVar6 = (*extraout_x11_03)(param_3,param_4,uVar9,0);
      iVar4 = FUN_18021c750(uVar6,s_voodoo_graphics_180230868);
      if (iVar4 == 0) {
        *(undefined4 *)(param_2 + 0x27) = 0;
      }
      else {
        iVar4 = FUN_18021c750(uVar6,s_voodoo_rush_180230888);
        if (iVar4 == 0) {
          uVar8 = 1;
        }
        else {
          iVar4 = FUN_18021c750(uVar6,s_voodoo_2_180230878);
          if (iVar4 == 0) {
            uVar8 = 2;
          }
          else {
            iVar4 = FUN_18021c750(uVar6,s_voodoo_banshee_1802308a8);
            if (iVar4 == 0) {
              uVar8 = 3;
            }
            else {
              iVar4 = FUN_18021c750(uVar6,s_other_greater_180230898);
              if (iVar4 != 0) {
                return '\0';
              }
              uVar8 = 4;
            }
          }
        }
        *(undefined4 *)(param_2 + 0x27) = uVar8;
      }
LAB_1801e8ce4:
      cVar2 = '\x01';
    }
    else {
      uVar6 = FUN_18021c750(local_58,s_onboardram_1802308b8);
      if ((int)uVar6 == 0) {
        if (iVar4 != 0) goto LAB_1801e8da8;
        cVar2 = '\x01';
        if (uVar3 != 0) {
          cVar2 = FUN_1801e8038(uVar6,param_3,param_4,uVar9,param_2 + 0x2b,uVar3);
          *(int *)(param_2 + 0x2b) = *(int *)(param_2 + 0x2b) << 0x14;
        }
      }
      else {
        uVar6 = FUN_18021c750(local_58,s_memorysizeoftmu_1802308c8);
        if ((int)uVar6 == 0) {
          if (iVar4 != 0) goto LAB_1801e8da8;
          cVar2 = '\x01';
          if (uVar3 != 0) {
            cVar2 = FUN_1801e8038(uVar6,param_3,param_4,uVar9,param_2 + 0x2f,uVar3);
            *(int *)(param_2 + 0x2f) = *(int *)(param_2 + 0x2f) << 10;
          }
        }
        else {
          uVar6 = FUN_18021c750(local_58,s_numberoftmus_1802308d8);
          if ((int)uVar6 == 0) {
            if (iVar4 != 0) goto LAB_1801e8da8;
            cVar2 = '\x01';
            if (uVar3 != 0) {
              cVar2 = FUN_1801e8038(uVar6,param_3,param_4,uVar9,param_2 + 0x33,uVar3);
            }
          }
          else {
            if (local_5c < 0x263) {
              uVar6 = FUN_18021c750(local_58,s_forcebilinearfilter_1802308e8);
              if ((int)uVar6 == 0) {
                if (iVar4 != 0) goto LAB_1801e8da8;
                cVar2 = '\x01';
                if (uVar3 != 0) {
                  local_60[0] = '\0';
                  cVar2 = FUN_1801e7f30(uVar6,param_3,param_4,uVar9,local_60,uVar3);
                  uVar8 = 0x200;
                  if (local_60[0] == '\0') {
                    uVar8 = 0;
                  }
                  *(undefined4 *)(param_2 + 0x4b) = uVar8;
                }
                goto LAB_1801e9160;
              }
            }
            else {
              iVar5 = FUN_18021c750(local_58,s_tmufiltering_180230900);
              if (iVar5 == 0) {
                if (iVar4 != 0) {
                  return '\0';
                }
                if (uVar3 != 1) goto LAB_1801e8d60;
                (*local_50)(0x18021e000);
                uVar6 = (*extraout_x11_04)(param_3,param_4,uVar9,0);
                iVar4 = FUN_18021c750(uVar6,s_appdriven_1802305e0);
                if (iVar4 == 0) {
                  *(undefined4 *)(param_2 + 0x4b) = 0;
                  goto LAB_1801e8ce4;
                }
                iVar4 = FUN_18021c750(uVar6,s_pointsampled_180230920);
                if (iVar4 == 0) {
                  uVar8 = 0x100;
                }
                else {
                  iVar4 = FUN_18021c750(uVar6,s_bilinear_180230910);
                  cVar2 = '\x01';
                  if (iVar4 != 0) goto LAB_1801e9160;
                  uVar8 = 0x200;
                }
                *(undefined4 *)(param_2 + 0x4b) = uVar8;
                goto LAB_1801e8ce4;
              }
            }
            uVar6 = FUN_18021c750(local_58,s_disablemipmapping_180230930);
            if ((int)uVar6 == 0) {
              if (iVar4 != 0) goto LAB_1801e8da8;
              cVar2 = '\x01';
              if (uVar3 != 0) {
                lVar7 = param_2 + 0x4f;
                goto LAB_1801e9148;
              }
            }
            else {
              uVar6 = FUN_18021c750(local_58,s_resolution_180230948);
              if ((int)uVar6 == 0) {
                cVar2 = FUN_1801e8148(uVar6,param_3,param_4,uVar9,param_2 + 0x37,param_2 + 0x3b,
                                      param_2 + 0x43,param_2 + 0x47,uVar3);
              }
              else {
                uVar6 = FUN_18021c750(local_58,s_antialiasing_180230958);
                if ((int)uVar6 == 0) {
                  if (uVar3 != 0) {
                    cVar2 = FUN_1801e83a0(uVar6,param_3,param_4,uVar9,param_2 + 0x3f,uVar3);
                  }
                }
                else {
                  uVar6 = FUN_18021c750(local_58,s_enableglidegammaramp_180230968);
                  if ((int)uVar6 == 0) {
                    if (iVar4 != 0) goto LAB_1801e8da8;
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      lVar7 = param_2 + 0x50;
                      goto LAB_1801e9148;
                    }
                  }
                  else {
                    uVar6 = FUN_18021c750(local_58,s_forceverticalsync_180230980);
                    if ((int)uVar6 == 0) {
                      if (iVar4 != 0) goto LAB_1801e8da8;
                      cVar2 = '\x01';
                      if (uVar3 != 0) {
                        lVar7 = param_2 + 0x52;
                        goto LAB_1801e9148;
                      }
                    }
                    else {
                      uVar6 = FUN_18021c750(local_58,s_forceemulatingtruepciaccess_180230998);
                      if ((int)uVar6 == 0) {
                        if (iVar4 != 0) goto LAB_1801e8da8;
                        cVar2 = '\x01';
                        if (uVar3 != 0) {
                          lVar7 = param_2 + 0x53;
                          goto LAB_1801e9148;
                        }
                      }
                      else {
                        uVar6 = FUN_18021c750(local_58,s_16bitdepthbuffer_1802309b8);
                        if ((int)uVar6 == 0) {
                          if (iVar4 != 0) goto LAB_1801e8da8;
                          cVar2 = '\x01';
                          if (uVar3 != 0) {
                            lVar7 = param_2 + 0x54;
                            goto LAB_1801e9148;
                          }
                        }
                        else {
                          uVar6 = FUN_18021c750(local_58,s_3dfxwatermark_1802309d0);
                          if ((int)uVar6 == 0) {
                            if (iVar4 != 0) goto LAB_1801e8da8;
                            cVar2 = '\x01';
                            if (uVar3 != 0) {
                              lVar7 = param_2 + 0x55;
                              goto LAB_1801e9148;
                            }
                          }
                          else {
                            uVar6 = FUN_18021c750(local_58,s_3dfxsplashscreen_1802309e0);
                            if ((int)uVar6 == 0) {
                              if (iVar4 != 0) goto LAB_1801e8da8;
                              cVar2 = '\x01';
                              if (uVar3 != 0) {
                                lVar7 = param_2 + 0x56;
                                goto LAB_1801e9148;
                              }
                            }
                            else {
                              uVar6 = FUN_18021c750(local_58,s_pointcastpalette_1802309f8);
                              if ((int)uVar6 == 0) {
                                if (iVar4 == 0) {
                                  cVar2 = '\x01';
                                  if (uVar3 != 0) {
                                    lVar7 = param_2 + 0x51;
LAB_1801e9148:
                                    cVar2 = FUN_1801e7f30(uVar6,param_3,param_4,uVar9,lVar7,uVar3);
                                  }
                                }
                                else {
LAB_1801e8da8:
                                  cVar2 = '\0';
                                }
                              }
                              else {
                                uVar6 = FUN_18021c750(local_58,s_enableinactiveappstate_180230a10);
                                if ((int)uVar6 != 0) {
                                  return '\0';
                                }
                                if (iVar4 != 0) goto LAB_1801e8da8;
                                cVar2 = '\x01';
                                if (uVar3 != 0) {
                                  lVar7 = param_2 + 0x57;
                                  goto LAB_1801e9148;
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
LAB_1801e9160:
      if (cVar2 == '\0') {
        return '\0';
      }
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

