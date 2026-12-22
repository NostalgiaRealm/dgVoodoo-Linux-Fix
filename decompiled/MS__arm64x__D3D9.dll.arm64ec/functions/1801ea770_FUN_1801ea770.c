/*
 * FUN_1801ea770 at 1801ea770
 * undefined FUN_1801ea770(void)
 * Address ranges: 1801ea770-1801eb3db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801ea770(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 uVar9;
  uint uVar10;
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
  code *pcVar11;
  code *extraout_x11_09;
  code *extraout_x11_10;
  code *extraout_x11_11;
  code *extraout_x11_12;
  code *extraout_x11_13;
  code *extraout_x11_14;
  code *extraout_x11_15;
  code *extraout_x11_16;
  code *extraout_x11_17;
  uint uVar12;
  undefined1 *local_1a0 [2];
  char local_180 [4];
  undefined4 local_17c;
  uint local_178;
  uint local_174;
  undefined1 uStack_170;
  undefined1 auStack_16f [7];
  code *local_168;
  code *local_160;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined1 auStack_140 [256];
  
  local_148 = 3;
  if (param_5 != 0x279) {
    local_148 = 1;
  }
  local_160 = (code *)__hybrid_os_arm64x_dispatch_icall;
  uVar3 = 1;
  uVar12 = 0;
  local_17c = param_4;
  local_174 = param_5;
  do {
    local_168 = local_160;
    (*local_160)();
    uVar9 = local_17c;
    uVar1 = (*extraout_x11)(param_3,local_17c);
    if (uVar1 <= uVar12) {
      return uVar3;
    }
    (*local_168)();
    uVar5 = (*extraout_x11_00)(param_3,uVar9,uVar12);
    (*local_168)();
    uVar2 = (*extraout_x11_01)(param_3,uVar9,uVar12);
    (*local_168)();
    uVar1 = (*extraout_x11_02)(param_3,uVar9,uVar12);
    if (local_174 < 0x263) {
      uVar6 = FUN_18021c750(uVar5,s_forcenearestpointfilter_1802310c0);
      if ((int)uVar6 != 0) goto LAB_1801eabd8;
      if ((uVar1 != 0) || (uVar2 == 0)) goto LAB_1801eb3d0;
      local_180[0] = '\0';
      uVar3 = FUN_1801e7f30(uVar6,param_3,local_17c,uVar12,local_180,uVar2);
      *(uint *)(param_2 + 0xca) = (uint)(local_180[0] == '\0');
LAB_1801eb3cc:
      uVar3 = uVar3 & 0xff;
      goto LAB_1801eb3d0;
    }
    iVar4 = FUN_18021c750(uVar5,s_resampling_1802310d8);
    if (iVar4 == 0) {
      if (uVar1 == 0 && uVar2 != 0) {
        if (uVar2 != 1) {
          return 0;
        }
        (*local_168)();
        uVar5 = (*extraout_x11_03)(param_3,local_17c,uVar12,0);
        iVar4 = FUN_18021c750(uVar5,s_pointsampled_180230920);
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0xca) = 0;
        }
        else {
          iVar4 = FUN_18021c750(uVar5,s_bilinear_180230910);
          if (iVar4 == 0) {
            uVar9 = 1;
          }
          else {
            iVar4 = FUN_18021c750(uVar5,s_bicubic_1802310e8);
            if (iVar4 == 0) {
              uVar9 = 2;
            }
            else {
              iVar4 = FUN_18021c750(uVar5,s_lanczos_2_180231100);
              if (iVar4 == 0) {
                uVar9 = 3;
              }
              else {
                iVar4 = FUN_18021c750(uVar5,s_lanczos_3_1802310f0);
                if (iVar4 != 0) {
                  return 0;
                }
                uVar9 = 4;
              }
            }
          }
          *(undefined4 *)(param_2 + 0xca) = uVar9;
        }
      }
      goto LAB_1801eb3d0;
    }
    if (0x278 < local_174) {
      iVar4 = FUN_18021c750(uVar5,s_presentationmodel_180231110);
      if (iVar4 == 0) {
        if (uVar1 == 0 && uVar2 != 0) {
          if (uVar2 != 1) {
            return 0;
          }
          (*local_168)();
          uVar5 = (*extraout_x11_04)(param_3,local_17c,uVar12,0);
          iVar4 = FUN_18021c750(uVar5,&DAT_180230e94);
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0xce) = 0;
          }
          else {
            iVar4 = FUN_18021c750(uVar5,s_discard_180231128);
            if (iVar4 == 0) {
              uVar9 = 1;
            }
            else {
              iVar4 = FUN_18021c750(uVar5,&DAT_180231124);
              if (iVar4 == 0) {
                uVar9 = 2;
              }
              else {
                iVar4 = FUN_18021c750(uVar5,s_flip_discard_180231140);
                if (iVar4 == 0) {
                  uVar9 = 3;
                }
                else {
                  iVar4 = FUN_18021c750(uVar5,s_flip_seq_180231130);
                  if (iVar4 != 0) {
                    return 0;
                  }
                  uVar9 = 4;
                }
              }
            }
            *(undefined4 *)(param_2 + 0xce) = uVar9;
          }
        }
        goto LAB_1801eb3d0;
      }
      if (local_174 < 0x281) goto LAB_1801eabd8;
      iVar4 = FUN_18021c750(uVar5,s_colorspace_180231150);
      if (iVar4 == 0) {
        if (uVar1 == 0 && uVar2 != 0) {
          if (uVar2 != 1) {
            return 0;
          }
          (*local_168)();
          uVar5 = (*extraout_x11_05)(param_3,local_17c,uVar12,0);
          iVar4 = FUN_18021c750(uVar5,s_appdriven_1802305e0);
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0xd2) = 0;
          }
          else {
            iVar4 = FUN_18021c750(uVar5,s_argb8888_sdr_180231170);
            if (iVar4 == 0) {
              uVar9 = 1;
            }
            else {
              iVar4 = FUN_18021c750(uVar5,s_argb2101010_sdr_180231160);
              if (iVar4 == 0) {
                uVar9 = 2;
              }
              else {
                iVar4 = FUN_18021c750(uVar5,s_argb2101010_sdr_wcg_180231198);
                if (iVar4 == 0) {
                  uVar9 = 3;
                }
                else {
                  iVar4 = FUN_18021c750(uVar5,s_argb16161616_hdr_180231180);
                  if (iVar4 != 0) {
                    return 0;
                  }
                  uVar9 = 4;
                }
              }
            }
            *(undefined4 *)(param_2 + 0xd2) = uVar9;
          }
        }
        goto LAB_1801eb3d0;
      }
      if ((local_174 < 0x287) ||
         (uVar6 = FUN_18021c750(uVar5,s_watermarkdisplayduration_1802311b0), (int)uVar6 != 0))
      goto LAB_1801eabd8;
      if (uVar1 != 0) goto LAB_1801eb3d0;
      if (uVar2 == 0) {
        return 0;
      }
      lVar8 = param_2 + 0xd6;
LAB_1801eabc0:
      uVar3 = FUN_1801e8038(uVar6,param_3,local_17c,uVar12,lVar8,uVar2);
      goto LAB_1801eb3cc;
    }
LAB_1801eabd8:
    uVar6 = FUN_18021c750(uVar5,s_deframersize_1802311d0);
    if ((int)uVar6 == 0) {
      if ((uVar1 == 0) && (uVar2 != 0)) {
        lVar8 = param_2 + 0x9e;
        goto LAB_1801eabc0;
      }
LAB_1801eb3d0:
      if (uVar3 == 0) {
        return 0;
      }
    }
    else {
      uVar6 = FUN_18021c750(uVar5,s_imagescalefactor_1802311e0);
      uVar9 = local_17c;
      if ((int)uVar6 == 0) {
        if (uVar2 == 0) {
          uVar2 = 0;
          if (uVar1 != 0) {
            do {
              local_178 = uVar1;
              pcVar11 = local_160;
              (*local_160)(0x18021e000);
              uVar5 = (*extraout_x11_06)(param_3,uVar9,uVar12,uVar2);
              iVar4 = FUN_18021c750(uVar5,&DAT_1802233b4);
              if (iVar4 == 0) {
                (*pcVar11)(0x18021e000);
                lVar8 = param_2 + 0xa2;
                pcVar11 = extraout_x11_07;
LAB_1801eacd4:
                uVar3 = (*pcVar11)(param_3,uVar9,uVar12,uVar2,lVar8);
                uVar3 = uVar3 & 0xff;
              }
              else {
                iVar4 = FUN_18021c750(uVar5,&DAT_1802233b8);
                if (iVar4 == 0) {
                  (*pcVar11)(0x18021e000);
                  lVar8 = param_2 + 0xa6;
                  pcVar11 = extraout_x11_08;
                  goto LAB_1801eacd4;
                }
                uVar3 = 0;
              }
              uVar2 = uVar2 + 1;
              uVar1 = local_178;
            } while (uVar2 < local_178);
          }
        }
        else if (uVar1 == 0) {
          uVar3 = FUN_1801e8038(uVar6,param_3,local_17c,uVar12,param_2 + 0xa2,uVar2);
          *(undefined4 *)(param_2 + 0xa6) = *(undefined4 *)(param_2 + 0xa2);
          goto LAB_1801eb3cc;
        }
        goto LAB_1801eb3d0;
      }
      if (0x273 < local_174) {
        uVar6 = FUN_18021c750(uVar5,s_cursorscalefactor_1802311f8);
        if ((int)uVar6 != 0) goto LAB_1801ead40;
        if ((uVar1 == 0) && (uVar2 != 0)) {
          lVar8 = param_2 + 0xaa;
          goto LAB_1801eabc0;
        }
        goto LAB_1801eb3d0;
      }
      if (0x261 < local_174) {
LAB_1801ead40:
        iVar4 = FUN_18021c750(uVar5,s_displayroi_180231210);
        uVar9 = local_17c;
        if (iVar4 != 0) goto LAB_1801eaf4c;
        uVar10 = 0;
        if (uVar1 != 0) {
          local_168 = (code *)CONCAT44(local_168._4_4_,uVar2);
          uVar2 = uVar3;
          local_178 = uVar1;
          do {
            pcVar11 = local_160;
            (*local_160)(0x18021e000);
            uVar5 = (*extraout_x11_09)(param_3,uVar9,uVar12,uVar10);
            iVar4 = FUN_18021c750(uVar5,&DAT_18023120c);
            uVar3 = uVar2;
            if (iVar4 == 0) {
              (*pcVar11)(0x18021e000);
              uVar5 = (*extraout_x11_10)(param_3,uVar9,uVar12,uVar10);
              iVar4 = FUN_18021c2e8(uVar5,s__s__c_180230dc8,auStack_140,&uStack_170,local_1a0,0);
              if ((iVar4 == 1) &&
                 (iVar4 = FUN_18021c750(auStack_140,s_centered_180230700), iVar4 == 0)) {
                *(undefined4 *)(param_2 + 0xae) = 0xffffffff;
                *(undefined4 *)(param_2 + 0xb2) = 0xffffffff;
              }
              else {
                local_1a0[0] = &uStack_170;
                iVar4 = FUN_18021c2e8(uVar5,s____d____d____c_180231230,param_2 + 0xae,param_2 + 0xb2
                                      ,local_1a0,8);
                uVar3 = 0;
                if (iVar4 == 2) {
                  uVar3 = uVar2;
                }
              }
            }
            uVar10 = uVar10 + 1;
            uVar2 = uVar3;
          } while (uVar10 < local_178);
          uVar2 = (uint)local_168;
          uVar1 = local_178;
        }
        if (uVar3 == 0) goto LAB_1801eb3d0;
        if (uVar2 != 0) {
          if (uVar2 != 1) {
            return 0;
          }
          local_178 = 0;
          local_168 = (code *)((ulonglong)local_168 & 0xffffffff00000000);
          (*local_160)();
          uVar5 = (*extraout_x11_11)(param_3,local_17c,uVar12,0);
          local_1a0[0] = auStack_16f;
          iVar4 = FUN_18021c2e8(uVar5,s__d__d__c_180231220,&local_178,&local_168,local_1a0,8);
          if (iVar4 == 2) {
            *(undefined4 *)(param_2 + 0xb6) = 0xffffffff;
            *(uint *)(param_2 + 0xba) = (uint)local_168 | local_178 << 0x10;
          }
          else {
            local_1a0[0] = auStack_16f;
            iVar4 = FUN_18021c2e8(uVar5,s____d____d____c_180231230,param_2 + 0xb6,param_2 + 0xba,
                                  local_1a0,8);
            if (iVar4 != 2) {
              uVar3 = 0;
            }
          }
          goto LAB_1801eb3d0;
        }
joined_r0x0001801eaf24:
        if (uVar1 != 0) {
          return 0;
        }
        goto LAB_1801eb3d0;
      }
LAB_1801eaf4c:
      iVar4 = FUN_18021c750(uVar5,s_desktopresolution_180231240);
      if (iVar4 != 0) {
        if ((local_174 < 0x260) ||
           (uVar6 = FUN_18021c750(uVar5,s_desktopbitdepth_180231258), (int)uVar6 != 0)) {
          uVar6 = FUN_18021c750(uVar5,s_freemouse_180231268);
          if ((int)uVar6 == 0) {
            if ((uVar1 == 0) && (uVar2 != 0)) {
              uVar3 = FUN_1801e7f30(uVar6,param_3,local_17c,uVar12,param_2 + 0xe6,uVar2);
              goto LAB_1801eb3cc;
            }
          }
          else {
            iVar4 = FUN_18021c750(uVar5,s_fpslimit_180231278);
            if (iVar4 == 0) {
              if (uVar1 == 0 && uVar2 != 0) {
                if (uVar2 == 1) {
                  (*local_160)();
                  uVar5 = (*extraout_x11_13)(param_3,local_17c,uVar12,0);
                  uVar7 = FUN_1801f2c58(uVar5,param_2 + 0xda,param_2 + 0xde);
                  if ((uVar7 & 1) != 0) {
                    uVar3 = 1;
                    goto LAB_1801eb3d0;
                  }
                }
                uVar3 = 0;
              }
            }
            else {
              iVar4 = FUN_18021c750(uVar5,s_environment_180231288);
              if (iVar4 == 0) {
                if (uVar1 == 0 && uVar2 != 0) {
                  if (uVar2 != 1) {
                    return 0;
                  }
                  (*local_160)();
                  uVar5 = (*extraout_x11_14)(param_3,local_17c,uVar12,0);
                  iVar4 = FUN_18021c750(uVar5,s_dosbox_180231294);
                  if (iVar4 == 0) {
                    uVar9 = 1;
                  }
                  else {
                    iVar4 = FUN_18021c750(uVar5,&DAT_1802312b4);
                    if (iVar4 != 0) {
                      return 0;
                    }
                    uVar9 = 2;
                  }
                  *(undefined4 *)(param_2 + 0xbe) = uVar9;
                }
              }
              else {
                iVar4 = FUN_18021c750(uVar5,s_windowedattributes_1802312a0);
                uVar9 = local_17c;
                if (iVar4 == 0) {
                  if (uVar1 == 0) {
                    *(undefined4 *)(param_2 + 0xc2) = 0;
                    uVar1 = 0;
                    if (uVar2 != 0) {
                      do {
                        local_178 = uVar3;
                        (*local_160)();
                        uVar5 = (*extraout_x11_15)(param_3,uVar9,uVar12,uVar1);
                        iVar4 = FUN_18021c750(uVar5,s_borderless_1802312c0);
                        if (iVar4 == 0) {
                          uVar3 = *(uint *)(param_2 + 0xc2) | 1;
LAB_1801eb208:
                          *(uint *)(param_2 + 0xc2) = uVar3;
                        }
                        else {
                          iVar4 = FUN_18021c750(uVar5,s_alwaysontop_1802312e0);
                          if (iVar4 == 0) {
                            uVar3 = *(uint *)(param_2 + 0xc2) | 2;
                            goto LAB_1801eb208;
                          }
                          iVar4 = FUN_18021c750(uVar5,s_fullscreensize_1802312d0);
                          if (iVar4 == 0) {
                            uVar3 = *(uint *)(param_2 + 0xc2) | 4;
                            goto LAB_1801eb208;
                          }
                          local_178 = 0;
                        }
                        uVar1 = uVar1 + 1;
                        uVar3 = local_178;
                      } while (uVar1 < uVar2);
                    }
                  }
                }
                else if (local_174 < 0x273) {
LAB_1801eb380:
                  uVar5 = FUN_18021c750(uVar5,s_enablegdihooking_180231328);
                  if ((int)uVar5 != 0) {
                    return 0;
                  }
                  if ((uVar1 == 0) && (uVar2 != 0)) {
                    local_180[0] = '\0';
                    uVar3 = FUN_1801e7f30(uVar5,param_3,local_17c,uVar12,local_180,uVar2);
                    uVar9 = local_148;
                    if (local_180[0] == '\0') {
                      uVar9 = 0;
                    }
                    *(undefined4 *)(param_2 + 0xe2) = uVar9;
                    goto LAB_1801eb3cc;
                  }
                }
                else {
                  iVar4 = FUN_18021c750(uVar5,s_fullscreenattributes_1802312f0);
                  pcVar11 = local_160;
                  uVar9 = local_17c;
                  if (iVar4 == 0) {
                    if (uVar1 == 0) {
                      *(undefined4 *)(param_2 + 0xc6) = 0;
                      uVar1 = 0;
                      if (uVar2 != 0) {
                        do {
                          local_178 = uVar3;
                          (*pcVar11)(0x18021e000);
                          uVar5 = (*extraout_x11_16)(param_3,uVar9,uVar12,uVar1);
                          iVar4 = FUN_18021c750(uVar5,&DAT_180231318);
                          if (iVar4 == 0) {
                            *(uint *)(param_2 + 0xc6) = *(uint *)(param_2 + 0xc6) | 1;
                          }
                          else {
                            local_178 = 0;
                          }
                          uVar1 = uVar1 + 1;
                          uVar3 = local_178;
                        } while (uVar1 < uVar2);
                      }
                    }
                  }
                  else {
                    if (local_174 < 0x280) {
                      if (0x279 < local_174) {
                        return 0;
                      }
                      goto LAB_1801eb380;
                    }
                    iVar4 = FUN_18021c750(uVar5,s_systemhookflags_180231308);
                    if (iVar4 != 0) {
                      return 0;
                    }
                    if (uVar1 == 0) {
                      *(undefined4 *)(param_2 + 0xe2) = 0;
                      uVar1 = 0;
                      if (uVar2 != 0) {
                        do {
                          (*local_160)();
                          uVar5 = (*extraout_x11_17)(param_3,local_17c,uVar12,uVar1);
                          iVar4 = FUN_18021c750(uVar5,&DAT_180231320);
                          if (iVar4 == 0) {
                            uVar10 = *(uint *)(param_2 + 0xe2) | 1;
LAB_1801eb35c:
                            *(uint *)(param_2 + 0xe2) = uVar10;
                          }
                          else {
                            iVar4 = FUN_18021c750(uVar5,s_cursor_18023133c);
                            if (iVar4 == 0) {
                              uVar10 = *(uint *)(param_2 + 0xe2) | 2;
                              goto LAB_1801eb35c;
                            }
                            uVar3 = 0;
                          }
                          uVar1 = uVar1 + 1;
                        } while (uVar1 < uVar2);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        else if ((uVar1 == 0) && (uVar2 != 0)) {
          lVar8 = param_2 + 0x9a;
          goto LAB_1801eabc0;
        }
        goto LAB_1801eb3d0;
      }
      if (uVar1 != 0) {
        return 0;
      }
      if (uVar2 != 1) {
        uVar3 = 1;
        uVar1 = uVar2;
        goto joined_r0x0001801eaf24;
      }
      (*local_160)();
      uVar5 = (*extraout_x11_12)(param_3,local_17c,uVar12,0);
      local_158 = 0;
      uVar7 = FUN_1801e8090(uVar5,&local_154,&uStack_150,&local_158,&local_14c);
      if ((uVar7 & 1) == 0) {
        return 0;
      }
      uVar3 = 1;
      *(undefined4 *)(param_2 + 0x8a) = local_154;
      *(undefined4 *)(param_2 + 0x8e) = uStack_150;
      *(undefined4 *)(param_2 + 0x92) = local_158;
      *(undefined4 *)(param_2 + 0x96) = local_14c;
    }
    uVar12 = uVar12 + 1;
  } while( true );
}

