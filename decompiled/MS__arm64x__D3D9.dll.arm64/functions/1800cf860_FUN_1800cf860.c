/*
 * FUN_1800cf860 at 1800cf860
 * undefined FUN_1800cf860(void)
 * Address ranges: 1800cf860-1800d0363
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_1800cf860(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar10;
  uint uVar11;
  char cVar12;
  uint uVar13;
  char local_170;
  undefined1 uStack_16f;
  undefined1 auStack_16e [2];
  uint local_16c;
  uint uStack_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined1 auStack_150 [256];
  
  local_154 = 3;
  if (param_5 != 0x279) {
    local_154 = 1;
  }
  cVar2 = '\x01';
  uVar13 = 0;
  do {
    uVar3 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar3 <= uVar13) {
      return cVar2;
    }
    uVar6 = (**(code **)(*param_3 + 0x40))(param_3,param_4,uVar13);
    uVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar13);
    uVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar13);
    if (param_5 < 0x263) {
      uVar7 = func_0x00018021c750(uVar6,s_forcenearestpointfilter_1802342b0);
      if ((int)uVar7 != 0) goto LAB_1800cfc50;
      if ((uVar4 == 0) && (uVar3 != 0)) {
        local_170 = '\0';
        cVar2 = FUN_1800cd2c0(uVar7,param_3,param_4,uVar13,&local_170,uVar3);
        *(uint *)(param_2 + 0xca) = (uint)(local_170 == '\0');
      }
LAB_1800d0358:
      if (cVar2 == '\0') {
        return '\0';
      }
    }
    else {
      iVar5 = func_0x00018021c750(uVar6,s_resampling_1802342c8);
      if (iVar5 == 0) {
        if (uVar4 == 0 && uVar3 != 0) {
          if (uVar3 != 1) {
            return '\0';
          }
          uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,0);
          iVar5 = func_0x00018021c750(uVar6,s_pointsampled_180233b10);
          if (iVar5 == 0) {
            *(undefined4 *)(param_2 + 0xca) = 0;
          }
          else {
            iVar5 = func_0x00018021c750(uVar6,s_bilinear_180233b38);
            if (iVar5 == 0) {
              uVar10 = 1;
            }
            else {
              iVar5 = func_0x00018021c750(uVar6,s_bicubic_1802342e8);
              if (iVar5 == 0) {
                uVar10 = 2;
              }
              else {
                iVar5 = func_0x00018021c750(uVar6,s_lanczos_2_1802342d8);
                if (iVar5 == 0) {
                  uVar10 = 3;
                }
                else {
                  iVar5 = func_0x00018021c750(uVar6,s_lanczos_3_180234308);
                  if (iVar5 != 0) {
                    return '\0';
                  }
                  uVar10 = 4;
                }
              }
            }
            *(undefined4 *)(param_2 + 0xca) = uVar10;
          }
        }
        goto LAB_1800d0358;
      }
      if (0x278 < param_5) {
        iVar5 = func_0x00018021c750(uVar6,s_presentationmodel_1802342f0);
        if (iVar5 == 0) {
          if (uVar4 == 0 && uVar3 != 0) {
            if (uVar3 != 1) {
              return '\0';
            }
            uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,0);
            iVar5 = func_0x00018021c750(uVar6,&DAT_180234094);
            if (iVar5 == 0) {
              *(undefined4 *)(param_2 + 0xce) = 0;
            }
            else {
              iVar5 = func_0x00018021c750(uVar6,s_discard_180234318);
              if (iVar5 == 0) {
                uVar10 = 1;
              }
              else {
                iVar5 = func_0x00018021c750(uVar6,&DAT_180234330);
                if (iVar5 == 0) {
                  uVar10 = 2;
                }
                else {
                  iVar5 = func_0x00018021c750(uVar6,s_flip_discard_180234320);
                  if (iVar5 == 0) {
                    uVar10 = 3;
                  }
                  else {
                    iVar5 = func_0x00018021c750(uVar6,s_flip_seq_180234348);
                    if (iVar5 != 0) {
                      return '\0';
                    }
                    uVar10 = 4;
                  }
                }
              }
              *(undefined4 *)(param_2 + 0xce) = uVar10;
            }
          }
          goto LAB_1800d0358;
        }
        if (param_5 < 0x281) goto LAB_1800cfc50;
        iVar5 = func_0x00018021c750(uVar6,s_colorspace_180234338);
        if (iVar5 == 0) {
          if (uVar4 == 0 && uVar3 != 0) {
            if (uVar3 != 1) {
              return '\0';
            }
            uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,0);
            iVar5 = func_0x00018021c750(uVar6,s_appdriven_1802337e8);
            if (iVar5 == 0) {
              *(undefined4 *)(param_2 + 0xd2) = 0;
            }
            else {
              iVar5 = func_0x00018021c750(uVar6,s_argb8888_sdr_180234358);
              if (iVar5 == 0) {
                uVar10 = 1;
              }
              else {
                iVar5 = func_0x00018021c750(uVar6,s_argb2101010_sdr_180234380);
                if (iVar5 == 0) {
                  uVar10 = 2;
                }
                else {
                  iVar5 = func_0x00018021c750(uVar6,s_argb2101010_sdr_wcg_180234368);
                  if (iVar5 == 0) {
                    uVar10 = 3;
                  }
                  else {
                    iVar5 = func_0x00018021c750(uVar6,s_argb16161616_hdr_1802343b0);
                    if (iVar5 != 0) {
                      return '\0';
                    }
                    uVar10 = 4;
                  }
                }
              }
              *(undefined4 *)(param_2 + 0xd2) = uVar10;
            }
          }
          goto LAB_1800d0358;
        }
        if ((param_5 < 0x287) ||
           (iVar5 = func_0x00018021c750(uVar6,s_watermarkdisplayduration_180234390), iVar5 != 0))
        goto LAB_1800cfc50;
        if (uVar4 != 0) goto LAB_1800d0358;
        if (uVar3 == 0) {
          return '\0';
        }
        if (uVar3 == 1) {
          lVar9 = param_2 + 0xd6;
          goto LAB_1800cfc24;
        }
        goto LAB_1800d0098;
      }
LAB_1800cfc50:
      iVar5 = func_0x00018021c750(uVar6,s_deframersize_1802343c8);
      if (iVar5 == 0) {
        if (uVar4 != 0 || uVar3 == 0) goto LAB_1800d0358;
        if (uVar3 != 1) goto LAB_1800d0098;
        lVar9 = param_2 + 0x9e;
LAB_1800cfc24:
        cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar13,0,lVar9);
        if (cVar2 == '\0') goto LAB_1800d0098;
LAB_1800cfc48:
        cVar2 = '\x01';
        goto LAB_1800d0358;
      }
      iVar5 = func_0x00018021c750(uVar6,s_imagescalefactor_1802343d8);
      if (iVar5 == 0) {
        if (uVar3 == 0) {
          uVar3 = 0;
          if (uVar4 != 0) {
            do {
              uVar6 = (**(code **)(*param_3 + 0x68))(param_3,param_4,uVar13,uVar3);
              iVar5 = func_0x00018021c750(uVar6,&DAT_18022cf34);
              if (iVar5 == 0) {
                lVar9 = param_2 + 0xa2;
LAB_1800cfd3c:
                cVar2 = (**(code **)(*param_3 + 0x78))(param_3,param_4,uVar13,uVar3,lVar9);
              }
              else {
                iVar5 = func_0x00018021c750(uVar6,&DAT_18022cf38);
                if (iVar5 == 0) {
                  lVar9 = param_2 + 0xa6;
                  goto LAB_1800cfd3c;
                }
                cVar2 = '\0';
              }
              uVar3 = uVar3 + 1;
            } while (uVar3 < uVar4);
          }
        }
        else if (uVar4 == 0) {
          if ((uVar3 == 1) &&
             (cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar13,0,param_2 + 0xa2),
             cVar2 != '\0')) {
            cVar2 = '\x01';
          }
          else {
            cVar2 = '\0';
          }
          *(undefined4 *)(param_2 + 0xa6) = *(undefined4 *)(param_2 + 0xa2);
        }
        goto LAB_1800d0358;
      }
      if (0x273 < param_5) {
        iVar5 = func_0x00018021c750(uVar6,s_cursorscalefactor_1802343f0);
        if (iVar5 != 0) goto LAB_1800cfdb4;
        if (uVar4 == 0 && uVar3 != 0) {
          if (uVar3 == 1) {
            lVar9 = param_2 + 0xaa;
            goto LAB_1800cfc24;
          }
          goto LAB_1800d0098;
        }
        goto LAB_1800d0358;
      }
      if (0x261 < param_5) {
LAB_1800cfdb4:
        iVar5 = func_0x00018021c750(uVar6,s_displayroi_180234408);
        if (iVar5 != 0) goto LAB_1800cff50;
        uVar11 = 0;
        uVar1 = param_5;
        cVar12 = cVar2;
        if (uVar4 != 0) {
          do {
            uStack_168 = uVar1;
            local_16c = uVar3;
            uVar6 = (**(code **)(*param_3 + 0x68))(param_3,param_4,uVar13,uVar11);
            iVar5 = func_0x00018021c750(uVar6,&DAT_180234428);
            cVar2 = cVar12;
            if (iVar5 == 0) {
              uVar6 = (**(code **)(*param_3 + 0x70))(param_3,param_4,uVar13,uVar11);
              iVar5 = FUN_1800ffd80(uVar6,s__s__c_180233fd8,auStack_150,&uStack_16f);
              if ((iVar5 == 1) &&
                 (iVar5 = func_0x00018021c750(auStack_150,s_centered_1802338e0), iVar5 == 0)) {
                *(undefined4 *)(param_2 + 0xae) = 0xffffffff;
                *(undefined4 *)(param_2 + 0xb2) = 0xffffffff;
              }
              else {
                iVar5 = FUN_1800ffd80(uVar6,s____d____d____c_180234418,param_2 + 0xae,param_2 + 0xb2
                                      ,&uStack_16f);
                cVar2 = '\0';
                if (iVar5 == 2) {
                  cVar2 = cVar12;
                }
              }
            }
            uVar11 = uVar11 + 1;
            param_5 = uStack_168;
            uVar3 = local_16c;
            uVar1 = uStack_168;
            cVar12 = cVar2;
          } while (uVar11 < uVar4);
        }
        if (cVar2 == '\0') goto LAB_1800d0358;
        if (uVar3 != 0) {
          if (uVar3 != 1) {
            return '\0';
          }
          local_16c = 0;
          uStack_168 = 0;
          uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,0);
          iVar5 = FUN_1800ffd80(uVar6,s__d__d__c_180234448,&local_16c,&uStack_168,auStack_16e);
          if (iVar5 == 2) {
            *(undefined4 *)(param_2 + 0xb6) = 0xffffffff;
            *(uint *)(param_2 + 0xba) = uStack_168 | local_16c << 0x10;
          }
          else {
            iVar5 = FUN_1800ffd80(uVar6,s____d____d____c_180234418,param_2 + 0xb6,param_2 + 0xba,
                                  auStack_16e);
            if (iVar5 != 2) {
              cVar2 = '\0';
            }
          }
          goto LAB_1800d0358;
        }
joined_r0x0001800cff28:
        if (uVar4 != 0) {
          return '\0';
        }
        goto LAB_1800d0358;
      }
LAB_1800cff50:
      iVar5 = func_0x00018021c750(uVar6,s_desktopresolution_180234430);
      if (iVar5 != 0) {
        if ((param_5 < 0x260) ||
           (iVar5 = func_0x00018021c750(uVar6,s_desktopbitdepth_180234458), iVar5 != 0)) {
          uVar7 = func_0x00018021c750(uVar6,s_freemouse_180234468);
          if ((int)uVar7 == 0) {
            if ((uVar4 == 0) && (uVar3 != 0)) {
              cVar2 = FUN_1800cd2c0(uVar7,param_3,param_4,uVar13,param_2 + 0xe6,uVar3);
            }
          }
          else {
            iVar5 = func_0x00018021c750(uVar6,s_fpslimit_180234478);
            if (iVar5 == 0) {
              if (uVar4 == 0 && uVar3 != 0) {
                if (uVar3 == 1) {
                  uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,0);
                  uVar8 = FUN_1800d4d18(uVar6,param_2 + 0xda,param_2 + 0xde);
                  if ((uVar8 & 1) != 0) goto LAB_1800cfc48;
                }
                goto LAB_1800d0098;
              }
            }
            else {
              iVar5 = func_0x00018021c750(uVar6,s_environment_180234488);
              if (iVar5 == 0) {
                if (uVar4 == 0 && uVar3 != 0) {
                  if (uVar3 != 1) {
                    return '\0';
                  }
                  uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,0);
                  iVar5 = func_0x00018021c750(uVar6,s_dosbox_18023449c);
                  if (iVar5 == 0) {
                    uVar10 = 1;
                  }
                  else {
                    iVar5 = func_0x00018021c750(uVar6,&DAT_180234494);
                    if (iVar5 != 0) {
                      return '\0';
                    }
                    uVar10 = 2;
                  }
                  *(undefined4 *)(param_2 + 0xbe) = uVar10;
                }
              }
              else {
                iVar5 = func_0x00018021c750(uVar6,s_windowedattributes_1802344a8);
                if (iVar5 == 0) {
                  if (uVar4 == 0) {
                    *(undefined4 *)(param_2 + 0xc2) = 0;
                    uVar4 = 0;
                    if (uVar3 != 0) {
                      do {
                        uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,uVar4);
                        iVar5 = func_0x00018021c750(uVar6,s_borderless_1802344d0);
                        if (iVar5 == 0) {
                          uVar11 = *(uint *)(param_2 + 0xc2) | 1;
LAB_1800d01c4:
                          *(uint *)(param_2 + 0xc2) = uVar11;
                        }
                        else {
                          iVar5 = func_0x00018021c750(uVar6,s_alwaysontop_1802344c0);
                          if (iVar5 == 0) {
                            uVar11 = *(uint *)(param_2 + 0xc2) | 2;
                            goto LAB_1800d01c4;
                          }
                          iVar5 = func_0x00018021c750(uVar6,s_fullscreensize_1802344f8);
                          if (iVar5 == 0) {
                            uVar11 = *(uint *)(param_2 + 0xc2) | 4;
                            goto LAB_1800d01c4;
                          }
                          cVar2 = '\0';
                        }
                        uVar4 = uVar4 + 1;
                      } while (uVar4 < uVar3);
                    }
                  }
                }
                else if (param_5 < 0x273) {
LAB_1800d0308:
                  uVar6 = func_0x00018021c750(uVar6,s_enablegdihooking_180234530);
                  if ((int)uVar6 != 0) {
                    return '\0';
                  }
                  if ((uVar4 == 0) && (uVar3 != 0)) {
                    local_170 = '\0';
                    cVar2 = FUN_1800cd2c0(uVar6,param_3,param_4,uVar13,&local_170,uVar3);
                    uVar10 = local_154;
                    if (local_170 == '\0') {
                      uVar10 = 0;
                    }
                    *(undefined4 *)(param_2 + 0xe2) = uVar10;
                  }
                }
                else {
                  iVar5 = func_0x00018021c750(uVar6,s_fullscreenattributes_1802344e0);
                  if (iVar5 == 0) {
                    if (uVar4 == 0) {
                      *(undefined4 *)(param_2 + 0xc6) = 0;
                      uVar4 = 0;
                      if (uVar3 != 0) {
                        do {
                          uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,uVar4);
                          iVar5 = func_0x00018021c750(uVar6,&DAT_180234508);
                          if (iVar5 == 0) {
                            *(uint *)(param_2 + 0xc6) = *(uint *)(param_2 + 0xc6) | 1;
                          }
                          else {
                            cVar2 = '\0';
                          }
                          uVar4 = uVar4 + 1;
                        } while (uVar4 < uVar3);
                      }
                    }
                  }
                  else {
                    if (param_5 < 0x280) {
                      if (0x279 < param_5) {
                        return '\0';
                      }
                      goto LAB_1800d0308;
                    }
                    iVar5 = func_0x00018021c750(uVar6,s_systemhookflags_180234510);
                    if (iVar5 != 0) {
                      return '\0';
                    }
                    if (uVar4 == 0) {
                      *(undefined4 *)(param_2 + 0xe2) = 0;
                      uVar4 = 0;
                      if (uVar3 != 0) {
                        do {
                          uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,uVar4);
                          iVar5 = func_0x00018021c750(uVar6,&DAT_180234528);
                          if (iVar5 == 0) {
                            uVar11 = *(uint *)(param_2 + 0xe2) | 1;
LAB_1800d02e4:
                            *(uint *)(param_2 + 0xe2) = uVar11;
                          }
                          else {
                            iVar5 = func_0x00018021c750(uVar6,s_cursor_180234520);
                            if (iVar5 == 0) {
                              uVar11 = *(uint *)(param_2 + 0xe2) | 2;
                              goto LAB_1800d02e4;
                            }
                            cVar2 = '\0';
                          }
                          uVar4 = uVar4 + 1;
                        } while (uVar4 < uVar3);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if (uVar4 == 0 && uVar3 != 0) {
          if (uVar3 == 1) {
            lVar9 = param_2 + 0x9a;
            goto LAB_1800cfc24;
          }
LAB_1800d0098:
          cVar2 = '\0';
        }
        goto LAB_1800d0358;
      }
      if (uVar4 != 0) {
        return '\0';
      }
      if (uVar3 != 1) {
        cVar2 = '\x01';
        uVar4 = uVar3;
        goto joined_r0x0001800cff28;
      }
      uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar13,0);
      local_164 = 0;
      uVar8 = FUN_1800cd3a8(uVar6,&local_160,&uStack_15c,&local_164,&local_158);
      if ((uVar8 & 1) == 0) {
        return '\0';
      }
      cVar2 = '\x01';
      *(undefined4 *)(param_2 + 0x8a) = local_160;
      *(undefined4 *)(param_2 + 0x8e) = uStack_15c;
      *(undefined4 *)(param_2 + 0x92) = local_164;
      *(undefined4 *)(param_2 + 0x96) = local_158;
    }
    uVar13 = uVar13 + 1;
  } while( true );
}

