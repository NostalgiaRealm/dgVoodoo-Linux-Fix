/*
 * FUN_1800cddc0 at 1800cddc0
 * undefined FUN_1800cddc0(void)
 * Address ranges: 1800cddc0-1800ce393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800cddc0(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 uVar8;
  uint uVar9;
  char local_60 [16];
  
  cVar1 = '\x01';
  uVar9 = 0;
  do {
    uVar2 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar2 <= uVar9) {
      return cVar1;
    }
    uVar5 = (**(code **)(*param_3 + 0x40))(param_3,param_4,uVar9);
    uVar2 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar9);
    iVar3 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar9);
    iVar4 = func_0x00018021c750(uVar5,s_videocard_180233a58);
    if (iVar4 == 0) {
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 == 1) {
        uVar5 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
        iVar3 = func_0x00018021c750(uVar5,s_voodoo_graphics_180233a78);
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x27) = 0;
        }
        else {
          iVar3 = func_0x00018021c750(uVar5,s_voodoo_rush_180233a68);
          if (iVar3 == 0) {
            uVar8 = 1;
          }
          else {
            iVar3 = func_0x00018021c750(uVar5,s_voodoo_2_180233a98);
            if (iVar3 == 0) {
              uVar8 = 2;
            }
            else {
              iVar3 = func_0x00018021c750(uVar5,s_voodoo_banshee_180233a88);
              if (iVar3 == 0) {
                uVar8 = 3;
              }
              else {
                iVar3 = func_0x00018021c750(uVar5,s_other_greater_180233ab8);
                if (iVar3 != 0) {
                  return '\0';
                }
                uVar8 = 4;
              }
            }
          }
          *(undefined4 *)(param_2 + 0x27) = uVar8;
        }
        goto LAB_1800cdec0;
      }
LAB_1800cdf3c:
      cVar1 = '\x01';
      if (1 < uVar2) {
        return '\0';
      }
LAB_1800ce388:
      if (cVar1 == '\0') {
        return '\0';
      }
    }
    else {
      iVar4 = func_0x00018021c750(uVar5,s_onboardram_180233aa8);
      if (iVar4 == 0) {
        if (iVar3 != 0) {
          return '\0';
        }
        cVar1 = '\x01';
        if (uVar2 != 0) {
          if ((uVar2 == 1) &&
             (cVar1 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar9,0,param_2 + 0x2b),
             cVar1 != '\0')) {
            cVar1 = '\x01';
          }
          else {
            cVar1 = '\0';
          }
          *(int *)(param_2 + 0x2b) = *(int *)(param_2 + 0x2b) << 0x14;
        }
        goto LAB_1800ce388;
      }
      iVar4 = func_0x00018021c750(uVar5,s_memorysizeoftmu_180233ac8);
      if (iVar4 == 0) {
        if (iVar3 != 0) {
          return '\0';
        }
        cVar1 = '\x01';
        if (uVar2 != 0) {
          if ((uVar2 == 1) &&
             (cVar1 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar9,0,param_2 + 0x2f),
             cVar1 != '\0')) {
            cVar1 = '\x01';
          }
          else {
            cVar1 = '\0';
          }
          *(int *)(param_2 + 0x2f) = *(int *)(param_2 + 0x2f) << 10;
        }
        goto LAB_1800ce388;
      }
      iVar4 = func_0x00018021c750(uVar5,s_numberoftmus_180233ad8);
      if (iVar4 == 0) {
        if (iVar3 != 0) {
          return '\0';
        }
        cVar1 = '\x01';
        if (uVar2 != 0) {
          if ((uVar2 != 1) ||
             (cVar1 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar9,0,param_2 + 0x33),
             cVar1 == '\0')) goto LAB_1800ce0a0;
          cVar1 = '\x01';
        }
        goto LAB_1800ce388;
      }
      uVar8 = 0x200;
      if (param_5 < 0x263) {
        uVar6 = func_0x00018021c750(uVar5,s_forcebilinearfilter_180233ae8);
        if ((int)uVar6 == 0) {
          if (iVar3 != 0) goto LAB_1800ce0a0;
          cVar1 = '\x01';
          if (uVar2 != 0) {
            local_60[0] = '\0';
            cVar1 = FUN_1800cd2c0(uVar6,param_3,param_4,uVar9,local_60,uVar2);
            if (local_60[0] == '\0') {
              uVar8 = 0;
            }
            *(undefined4 *)(param_2 + 0x4b) = uVar8;
          }
          goto LAB_1800ce388;
        }
LAB_1800ce198:
        uVar6 = func_0x00018021c750(uVar5,s_disablemipmapping_180233b20);
        if ((int)uVar6 == 0) {
          if (iVar3 != 0) goto LAB_1800ce0a0;
          cVar1 = '\x01';
          if (uVar2 != 0) {
            lVar7 = param_2 + 0x4f;
            goto LAB_1800ce370;
          }
        }
        else {
          uVar6 = func_0x00018021c750(uVar5,s_resolution_180233b48);
          if ((int)uVar6 == 0) {
            cVar1 = FUN_1800cd440(uVar6,param_3,param_4,uVar9,param_2 + 0x37,param_2 + 0x3b,
                                  param_2 + 0x43,param_2 + 0x47,uVar2);
          }
          else {
            uVar6 = func_0x00018021c750(uVar5,s_antialiasing_180233b58);
            if ((int)uVar6 == 0) {
              if (uVar2 != 0) {
                cVar1 = FUN_1800cd648(uVar6,param_3,param_4,uVar9,param_2 + 0x3f,uVar2);
              }
            }
            else {
              uVar6 = func_0x00018021c750(uVar5,s_enableglidegammaramp_180233b68);
              if ((int)uVar6 == 0) {
                if (iVar3 != 0) goto LAB_1800ce0a0;
                cVar1 = '\x01';
                if (uVar2 != 0) {
                  lVar7 = param_2 + 0x50;
                  goto LAB_1800ce370;
                }
              }
              else {
                uVar6 = func_0x00018021c750(uVar5,s_forceverticalsync_180233b80);
                if ((int)uVar6 == 0) {
                  if (iVar3 != 0) goto LAB_1800ce0a0;
                  cVar1 = '\x01';
                  if (uVar2 != 0) {
                    lVar7 = param_2 + 0x52;
                    goto LAB_1800ce370;
                  }
                }
                else {
                  uVar6 = func_0x00018021c750(uVar5,s_forceemulatingtruepciaccess_180233b98);
                  if ((int)uVar6 == 0) {
                    if (iVar3 != 0) goto LAB_1800ce0a0;
                    cVar1 = '\x01';
                    if (uVar2 != 0) {
                      lVar7 = param_2 + 0x53;
                      goto LAB_1800ce370;
                    }
                  }
                  else {
                    uVar6 = func_0x00018021c750(uVar5,s_16bitdepthbuffer_180233bb8);
                    if ((int)uVar6 == 0) {
                      if (iVar3 != 0) goto LAB_1800ce0a0;
                      cVar1 = '\x01';
                      if (uVar2 != 0) {
                        lVar7 = param_2 + 0x54;
                        goto LAB_1800ce370;
                      }
                    }
                    else {
                      uVar6 = func_0x00018021c750(uVar5,s_3dfxwatermark_180233bd0);
                      if ((int)uVar6 == 0) {
                        if (iVar3 != 0) goto LAB_1800ce0a0;
                        cVar1 = '\x01';
                        if (uVar2 != 0) {
                          lVar7 = param_2 + 0x55;
                          goto LAB_1800ce370;
                        }
                      }
                      else {
                        uVar6 = func_0x00018021c750(uVar5,s_3dfxsplashscreen_180233be0);
                        if ((int)uVar6 == 0) {
                          if (iVar3 != 0) goto LAB_1800ce0a0;
                          cVar1 = '\x01';
                          if (uVar2 != 0) {
                            lVar7 = param_2 + 0x56;
                            goto LAB_1800ce370;
                          }
                        }
                        else {
                          uVar6 = func_0x00018021c750(uVar5,s_pointcastpalette_180233bf8);
                          if ((int)uVar6 == 0) {
                            if (iVar3 == 0) {
                              cVar1 = '\x01';
                              if (uVar2 != 0) {
                                lVar7 = param_2 + 0x51;
LAB_1800ce370:
                                cVar1 = FUN_1800cd2c0(uVar6,param_3,param_4,uVar9,lVar7,uVar2);
                              }
                            }
                            else {
LAB_1800ce0a0:
                              cVar1 = '\0';
                            }
                          }
                          else {
                            uVar6 = func_0x00018021c750(uVar5,s_enableinactiveappstate_180233c10);
                            if ((int)uVar6 != 0) {
                              return '\0';
                            }
                            if (iVar3 != 0) goto LAB_1800ce0a0;
                            cVar1 = '\x01';
                            if (uVar2 != 0) {
                              lVar7 = param_2 + 0x57;
                              goto LAB_1800ce370;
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
        goto LAB_1800ce388;
      }
      iVar4 = func_0x00018021c750(uVar5,s_tmufiltering_180233b00);
      if (iVar4 != 0) goto LAB_1800ce198;
      if (iVar3 != 0) {
        return '\0';
      }
      if (uVar2 != 1) goto LAB_1800cdf3c;
      uVar5 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar9,0);
      iVar3 = func_0x00018021c750(uVar5,s_appdriven_1802337e8);
      if (iVar3 == 0) {
        *(undefined4 *)(param_2 + 0x4b) = 0;
      }
      else {
        iVar3 = func_0x00018021c750(uVar5,s_pointsampled_180233b10);
        if (iVar3 == 0) {
          *(undefined4 *)(param_2 + 0x4b) = 0x100;
        }
        else {
          iVar3 = func_0x00018021c750(uVar5,s_bilinear_180233b38);
          cVar1 = '\x01';
          if (iVar3 != 0) goto LAB_1800ce388;
          *(undefined4 *)(param_2 + 0x4b) = 0x200;
        }
      }
LAB_1800cdec0:
      cVar1 = '\x01';
    }
    uVar9 = uVar9 + 1;
  } while( true );
}

