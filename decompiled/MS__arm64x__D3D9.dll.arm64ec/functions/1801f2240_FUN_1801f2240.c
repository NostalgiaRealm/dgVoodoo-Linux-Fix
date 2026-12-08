/*
 * FUN_1801f2240 at 1801f2240
 * undefined FUN_1801f2240(void)
 * Address ranges: 1801f2240-1801f2e97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801f2240(undefined8 param_1,code *param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  code *pcVar8;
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
  char cVar12;
  uint uVar13;
  undefined1 *local_1a0 [2];
  char local_180 [4];
  undefined4 local_17c;
  uint local_178;
  undefined1 uStack_174;
  undefined1 auStack_173 [3];
  uint local_170 [2];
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
  cVar1 = '\x01';
  uVar13 = 0;
  local_17c = param_4;
  local_178 = param_5;
LAB_1801f2290:
  local_168 = local_160;
  (*local_160)();
  uVar9 = local_17c;
  uVar2 = (*extraout_x11)(param_3,local_17c);
  if (uVar2 <= uVar13) {
    return cVar1;
  }
  (*local_168)();
  uVar5 = (*extraout_x11_00)(param_3,uVar9,uVar13);
  (*local_168)();
  uVar2 = (*extraout_x11_01)(param_3,uVar9,uVar13);
  (*local_168)();
  uVar3 = (*extraout_x11_02)(param_3,uVar9,uVar13);
  if (local_178 < 0x263) {
    uVar6 = FUN_180222f98(uVar5,s_forcenearestpointfilter_180237998);
    if ((int)uVar6 == 0) {
      if ((uVar3 == 0) && (uVar2 != 0)) {
        local_180[0] = '\0';
        cVar1 = FUN_1801ef958(uVar6,param_3,local_17c,uVar13,local_180,uVar2);
        *(uint *)(param_2 + 0xca) = (uint)(local_180[0] == '\0');
      }
    }
    else {
LAB_1801f26a4:
      uVar6 = FUN_180222f98(uVar5,s_deframersize_180237ab0);
      if ((int)uVar6 == 0) {
        if ((uVar3 == 0) && (uVar2 != 0)) {
          pcVar8 = param_2 + 0x9e;
LAB_1801f268c:
          cVar1 = FUN_1801efa60(uVar6,param_3,local_17c,uVar13,pcVar8,uVar2);
        }
      }
      else {
        uVar6 = FUN_180222f98(uVar5,s_imagescalefactor_180237ac0);
        uVar9 = local_17c;
        if ((int)uVar6 == 0) {
          if (uVar2 == 0) {
            uVar2 = 0;
            if (uVar3 != 0) {
              do {
                local_170[0] = uVar3;
                pcVar8 = local_160;
                (*local_160)(0x180225000);
                uVar5 = (*extraout_x11_06)(param_3,uVar9,uVar13,uVar2);
                iVar4 = FUN_180222f98(uVar5,&DAT_18022a3b4);
                if (iVar4 == 0) {
                  (*pcVar8)(0x180225000);
                  pcVar8 = param_2 + 0xa2;
                  pcVar11 = extraout_x11_07;
LAB_1801f27a0:
                  cVar1 = (*pcVar11)(param_3,uVar9,uVar13,uVar2,pcVar8);
                }
                else {
                  iVar4 = FUN_180222f98(uVar5,&DAT_18022a3b8);
                  if (iVar4 == 0) {
                    (*pcVar8)(0x180225000);
                    pcVar8 = param_2 + 0xa6;
                    pcVar11 = extraout_x11_08;
                    goto LAB_1801f27a0;
                  }
                  cVar1 = '\0';
                }
                uVar2 = uVar2 + 1;
                uVar3 = local_170[0];
              } while (uVar2 < local_170[0]);
            }
          }
          else if (uVar3 == 0) {
            cVar1 = FUN_1801efa60(uVar6,param_3,local_17c,uVar13,param_2 + 0xa2,uVar2);
            *(undefined4 *)(param_2 + 0xa6) = *(undefined4 *)(param_2 + 0xa2);
          }
        }
        else if (local_178 < 0x274) {
          if (0x261 < local_178) goto LAB_1801f280c;
LAB_1801f29fc:
          iVar4 = FUN_180222f98(uVar5,s_desktopresolution_180237b18);
          if (iVar4 == 0) {
            if (uVar3 != 0) {
              return '\0';
            }
            cVar1 = '\x01';
            if (uVar2 != 1) {
              if (uVar2 == 0) goto LAB_1801f2e68;
              goto LAB_1801f29f4;
            }
            (*local_160)();
            uVar5 = (*extraout_x11_12)(param_3,local_17c,uVar13,0);
            local_158 = 0;
            uVar7 = FUN_1801efab8(uVar5,&local_154,&uStack_150,&local_158,&local_14c);
            if ((uVar7 & 1) != 0) {
              uVar13 = uVar13 + 1;
              *(undefined4 *)(param_2 + 0x8a) = local_154;
              *(undefined4 *)(param_2 + 0x8e) = uStack_150;
              *(undefined4 *)(param_2 + 0x92) = local_158;
              *(undefined4 *)(param_2 + 0x96) = local_14c;
              goto LAB_1801f2290;
            }
          }
          else {
            if ((0x25f < local_178) &&
               (uVar6 = FUN_180222f98(uVar5,s_desktopbitdepth_180237b40), (int)uVar6 == 0)) {
              if ((uVar3 == 0) && (uVar2 != 0)) {
                pcVar8 = param_2 + 0x9a;
                goto LAB_1801f268c;
              }
              goto LAB_1801f2e68;
            }
            uVar6 = FUN_180222f98(uVar5,s_freemouse_180237b50);
            if ((int)uVar6 == 0) {
              if ((uVar3 == 0) && (uVar2 != 0)) {
                cVar1 = FUN_1801ef958(uVar6,param_3,local_17c,uVar13,param_2 + 0xe6,uVar2);
              }
              goto LAB_1801f2e68;
            }
            iVar4 = FUN_180222f98(uVar5,s_fpslimit_180237b60);
            if (iVar4 != 0) {
              iVar4 = FUN_180222f98(uVar5,s_environment_180237b70);
              if (iVar4 == 0) {
                if (uVar3 == 0 && uVar2 != 0) {
                  if (uVar2 != 1) goto LAB_1801f29f4;
                  (*local_160)();
                  uVar5 = (*extraout_x11_14)(param_3,local_17c,uVar13,0);
                  iVar4 = FUN_180222f98(uVar5,s_dosbox_180237b84);
                  if (iVar4 == 0) {
                    uVar9 = 1;
                  }
                  else {
                    iVar4 = FUN_180222f98(uVar5,&DAT_180237b7c);
                    if (iVar4 != 0) goto LAB_1801f29f4;
                    uVar9 = 2;
                  }
                  *(undefined4 *)(param_2 + 0xbe) = uVar9;
                }
              }
              else {
                iVar4 = FUN_180222f98(uVar5,s_windowedattributes_180237b90);
                if (iVar4 == 0) {
                  if (uVar3 == 0) {
                    *(undefined4 *)(param_2 + 0xc2) = 0;
                    uVar3 = 0;
                    if (uVar2 != 0) {
                      do {
                        (*local_160)();
                        uVar5 = (*extraout_x11_15)(param_3,local_17c,uVar13,uVar3);
                        iVar4 = FUN_180222f98(uVar5,s_borderless_180237bb8);
                        if (iVar4 == 0) {
                          uVar10 = *(uint *)(param_2 + 0xc2) | 1;
LAB_1801f2ca0:
                          *(uint *)(param_2 + 0xc2) = uVar10;
                        }
                        else {
                          iVar4 = FUN_180222f98(uVar5,s_alwaysontop_180237ba8);
                          if (iVar4 == 0) {
                            uVar10 = *(uint *)(param_2 + 0xc2) | 2;
                            goto LAB_1801f2ca0;
                          }
                          iVar4 = FUN_180222f98(uVar5,s_fullscreensize_180237be0);
                          if (iVar4 == 0) {
                            uVar10 = *(uint *)(param_2 + 0xc2) | 4;
                            goto LAB_1801f2ca0;
                          }
                          cVar1 = '\0';
                        }
                        uVar3 = uVar3 + 1;
                      } while (uVar3 < uVar2);
                    }
                  }
                }
                else if ((local_178 < 0x273) ||
                        (iVar4 = FUN_180222f98(uVar5,s_fullscreenattributes_180237bc8),
                        pcVar8 = local_160, uVar9 = local_17c, iVar4 != 0)) {
                  if (local_178 < 0x280) {
                    if (0x279 < local_178) {
                      return '\0';
                    }
                    uVar5 = FUN_180222f98(uVar5,s_enablegdihooking_180237c18);
                    if ((int)uVar5 != 0) {
                      return '\0';
                    }
                    if ((uVar3 == 0) && (uVar2 != 0)) {
                      local_180[0] = '\0';
                      cVar1 = FUN_1801ef958(uVar5,param_3,local_17c,uVar13,local_180,uVar2);
                      uVar9 = local_148;
                      if (local_180[0] == '\0') {
                        uVar9 = 0;
                      }
                      *(undefined4 *)(param_2 + 0xe2) = uVar9;
                    }
                  }
                  else {
                    iVar4 = FUN_180222f98(uVar5,s_systemhookflags_180237bf8);
                    if (iVar4 != 0) {
                      return '\0';
                    }
                    if (uVar3 == 0) {
                      *(undefined4 *)(param_2 + 0xe2) = 0;
                      uVar3 = 0;
                      if (uVar2 != 0) {
                        do {
                          (*local_160)();
                          uVar5 = (*extraout_x11_17)(param_3,local_17c,uVar13,uVar3);
                          iVar4 = FUN_180222f98(uVar5,&DAT_180237c10);
                          if (iVar4 == 0) {
                            uVar10 = *(uint *)(param_2 + 0xe2) | 1;
LAB_1801f2df4:
                            *(uint *)(param_2 + 0xe2) = uVar10;
                          }
                          else {
                            iVar4 = FUN_180222f98(uVar5,s_cursor_180237c08);
                            if (iVar4 == 0) {
                              uVar10 = *(uint *)(param_2 + 0xe2) | 2;
                              goto LAB_1801f2df4;
                            }
                            cVar1 = '\0';
                          }
                          uVar3 = uVar3 + 1;
                        } while (uVar3 < uVar2);
                      }
                    }
                  }
                }
                else if (uVar3 == 0) {
                  *(undefined4 *)(param_2 + 0xc6) = 0;
                  uVar3 = 0;
                  local_168 = param_2;
                  if (uVar2 != 0) {
                    do {
                      (*pcVar8)(0x180225000);
                      uVar5 = (*extraout_x11_16)(param_3,uVar9,uVar13,uVar3);
                      iVar4 = FUN_180222f98(uVar5,&DAT_180237bf0);
                      if (iVar4 == 0) {
                        *(uint *)(local_168 + 0xc6) = *(uint *)(local_168 + 0xc6) | 1;
                      }
                      else {
                        cVar1 = '\0';
                      }
                      uVar3 = uVar3 + 1;
                      param_2 = local_168;
                    } while (uVar3 < uVar2);
                  }
                }
              }
              goto LAB_1801f2e68;
            }
            if (uVar3 != 0 || uVar2 == 0) goto LAB_1801f2e68;
            if (uVar2 == 1) {
              (*local_160)();
              uVar5 = (*extraout_x11_13)(param_3,local_17c,uVar13,0);
              uVar7 = FUN_1801fa978(uVar5,param_2 + 0xda,param_2 + 0xde);
              if ((uVar7 & 1) != 0) {
                cVar1 = '\x01';
                goto LAB_1801f2e68;
              }
            }
          }
LAB_1801f29f4:
          cVar1 = '\0';
        }
        else {
          uVar6 = FUN_180222f98(uVar5,s_cursorscalefactor_180237ad8);
          if ((int)uVar6 == 0) {
            if ((uVar3 == 0) && (uVar2 != 0)) {
              pcVar8 = param_2 + 0xaa;
              goto LAB_1801f268c;
            }
          }
          else {
LAB_1801f280c:
            iVar4 = FUN_180222f98(uVar5,s_displayroi_180237af0);
            uVar9 = local_17c;
            if (iVar4 != 0) goto LAB_1801f29fc;
            uVar10 = 0;
            if (uVar3 != 0) {
              local_168 = (code *)CONCAT44(local_168._4_4_,uVar2);
              local_170[0] = uVar3;
              cVar12 = cVar1;
              do {
                pcVar8 = local_160;
                (*local_160)(0x180225000);
                uVar5 = (*extraout_x11_09)(param_3,uVar9,uVar13,uVar10);
                iVar4 = FUN_180222f98(uVar5,&DAT_180237b10);
                cVar1 = cVar12;
                if (iVar4 == 0) {
                  (*pcVar8)(0x180225000);
                  uVar5 = (*extraout_x11_10)(param_3,uVar9,uVar13,uVar10);
                  iVar4 = FUN_180223508(uVar5,s__s__c_1802376c0,auStack_140,&uStack_174,local_1a0,0)
                  ;
                  if ((iVar4 == 1) &&
                     (iVar4 = FUN_180222f98(auStack_140,s_centered_180236fc8), iVar4 == 0)) {
                    *(undefined4 *)(param_2 + 0xae) = 0xffffffff;
                    *(undefined4 *)(param_2 + 0xb2) = 0xffffffff;
                  }
                  else {
                    local_1a0[0] = &uStack_174;
                    iVar4 = FUN_180223508(uVar5,s____d____d____c_180237b00,param_2 + 0xae,
                                          param_2 + 0xb2,local_1a0,8);
                    cVar1 = '\0';
                    if (iVar4 == 2) {
                      cVar1 = cVar12;
                    }
                  }
                }
                uVar10 = uVar10 + 1;
                cVar12 = cVar1;
              } while (uVar10 < local_170[0]);
              uVar2 = (uint)local_168;
              uVar3 = local_170[0];
            }
            if (cVar1 != '\0') {
              if (uVar2 == 0) {
                if (uVar3 != 0) goto LAB_1801f29f4;
              }
              else {
                if (uVar2 != 1) goto LAB_1801f29f4;
                local_170[0] = 0;
                local_168 = (code *)((ulonglong)local_168 & 0xffffffff00000000);
                (*local_160)();
                uVar5 = (*extraout_x11_11)(param_3,local_17c,uVar13,0);
                local_1a0[0] = auStack_173;
                iVar4 = FUN_180223508(uVar5,s__d__d__c_180237b30,local_170,&local_168,local_1a0,8);
                if (iVar4 == 2) {
                  *(undefined4 *)(param_2 + 0xb6) = 0xffffffff;
                  *(uint *)(param_2 + 0xba) = (uint)local_168 | local_170[0] << 0x10;
                }
                else {
                  local_1a0[0] = auStack_173;
                  iVar4 = FUN_180223508(uVar5,s____d____d____c_180237b00,param_2 + 0xb6,
                                        param_2 + 0xba,local_1a0,8);
                  if (iVar4 != 2) {
                    cVar1 = '\0';
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar4 = FUN_180222f98(uVar5,s_resampling_1802379b0);
    if (iVar4 == 0) {
      if (uVar3 == 0 && uVar2 != 0) {
        if (uVar2 != 1) goto LAB_1801f29f4;
        (*local_168)();
        uVar5 = (*extraout_x11_03)(param_3,local_17c,uVar13,0);
        iVar4 = FUN_180222f98(uVar5,s_pointsampled_1802371f8);
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0xca) = 0;
        }
        else {
          iVar4 = FUN_180222f98(uVar5,s_bilinear_180237220);
          if (iVar4 == 0) {
            uVar9 = 1;
          }
          else {
            iVar4 = FUN_180222f98(uVar5,s_bicubic_1802379d0);
            if (iVar4 == 0) {
              uVar9 = 2;
            }
            else {
              iVar4 = FUN_180222f98(uVar5,s_lanczos_2_1802379c0);
              if (iVar4 == 0) {
                uVar9 = 3;
              }
              else {
                iVar4 = FUN_180222f98(uVar5,s_lanczos_3_1802379f0);
                if (iVar4 != 0) goto LAB_1801f29f4;
                uVar9 = 4;
              }
            }
          }
          *(undefined4 *)(param_2 + 0xca) = uVar9;
        }
      }
    }
    else if ((local_178 < 0x279) ||
            (iVar4 = FUN_180222f98(uVar5,s_presentationmodel_1802379d8), iVar4 != 0)) {
      if ((local_178 < 0x281) || (iVar4 = FUN_180222f98(uVar5,s_colorspace_180237a20), iVar4 != 0))
      {
        if ((local_178 < 0x287) ||
           (uVar6 = FUN_180222f98(uVar5,s_watermarkdisplayduration_180237a78), (int)uVar6 != 0))
        goto LAB_1801f26a4;
        if (uVar3 == 0) {
          if (uVar2 == 0) goto LAB_1801f29f4;
          pcVar8 = param_2 + 0xd6;
          goto LAB_1801f268c;
        }
      }
      else if (uVar3 == 0 && uVar2 != 0) {
        if (uVar2 != 1) goto LAB_1801f29f4;
        (*local_160)();
        uVar5 = (*extraout_x11_05)(param_3,local_17c,uVar13,0);
        iVar4 = FUN_180222f98(uVar5,s_appdriven_180236ed0);
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0xd2) = 0;
        }
        else {
          iVar4 = FUN_180222f98(uVar5,s_argb8888_sdr_180237a40);
          if (iVar4 == 0) {
            uVar9 = 1;
          }
          else {
            iVar4 = FUN_180222f98(uVar5,s_argb2101010_sdr_180237a68);
            if (iVar4 == 0) {
              uVar9 = 2;
            }
            else {
              iVar4 = FUN_180222f98(uVar5,s_argb2101010_sdr_wcg_180237a50);
              if (iVar4 == 0) {
                uVar9 = 3;
              }
              else {
                iVar4 = FUN_180222f98(uVar5,s_argb16161616_hdr_180237a98);
                if (iVar4 != 0) goto LAB_1801f29f4;
                uVar9 = 4;
              }
            }
          }
          *(undefined4 *)(param_2 + 0xd2) = uVar9;
        }
      }
    }
    else if (uVar3 == 0 && uVar2 != 0) {
      if (uVar2 != 1) goto LAB_1801f29f4;
      (*local_168)();
      uVar5 = (*extraout_x11_04)(param_3,local_17c,uVar13,0);
      iVar4 = FUN_180222f98(uVar5,&DAT_18023777c);
      if (iVar4 == 0) {
        *(undefined4 *)(param_2 + 0xce) = 0;
      }
      else {
        iVar4 = FUN_180222f98(uVar5,s_discard_180237a00);
        if (iVar4 == 0) {
          uVar9 = 1;
        }
        else {
          iVar4 = FUN_180222f98(uVar5,&DAT_180237a18);
          if (iVar4 == 0) {
            uVar9 = 2;
          }
          else {
            iVar4 = FUN_180222f98(uVar5,s_flip_discard_180237a08);
            if (iVar4 == 0) {
              uVar9 = 3;
            }
            else {
              iVar4 = FUN_180222f98(uVar5,s_flip_seq_180237a30);
              if (iVar4 != 0) goto LAB_1801f29f4;
              uVar9 = 4;
            }
          }
        }
        *(undefined4 *)(param_2 + 0xce) = uVar9;
      }
    }
  }
LAB_1801f2e68:
  uVar13 = uVar13 + 1;
  if (cVar1 == '\0') {
    return '\0';
  }
  goto LAB_1801f2290;
}

