/*
 * FUN_1801e9170 at 1801e9170
 * undefined FUN_1801e9170(void)
 * Address ranges: 1801e9170-1801e99cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1801e9170(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5)

{
  code *pcVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  longlong lVar11;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *extraout_x11_05;
  code *extraout_x11_06;
  code *extraout_x11_07;
  uint uVar12;
  uint local_490 [4];
  uint local_480;
  char local_460 [4];
  uint local_45c;
  int local_458 [2];
  code *local_450;
  code *local_448;
  undefined1 auStack_440 [1024];
  
  local_448 = (code *)__hybrid_os_arm64x_dispatch_icall;
  cVar3 = '\x01';
  uVar12 = 0;
  local_45c = param_5;
  do {
    pcVar1 = local_448;
    local_450 = local_448;
    (*local_448)(0x18021e000);
    uVar4 = (*extraout_x11)(param_3,param_4);
    if (uVar4 <= uVar12) {
      return cVar3;
    }
    (*pcVar1)(0x18021e000);
    uVar7 = (*extraout_x11_00)(param_3,param_4,uVar12);
    (*pcVar1)(0x18021e000);
    uVar4 = (*extraout_x11_01)(param_3,param_4,uVar12);
    (*pcVar1)(0x18021e000);
    iVar5 = (*extraout_x11_02)(param_3,param_4,uVar12);
    uVar8 = FUN_18021c750(uVar7,s_disableandpassthru_180230ab8);
    if ((int)uVar8 == 0) {
      if (iVar5 != 0) goto LAB_1801e9270;
      cVar3 = '\x01';
      if (uVar4 != 0) {
        lVar11 = param_2 + 0x80;
        goto LAB_1801e99a8;
      }
      goto LAB_1801e99c0;
    }
    iVar6 = FUN_18021c750(uVar7,s_videocard_180230858);
    if (iVar6 == 0) {
      if (iVar5 != 0) {
        return '\0';
      }
      if (uVar4 != 1) goto LAB_1801e93a8;
      (*local_450)(0x18021e000);
      uVar7 = (*extraout_x11_03)(param_3,param_4,uVar12,0);
      iVar5 = FUN_18021c750(uVar7,&DAT_180230acc);
      if (iVar5 == 0) {
        *(undefined4 *)(param_2 + 0x58) = 0;
      }
      else {
        iVar5 = FUN_18021c750(uVar7,s_internal3d_180230ae8);
        if (iVar5 == 0) {
          uVar10 = 1;
        }
        else {
          iVar5 = FUN_18021c750(uVar7,s_geforce_ti_4800_180230ad8);
          if (iVar5 == 0) {
            uVar10 = 2;
          }
          else {
            iVar5 = FUN_18021c750(uVar7,s_ati_radeon_8500_180230b10);
            if (iVar5 == 0) {
              uVar10 = 3;
            }
            else {
              iVar5 = FUN_18021c750(uVar7,s_matrox_parhelia_512_180230af8);
              if (iVar5 == 0) {
                uVar10 = 4;
              }
              else {
                iVar5 = FUN_18021c750(uVar7,s_geforce_fx_5700_ultra_180230b30);
                if (iVar5 == 0) {
                  uVar10 = 5;
                }
                else {
                  iVar5 = FUN_18021c750(uVar7,s_geforce_9800_gt_180230b20);
                  if (local_45c < 0x277 || iVar5 != 0) {
                    return '\0';
                  }
                  uVar10 = 6;
                }
              }
            }
          }
        }
        *(undefined4 *)(param_2 + 0x58) = uVar10;
      }
LAB_1801e94c0:
      cVar3 = '\x01';
    }
    else {
      iVar6 = FUN_18021c750(uVar7,&DAT_180230b48);
      if (iVar6 == 0) {
        if (iVar5 != 0) {
          return '\0';
        }
        cVar3 = '\x01';
        if (uVar4 != 1) goto LAB_1801e99c0;
        *(undefined8 *)(param_2 + 0x5c) = 0;
        (*local_450)(0x18021e000);
        uVar7 = (*extraout_x11_04)(param_3,param_4,uVar12,0);
        iVar5 = FUN_18021c2e8(uVar7,s__d__s_180230b54,param_2 + 0x5c,auStack_440,local_490,0);
        if (iVar5 == 1) {
LAB_1801e94b4:
          lVar11 = *(longlong *)(param_2 + 0x5c) << 0x14;
        }
        else {
          if (iVar5 != 2) goto LAB_1801e94c0;
          iVar5 = FUN_18021c750(auStack_440,&DAT_180230b50);
          if ((iVar5 == 0) || (iVar5 = FUN_18021c750(auStack_440,&DAT_180230b60), iVar5 == 0))
          goto LAB_1801e94b4;
          iVar5 = FUN_18021c750(auStack_440,&DAT_180222fb4);
          if ((iVar5 != 0) && (iVar5 = FUN_18021c750(auStack_440,&DAT_180230b5c), iVar5 != 0)) {
            return '\0';
          }
          lVar11 = *(longlong *)(param_2 + 0x5c) << 0x1e;
        }
        *(longlong *)(param_2 + 0x5c) = lVar11;
        goto LAB_1801e94c0;
      }
      iVar6 = FUN_18021c750(uVar7,s_filtering_180230b68);
      if (iVar6 == 0) {
        if (iVar5 != 0) {
          return '\0';
        }
        if (uVar4 != 1) {
LAB_1801e93a8:
          cVar3 = '\x01';
          if (1 < uVar4) {
            return '\0';
          }
          goto LAB_1801e99c0;
        }
        (*local_450)(0x18021e000);
        uVar7 = (*extraout_x11_05)(param_3,param_4,uVar12,0);
        iVar5 = FUN_18021c750(uVar7,s_appdriven_1802305e0);
        if (iVar5 == 0) {
          *(undefined4 *)(param_2 + 0x78) = 0;
        }
        else {
          iVar5 = FUN_18021c750(uVar7,s_pointsampled_180230920);
          if (iVar5 == 0) {
            uVar10 = 0x100;
          }
          else {
            iVar5 = FUN_18021c750(uVar7,s_bilinear_180230910);
            if (iVar5 == 0) {
              uVar10 = 0x200;
            }
            else {
              iVar5 = FUN_18021c750(uVar7,s_pointmip_180230b88);
              if (local_45c < 0x282 || iVar5 != 0) {
                iVar5 = FUN_18021c750(uVar7,s_linearmip_180230b78);
                if (iVar5 == 0) {
                  uVar10 = 0x300;
                }
                else {
                  iVar5 = FUN_18021c750(uVar7,s_trilinear_180230ba8);
                  if (iVar5 != 0) {
                    local_458[0] = 0;
                    (*local_450)(0x18021e000);
                    cVar2 = (*extraout_x11_06)(param_3,param_4,uVar12,0,local_458);
                    cVar3 = cVar2;
                    if (cVar2 != '\0') {
                      *(int *)(param_2 + 0x78) = local_458[0];
                      cVar3 = '\0';
                      if (local_458[0] - 1U < 0x10) {
                        cVar3 = cVar2;
                      }
                    }
                    goto LAB_1801e99c0;
                  }
                  uVar10 = 0x400;
                }
              }
              else {
                uVar10 = 0x500;
              }
            }
          }
          *(undefined4 *)(param_2 + 0x78) = uVar10;
        }
        goto LAB_1801e94c0;
      }
      if ((0x281 < local_45c) && (iVar6 = FUN_18021c750(uVar7,s_mipmapping_180230b98), iVar6 == 0))
      {
        if (iVar5 != 0) {
          return '\0';
        }
        if (uVar4 != 1) goto LAB_1801e93a8;
        (*local_450)(0x18021e000);
        uVar7 = (*extraout_x11_07)(param_3,param_4,uVar12,0);
        iVar5 = FUN_18021c750(uVar7,s_appdriven_1802305e0);
        if (iVar5 == 0) {
          *(undefined4 *)(param_2 + 0x7c) = 0;
        }
        else {
          iVar5 = FUN_18021c750(uVar7,s_disabled_180230a88);
          if (iVar5 == 0) {
            uVar10 = 1;
          }
          else {
            iVar5 = FUN_18021c750(uVar7,s_autogen_point_180230bb8);
            if (iVar5 == 0) {
              uVar10 = 2;
            }
            else {
              iVar5 = FUN_18021c750(uVar7,s_autogen_bilinear_180230bd8);
              if (((iVar5 != 0) &&
                  (iVar5 = FUN_18021c750(uVar7,s_autogen_bicubic_180230bc8), iVar5 != 0)) &&
                 (iVar5 = FUN_18021c750(uVar7,s_autogen_lanczos_2_180230c08), iVar5 != 0)) {
                iVar5 = FUN_18021c750(uVar7,s_autogen_lanczos_3_180230bf0);
                cVar3 = '\x01';
                if (iVar5 != 0) goto LAB_1801e99c0;
              }
              uVar10 = 3;
            }
          }
          *(undefined4 *)(param_2 + 0x7c) = uVar10;
        }
        goto LAB_1801e94c0;
      }
      uVar8 = FUN_18021c750(uVar7,s_keepfilterifpointsampled_180230c20);
      if ((int)uVar8 == 0) {
        if (0x275 < local_45c) {
          if (iVar5 != 0) goto LAB_1801e9270;
          cVar3 = '\x01';
          if (uVar4 != 0) {
            lVar11 = param_2 + 0x87;
            goto LAB_1801e99a8;
          }
          goto LAB_1801e99c0;
        }
LAB_1801e9770:
        uVar8 = FUN_18021c750(uVar7,s_disablemipmapping_180230930);
        if ((int)uVar8 == 0) {
          if (iVar5 == 0) {
            cVar3 = '\x01';
            if (uVar4 != 0) {
              local_460[0] = '\0';
              cVar3 = FUN_1801e7f30(uVar8,param_3,param_4,uVar12,local_460,uVar4);
              *(uint *)(param_2 + 0x7c) = (uint)(local_460[0] != '\0');
            }
            goto LAB_1801e99c0;
          }
          goto LAB_1801e9270;
        }
      }
      else if (local_45c < 0x282) goto LAB_1801e9770;
      uVar8 = FUN_18021c750(uVar7,s_resolution_180230948);
      if ((int)uVar8 == 0) {
        local_480 = local_45c;
        local_490[0] = uVar4;
        cVar3 = FUN_1801e8148(uVar8,param_3,param_4,uVar12,param_2 + 100,param_2 + 0x68,
                              param_2 + 0x70,param_2 + 0x74);
      }
      else {
        uVar8 = FUN_18021c750(uVar7,s_antialiasing_180230958);
        if ((int)uVar8 == 0) {
          if (iVar5 != 0) goto LAB_1801e9270;
          cVar3 = '\x01';
          if (uVar4 != 0) {
            cVar3 = FUN_1801e83a0(uVar8,param_3,param_4,uVar12,param_2 + 0x6c,uVar4);
          }
        }
        else {
          uVar8 = FUN_18021c750(uVar7,s_appcontrolledscreenmode_180230c40);
          if ((int)uVar8 == 0) {
            if (iVar5 != 0) goto LAB_1801e9270;
            cVar3 = '\x01';
            if (uVar4 == 0) goto LAB_1801e99c0;
            lVar11 = param_2 + 0x81;
LAB_1801e99a8:
            cVar3 = FUN_1801e7f30(uVar8,param_3,param_4,uVar12,lVar11,uVar4);
          }
          else {
            uVar8 = FUN_18021c750(uVar7,s_disablealtentertotogglescreenmod_180230c58);
            if ((int)uVar8 == 0) {
              if (iVar5 == 0) {
                cVar3 = '\x01';
                if (uVar4 != 0) {
                  lVar11 = param_2 + 0x82;
                  goto LAB_1801e99a8;
                }
                goto LAB_1801e99c0;
              }
              goto LAB_1801e9270;
            }
            if (local_45c < 0x27a) {
              pcVar9 = s_bilinearblitstretch_180230c80;
LAB_1801e98a4:
              uVar8 = FUN_18021c750(uVar7,pcVar9);
              if ((int)uVar8 == 0) {
                if (iVar5 != 0) goto LAB_1801e9270;
                cVar3 = '\x01';
                if (uVar4 != 0) {
                  lVar11 = param_2 + 0x84;
                  goto LAB_1801e99a8;
                }
                goto LAB_1801e99c0;
              }
            }
            else if (0x27f < local_45c) {
              pcVar9 = s_bilinear2doperations_180230c98;
              goto LAB_1801e98a4;
            }
            uVar8 = FUN_18021c750(uVar7,s_phongshadingwhenpossible_180230cb0);
            if ((int)uVar8 == 0) {
              if (iVar5 != 0) goto LAB_1801e9270;
              cVar3 = '\x01';
              if (uVar4 != 0) {
                lVar11 = param_2 + 0x85;
                goto LAB_1801e99a8;
              }
            }
            else {
              uVar8 = FUN_18021c750(uVar7,s_forceverticalsync_180230980);
              if ((int)uVar8 == 0) {
                if (iVar5 != 0) goto LAB_1801e9270;
                cVar3 = '\x01';
                if (uVar4 != 0) {
                  lVar11 = param_2 + 0x86;
                  goto LAB_1801e99a8;
                }
              }
              else {
                uVar8 = FUN_18021c750(uVar7,s_dgvoodoowatermark_180230cd0);
                if ((int)uVar8 == 0) {
                  if (iVar5 != 0) goto LAB_1801e9270;
                  cVar3 = '\x01';
                  if (uVar4 != 0) {
                    lVar11 = param_2 + 0x83;
                    goto LAB_1801e99a8;
                  }
                }
                else {
                  uVar8 = FUN_18021c750(uVar7,s_fastvideomemoryaccess_180230ce8);
                  if ((int)uVar8 == 0) {
                    if (iVar5 == 0) {
                      cVar3 = '\x01';
                      if (uVar4 != 0) {
                        lVar11 = param_2 + 0x88;
                        goto LAB_1801e99a8;
                      }
                    }
                    else {
LAB_1801e9270:
                      cVar3 = '\0';
                    }
                  }
                  else {
                    if ((local_45c < 0x286) ||
                       (uVar8 = FUN_18021c750(uVar7,s_disabled3dtnldevice_180230d00),
                       (int)uVar8 != 0)) {
                      return '\0';
                    }
                    if (iVar5 != 0) goto LAB_1801e9270;
                    cVar3 = '\x01';
                    if (uVar4 != 0) {
                      lVar11 = param_2 + 0x89;
                      goto LAB_1801e99a8;
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_1801e99c0:
      if (cVar3 == '\0') {
        return '\0';
      }
    }
    uVar12 = uVar12 + 1;
  } while( true );
}

