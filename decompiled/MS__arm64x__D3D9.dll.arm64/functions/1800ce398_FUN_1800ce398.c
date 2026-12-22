/*
 * FUN_1800ce398 at 1800ce398
 * undefined FUN_1800ce398(void)
 * Address ranges: 1800ce398-1800ceb43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_1800ce398(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  longlong lVar10;
  uint uVar11;
  char local_460 [4];
  int local_45c;
  undefined1 auStack_458 [1032];
  
  cVar2 = '\x01';
  uVar11 = 0;
  do {
    uVar3 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar3 <= uVar11) {
      return cVar2;
    }
    uVar6 = (**(code **)(*param_3 + 0x40))(param_3,param_4,uVar11);
    uVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar11);
    iVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar11);
    uVar7 = func_0x00018021c750(uVar6,s_disableandpassthru_180233cb8);
    if ((int)uVar7 == 0) {
      if (iVar4 != 0) goto LAB_1800ce460;
      cVar2 = '\x01';
      if (uVar3 != 0) {
        lVar10 = param_2 + 0x80;
        goto LAB_1800ceb20;
      }
      goto LAB_1800ceb38;
    }
    iVar5 = func_0x00018021c750(uVar6,s_videocard_180233a58);
    if (iVar5 == 0) {
      if (iVar4 != 0) {
        return '\0';
      }
      if (uVar3 != 1) goto LAB_1800ce584;
      uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
      iVar4 = func_0x00018021c750(uVar6,&DAT_180233cdc);
      if (iVar4 == 0) {
        *(undefined4 *)(param_2 + 0x58) = 0;
      }
      else {
        iVar4 = func_0x00018021c750(uVar6,s_internal3d_180233cd0);
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x58) = 1;
        }
        else {
          iVar4 = func_0x00018021c750(uVar6,s_geforce_ti_4800_180233cf8);
          if (iVar4 == 0) {
            uVar9 = 2;
          }
          else {
            iVar4 = func_0x00018021c750(uVar6,s_ati_radeon_8500_180233ce8);
            if (iVar4 == 0) {
              uVar9 = 3;
            }
            else {
              iVar4 = func_0x00018021c750(uVar6,s_matrox_parhelia_512_180233d20);
              if (iVar4 == 0) {
                uVar9 = 4;
              }
              else {
                iVar4 = func_0x00018021c750(uVar6,s_geforce_fx_5700_ultra_180233d08);
                if (iVar4 == 0) {
                  uVar9 = 5;
                }
                else {
                  iVar4 = func_0x00018021c750(uVar6,s_geforce_9800_gt_180233d40);
                  if (param_5 < 0x277 || iVar4 != 0) {
                    return '\0';
                  }
                  uVar9 = 6;
                }
              }
            }
          }
          *(undefined4 *)(param_2 + 0x58) = uVar9;
        }
      }
LAB_1800ce688:
      cVar2 = '\x01';
    }
    else {
      iVar5 = func_0x00018021c750(uVar6,&DAT_180233d34);
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          return '\0';
        }
        cVar2 = '\x01';
        if (uVar3 != 1) goto LAB_1800ceb38;
        *(undefined8 *)(param_2 + 0x5c) = 0;
        uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = FUN_1800ffd80(uVar6,s__d__s_180233d50,param_2 + 0x5c,auStack_458);
        if (iVar4 == 1) {
LAB_1800ce67c:
          lVar10 = *(longlong *)(param_2 + 0x5c) << 0x14;
        }
        else {
          if (iVar4 != 2) goto LAB_1800ce688;
          iVar4 = func_0x00018021c750(auStack_458,&DAT_180233d5c);
          if ((iVar4 == 0) || (iVar4 = func_0x00018021c750(auStack_458,&DAT_180233d58), iVar4 == 0))
          goto LAB_1800ce67c;
          iVar4 = func_0x00018021c750(auStack_458,&DAT_18022cf28);
          if ((iVar4 != 0) && (iVar4 = func_0x00018021c750(auStack_458,&DAT_180233d6c), iVar4 != 0))
          {
            return '\0';
          }
          lVar10 = *(longlong *)(param_2 + 0x5c) << 0x1e;
        }
        *(longlong *)(param_2 + 0x5c) = lVar10;
        goto LAB_1800ce688;
      }
      iVar5 = func_0x00018021c750(uVar6,s_filtering_180233d60);
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          return '\0';
        }
        if (uVar3 != 1) {
LAB_1800ce584:
          cVar2 = '\x01';
          if (1 < uVar3) {
            return '\0';
          }
          goto LAB_1800ceb38;
        }
        uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = func_0x00018021c750(uVar6,s_appdriven_1802337e8);
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x78) = 0;
        }
        else {
          iVar4 = func_0x00018021c750(uVar6,s_pointsampled_180233b10);
          if (iVar4 == 0) {
            uVar9 = 0x100;
          }
          else {
            iVar4 = func_0x00018021c750(uVar6,s_bilinear_180233b38);
            if (iVar4 == 0) {
              uVar9 = 0x200;
            }
            else {
              iVar4 = func_0x00018021c750(uVar6,s_pointmip_180233d70);
              if (param_5 < 0x282 || iVar4 != 0) {
                iVar4 = func_0x00018021c750(uVar6,s_linearmip_180233d90);
                if (iVar4 == 0) {
                  uVar9 = 0x300;
                }
                else {
                  iVar4 = func_0x00018021c750(uVar6,s_trilinear_180233d80);
                  if (iVar4 != 0) {
                    local_45c = 0;
                    cVar1 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar11,0,&local_45c);
                    cVar2 = cVar1;
                    if (cVar1 != '\0') {
                      *(int *)(param_2 + 0x78) = local_45c;
                      cVar2 = '\0';
                      if (local_45c - 1U < 0x10) {
                        cVar2 = cVar1;
                      }
                    }
                    goto LAB_1800ceb38;
                  }
                  uVar9 = 0x400;
                }
              }
              else {
                uVar9 = 0x500;
              }
            }
          }
          *(undefined4 *)(param_2 + 0x78) = uVar9;
        }
        goto LAB_1800ce688;
      }
      if ((0x281 < param_5) &&
         (iVar5 = func_0x00018021c750(uVar6,s_mipmapping_180233da0), iVar5 == 0)) {
        if (iVar4 != 0) {
          return '\0';
        }
        if (uVar3 != 1) goto LAB_1800ce584;
        uVar6 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar11,0);
        iVar4 = func_0x00018021c750(uVar6,s_appdriven_1802337e8);
        if (iVar4 == 0) {
          *(undefined4 *)(param_2 + 0x7c) = 0;
        }
        else {
          iVar4 = func_0x00018021c750(uVar6,s_disabled_180233c78);
          if (iVar4 == 0) {
            *(undefined4 *)(param_2 + 0x7c) = 1;
          }
          else {
            iVar4 = func_0x00018021c750(uVar6,s_autogen_point_180233dc8);
            if (iVar4 == 0) {
              uVar9 = 2;
            }
            else {
              iVar4 = func_0x00018021c750(uVar6,s_autogen_bilinear_180233db0);
              if (((iVar4 != 0) &&
                  (iVar4 = func_0x00018021c750(uVar6,s_autogen_bicubic_180233df0), iVar4 != 0)) &&
                 (iVar4 = func_0x00018021c750(uVar6,s_autogen_lanczos_2_180233dd8), iVar4 != 0)) {
                iVar4 = func_0x00018021c750(uVar6,s_autogen_lanczos_3_180233e20);
                cVar2 = '\x01';
                if (iVar4 != 0) goto LAB_1800ceb38;
              }
              uVar9 = 3;
            }
            *(undefined4 *)(param_2 + 0x7c) = uVar9;
          }
        }
        goto LAB_1800ce688;
      }
      uVar7 = func_0x00018021c750(uVar6,s_keepfilterifpointsampled_180233e00);
      if ((int)uVar7 == 0) {
        if (0x275 < param_5) {
          if (iVar4 != 0) goto LAB_1800ce460;
          cVar2 = '\x01';
          if (uVar3 != 0) {
            lVar10 = param_2 + 0x87;
            goto LAB_1800ceb20;
          }
          goto LAB_1800ceb38;
        }
LAB_1800ce8f4:
        uVar7 = func_0x00018021c750(uVar6,s_disablemipmapping_180233b20);
        if ((int)uVar7 == 0) {
          if (iVar4 == 0) {
            cVar2 = '\x01';
            if (uVar3 != 0) {
              local_460[0] = '\0';
              cVar2 = FUN_1800cd2c0(uVar7,param_3,param_4,uVar11,local_460,uVar3);
              *(uint *)(param_2 + 0x7c) = (uint)(local_460[0] != '\0');
            }
            goto LAB_1800ceb38;
          }
          goto LAB_1800ce460;
        }
      }
      else if (param_5 < 0x282) goto LAB_1800ce8f4;
      uVar7 = func_0x00018021c750(uVar6,s_resolution_180233b48);
      if ((int)uVar7 == 0) {
        cVar2 = FUN_1800cd440(uVar7,param_3,param_4,uVar11,param_2 + 100,param_2 + 0x68,
                              param_2 + 0x70,param_2 + 0x74,uVar3);
      }
      else {
        uVar7 = func_0x00018021c750(uVar6,s_antialiasing_180233b58);
        if ((int)uVar7 == 0) {
          if (iVar4 != 0) goto LAB_1800ce460;
          cVar2 = '\x01';
          if (uVar3 != 0) {
            cVar2 = FUN_1800cd648(uVar7,param_3,param_4,uVar11,param_2 + 0x6c,uVar3);
          }
        }
        else {
          uVar7 = func_0x00018021c750(uVar6,s_appcontrolledscreenmode_180233e38);
          if ((int)uVar7 == 0) {
            if (iVar4 != 0) goto LAB_1800ce460;
            cVar2 = '\x01';
            if (uVar3 == 0) goto LAB_1800ceb38;
            lVar10 = param_2 + 0x81;
LAB_1800ceb20:
            cVar2 = FUN_1800cd2c0(uVar7,param_3,param_4,uVar11,lVar10,uVar3);
          }
          else {
            uVar7 = func_0x00018021c750(uVar6,s_disablealtentertotogglescreenmod_180233e50);
            if ((int)uVar7 == 0) {
              if (iVar4 == 0) {
                cVar2 = '\x01';
                if (uVar3 != 0) {
                  lVar10 = param_2 + 0x82;
                  goto LAB_1800ceb20;
                }
                goto LAB_1800ceb38;
              }
              goto LAB_1800ce460;
            }
            if (param_5 < 0x27a) {
              pcVar8 = s_bilinearblitstretch_180233e78;
LAB_1800cea20:
              uVar7 = func_0x00018021c750(uVar6,pcVar8);
              if ((int)uVar7 == 0) {
                if (iVar4 != 0) goto LAB_1800ce460;
                cVar2 = '\x01';
                if (uVar3 != 0) {
                  lVar10 = param_2 + 0x84;
                  goto LAB_1800ceb20;
                }
                goto LAB_1800ceb38;
              }
            }
            else if (0x27f < param_5) {
              pcVar8 = s_bilinear2doperations_180233e90;
              goto LAB_1800cea20;
            }
            uVar7 = func_0x00018021c750(uVar6,s_phongshadingwhenpossible_180233ea8);
            if ((int)uVar7 == 0) {
              if (iVar4 != 0) goto LAB_1800ce460;
              cVar2 = '\x01';
              if (uVar3 != 0) {
                lVar10 = param_2 + 0x85;
                goto LAB_1800ceb20;
              }
            }
            else {
              uVar7 = func_0x00018021c750(uVar6,s_forceverticalsync_180233b80);
              if ((int)uVar7 == 0) {
                if (iVar4 != 0) goto LAB_1800ce460;
                cVar2 = '\x01';
                if (uVar3 != 0) {
                  lVar10 = param_2 + 0x86;
                  goto LAB_1800ceb20;
                }
              }
              else {
                uVar7 = func_0x00018021c750(uVar6,s_dgvoodoowatermark_180233ec8);
                if ((int)uVar7 == 0) {
                  if (iVar4 != 0) goto LAB_1800ce460;
                  cVar2 = '\x01';
                  if (uVar3 != 0) {
                    lVar10 = param_2 + 0x83;
                    goto LAB_1800ceb20;
                  }
                }
                else {
                  uVar7 = func_0x00018021c750(uVar6,s_fastvideomemoryaccess_180233ee0);
                  if ((int)uVar7 == 0) {
                    if (iVar4 == 0) {
                      cVar2 = '\x01';
                      if (uVar3 != 0) {
                        lVar10 = param_2 + 0x88;
                        goto LAB_1800ceb20;
                      }
                    }
                    else {
LAB_1800ce460:
                      cVar2 = '\0';
                    }
                  }
                  else {
                    if ((param_5 < 0x286) ||
                       (uVar7 = func_0x00018021c750(uVar6,s_disabled3dtnldevice_180233ef8),
                       (int)uVar7 != 0)) {
                      return '\0';
                    }
                    if (iVar4 != 0) goto LAB_1800ce460;
                    cVar2 = '\x01';
                    if (uVar3 != 0) {
                      lVar10 = param_2 + 0x89;
                      goto LAB_1800ceb20;
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_1800ceb38:
      if (cVar2 == '\0') {
        return '\0';
      }
    }
    uVar11 = uVar11 + 1;
  } while( true );
}

