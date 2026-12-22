/*
 * FUN_1800cd750 at 1800cd750
 * undefined FUN_1800cd750(void)
 * Address ranges: 1800cd750-1800cddbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800cd750(undefined8 param_1,undefined4 *param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint uVar10;
  char local_60 [4];
  undefined4 local_5c;
  longlong *local_58;
  
  cVar2 = '\x01';
  uVar10 = 0;
  local_5c = param_4;
  local_58 = param_3;
  do {
    plVar1 = local_58;
    uVar9 = local_5c;
    uVar3 = (**(code **)(*local_58 + 0x38))(local_58,local_5c);
    if (uVar3 <= uVar10) {
      return cVar2;
    }
    uVar6 = (**(code **)(*plVar1 + 0x40))(plVar1,uVar9,uVar10);
    uVar3 = (**(code **)(*plVar1 + 0x48))(plVar1,uVar9,uVar10);
    iVar4 = (**(code **)(*plVar1 + 0x60))(plVar1,uVar9,uVar10);
    iVar5 = func_0x00018021c750(uVar6,s_outputapi_180233810);
    if (iVar5 == 0) {
      if (iVar4 == 0) {
        if (uVar3 == 1) {
          uVar6 = (**(code **)(*plVar1 + 0x50))(plVar1,uVar9,uVar10,0);
          iVar4 = func_0x00018021c750(uVar6,s_d3d11warp_180233820);
          if (iVar4 == 0) {
            *param_2 = 3;
          }
          else {
            iVar4 = func_0x00018021c750(uVar6,s_d3d11_fl10_0_180233840);
            if (iVar4 == 0) {
              uVar9 = 1;
            }
            else {
              iVar4 = func_0x00018021c750(uVar6,s_d3d11_fl10_1_180233830);
              if (iVar4 == 0) {
                uVar9 = 2;
              }
              else {
                iVar4 = func_0x00018021c750(uVar6,s_d3d11_fl11_0_180233860);
                if (iVar4 == 0) {
                  uVar9 = 4;
                }
                else {
                  iVar4 = func_0x00018021c750(uVar6,s_d3d12_fl11_0_180233850);
                  if (param_5 < 0x264 || iVar4 != 0) {
                    iVar4 = func_0x00018021c750(uVar6,s_d3d12_fl12_0_180233880);
                    if (iVar4 != 0) {
                      iVar4 = func_0x00018021c750(uVar6,s_bestavailable_180233870);
                      if (iVar4 != 0) {
                        return '\0';
                      }
                      *param_2 = 0;
                      goto LAB_1800cddb0;
                    }
                    uVar9 = 6;
                  }
                  else {
                    uVar9 = 5;
                  }
                }
              }
            }
            *param_2 = uVar9;
          }
        }
        else {
LAB_1800cd90c:
          if (1 < uVar3) {
            return '\0';
          }
        }
      }
    }
    else {
      iVar5 = func_0x00018021c750(uVar6,s_adapters_180233890);
      if (iVar5 == 0) {
        if (iVar4 == 0) {
          if (uVar3 != 1) goto LAB_1800cd90c;
          uVar6 = (**(code **)(*plVar1 + 0x50))(plVar1,uVar9,uVar10,0);
          iVar4 = func_0x00018021c750(uVar6,&DAT_1802338b4);
          if (iVar4 == 0) {
            param_2[1] = 0;
          }
          else {
            puVar8 = param_2 + 1;
LAB_1800cd98c:
            cVar2 = (**(code **)(*plVar1 + 0x58))(plVar1,uVar9,uVar10,0,puVar8);
          }
        }
      }
      else {
        iVar5 = func_0x00018021c750(uVar6,s_fullscreenoutput_1802338a0);
        if (iVar5 == 0) {
          if (iVar4 == 0) {
            if (uVar3 != 1) goto LAB_1800cd90c;
            uVar6 = (**(code **)(*plVar1 + 0x50))(plVar1,uVar9,uVar10,0);
            iVar4 = func_0x00018021c750(uVar6,s_default_1802338b8);
            if (iVar4 != 0) {
              puVar8 = param_2 + 2;
              goto LAB_1800cd98c;
            }
            param_2[2] = 0;
          }
        }
        else {
          uVar7 = func_0x00018021c750(uVar6,s_fullscreenmode_1802338c0);
          if ((int)uVar7 == 0) {
            if ((iVar4 == 0) && (uVar3 != 0)) {
              local_60[0] = '\0';
              cVar2 = FUN_1800cd2c0(uVar7,plVar1,uVar9,uVar10,local_60,uVar3);
              *(bool *)(param_2 + 8) = local_60[0] == '\0';
            }
          }
          else {
            iVar5 = func_0x00018021c750(uVar6,s_scalingmode_1802338d0);
            if (iVar5 == 0) {
              if (iVar4 == 0) {
                if (uVar3 != 1) goto LAB_1800cd90c;
                uVar6 = (**(code **)(*plVar1 + 0x50))(plVar1,uVar9,uVar10,0);
                iVar4 = func_0x00018021c750(uVar6,s_unspecified_1802338f0);
                if (iVar4 == 0) {
                  param_2[7] = 0;
                }
                else {
                  iVar4 = func_0x00018021c750(uVar6,s_centered_1802338e0);
                  if (iVar4 == 0) {
                    uVar9 = 1;
                  }
                  else {
                    iVar4 = func_0x00018021c750(uVar6,s_stretched_180233910);
                    if (iVar4 == 0) {
                      uVar9 = 2;
                    }
                    else {
                      iVar4 = func_0x00018021c750(uVar6,s_stretched_ar_180233900);
                      if (iVar4 == 0) {
                        param_2[7] = 3;
                        goto LAB_1800cddb0;
                      }
                      iVar4 = func_0x00018021c750(uVar6,s_stretched_4_3_180233938);
                      if (iVar4 == 0) {
                        uVar9 = 4;
                      }
                      else {
                        iVar4 = func_0x00018021c750(uVar6,s_stretched_4_3_crt_180233920);
                        if (iVar4 == 0) {
                          uVar9 = 5;
                        }
                        else {
                          iVar4 = func_0x00018021c750(uVar6,s_stretched_4_3_c64_180233958);
                          if (iVar4 == 0) {
                            uVar9 = 6;
                          }
                          else {
                            iVar4 = func_0x00018021c750(uVar6,s_centered_ar_180233948);
                            if (iVar4 == 0) {
                              uVar9 = 7;
                            }
                            else {
                              iVar4 = func_0x00018021c750(uVar6,s_stretched_ar_crt_180233990);
                              if (param_5 < 0x276 || iVar4 != 0) {
                                return '\0';
                              }
                              uVar9 = 8;
                            }
                          }
                        }
                      }
                    }
                  }
                  param_2[7] = uVar9;
                }
              }
            }
            else {
              uVar7 = func_0x00018021c750(uVar6,s_progressivescanlineorder_180233970);
              if ((int)uVar7 == 0) {
                if ((iVar4 == 0) && (uVar3 != 0)) {
                  local_60[0] = '\0';
                  cVar2 = FUN_1800cd2c0(uVar7,plVar1,uVar9,uVar10,local_60,uVar3);
                  param_2[6] = (uint)(local_60[0] != '\0');
                }
              }
              else {
                uVar7 = func_0x00018021c750(uVar6,s_enumeraterefreshrates_1802339a8);
                if ((int)uVar7 == 0) {
                  if (iVar4 != 0) goto LAB_1800cdcc8;
                  cVar2 = '\x01';
                  if (uVar3 != 0) {
                    puVar8 = (undefined4 *)((longlong)param_2 + 0x22);
                    goto LAB_1800cdd98;
                  }
                }
                else {
                  iVar5 = func_0x00018021c750(uVar6,s_brightness_1802339c0);
                  if (iVar5 == 0) {
                    if (iVar4 != 0) {
                      return '\0';
                    }
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      if (uVar3 == 1) {
                        puVar8 = param_2 + 3;
LAB_1800cdc3c:
                        cVar2 = (**(code **)(*plVar1 + 0x58))(plVar1,uVar9,uVar10,0,puVar8);
                        if (cVar2 != '\0') {
                          cVar2 = '\x01';
                          goto LAB_1800cddb0;
                        }
                      }
LAB_1800cdcc8:
                      cVar2 = '\0';
                    }
                  }
                  else {
                    iVar5 = func_0x00018021c750(uVar6,s_color_18022cf44);
                    if (iVar5 == 0) {
                      if (iVar4 != 0) {
                        return '\0';
                      }
                      cVar2 = '\x01';
                      if (uVar3 != 0) {
                        if (uVar3 == 1) {
                          puVar8 = param_2 + 4;
                          goto LAB_1800cdc3c;
                        }
                        goto LAB_1800cdcc8;
                      }
                    }
                    else {
                      iVar5 = func_0x00018021c750(uVar6,s_contrast_1802339d0);
                      if (iVar5 == 0) {
                        if (iVar4 != 0) {
                          return '\0';
                        }
                        cVar2 = '\x01';
                        if (uVar3 != 0) {
                          if (uVar3 == 1) {
                            puVar8 = param_2 + 5;
                            goto LAB_1800cdc3c;
                          }
                          goto LAB_1800cdcc8;
                        }
                      }
                      else {
                        uVar7 = func_0x00018021c750(uVar6,
                                                  s_inheritcolorprofileinfullscreenm_1802339e0);
                        if ((int)uVar7 == 0) {
                          if (iVar4 != 0) goto LAB_1800cdcc8;
                          cVar2 = '\x01';
                          if (uVar3 != 0) {
                            puVar8 = (undefined4 *)((longlong)param_2 + 0x26);
                            goto LAB_1800cdd98;
                          }
                        }
                        else {
                          uVar7 = func_0x00018021c750(uVar6,s_keepwindowaspectratio_180233a08);
                          if ((int)uVar7 == 0) {
                            if (iVar4 != 0) goto LAB_1800cdcc8;
                            cVar2 = '\x01';
                            if (uVar3 != 0) {
                              puVar8 = (undefined4 *)((longlong)param_2 + 0x21);
                              goto LAB_1800cdd98;
                            }
                          }
                          else {
                            uVar7 = func_0x00018021c750(uVar6,s_capturemouse_180233a20);
                            if ((int)uVar7 == 0) {
                              if (iVar4 != 0) goto LAB_1800cdcc8;
                              cVar2 = '\x01';
                              if (uVar3 != 0) {
                                puVar8 = (undefined4 *)((longlong)param_2 + 0x23);
                                goto LAB_1800cdd98;
                              }
                            }
                            else {
                              uVar7 = func_0x00018021c750(uVar6,s_centerappwindow_180233a30);
                              if ((int)uVar7 == 0) {
                                if (iVar4 != 0) goto LAB_1800cdcc8;
                                cVar2 = '\x01';
                                if (uVar3 != 0) {
                                  puVar8 = param_2 + 9;
                                  goto LAB_1800cdd98;
                                }
                              }
                              else {
                                if (param_5 < 0x285) {
                                  return '\0';
                                }
                                uVar7 = func_0x00018021c750(uVar6,s_disablescreensaver_180233a40);
                                if ((int)uVar7 != 0) {
                                  return '\0';
                                }
                                if ((iVar4 == 0) && (uVar3 != 0)) {
                                  puVar8 = (undefined4 *)((longlong)param_2 + 0x25);
LAB_1800cdd98:
                                  cVar2 = FUN_1800cd2c0(uVar7,plVar1,uVar9,uVar10,puVar8,uVar3);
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
LAB_1800cddb0:
    if (cVar2 == '\0') {
      return '\0';
    }
    uVar10 = uVar10 + 1;
  } while( true );
}

