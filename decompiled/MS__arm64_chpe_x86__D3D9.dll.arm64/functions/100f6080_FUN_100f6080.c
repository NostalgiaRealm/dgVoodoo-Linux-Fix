/*
 * FUN_100f6080 at 100f6080
 * undefined FUN_100f6080(void)
 * Address ranges: 100f6080-100f6957
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100f6080(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  longlong *plVar1;
  char *pcVar2;
  code *pcVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  uint uVar13;
  uint local_480;
  char *pcStack_47c;
  longlong *local_478;
  undefined1 *puStack_474;
  uint local_470;
  char local_450 [4];
  uint local_44c;
  int local_448 [2];
  undefined1 auStack_440 [1024];
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  cVar5 = '\x01';
  uVar13 = 0;
  local_44c = param_5;
  do {
    while( true ) {
      (*pcVar3)();
      uVar6 = (*extraout_w11)(param_3,param_4);
      if (uVar6 <= uVar13) {
        return cVar5;
      }
      (*pcVar3)();
      uVar7 = (*extraout_w11_00)(param_3,param_4,uVar13);
      (*pcVar3)();
      uVar6 = (*extraout_w11_01)(param_3,param_4,uVar13);
      (*pcVar3)();
      iVar8 = (*extraout_w11_02)(param_3,param_4,uVar13);
      uVar10 = FUN_10132af0(uVar7,s_disableandpassthru_101656a8);
      if ((int)uVar10 == 0) {
        if (iVar8 != 0) {
          return '\0';
        }
        cVar5 = '\x01';
        if (uVar6 != 0) {
          iVar8 = param_2 + 0x80;
          goto LAB_100f690c;
        }
        goto LAB_100f6924;
      }
      iVar9 = FUN_10132af0(uVar7,s_videocard_10165448);
      if (iVar9 != 0) break;
      if (iVar8 != 0) {
        return '\0';
      }
      if (uVar6 != 1) goto LAB_100f6688;
      (*pcVar3)();
      uVar7 = (*extraout_w11_03)(param_3,param_4,uVar13,0);
      iVar8 = FUN_10132af0(uVar7,&DAT_101656bc);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
        goto LAB_100f65dc;
      }
      iVar8 = FUN_10132af0(uVar7,s_internal3d_101656c8);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x58);
LAB_100f65fc:
        uVar7 = 1;
      }
      else {
        iVar8 = FUN_10132af0(uVar7,s_geforce_ti_4800_101656d8);
        if (iVar8 == 0) {
          puVar11 = (undefined4 *)(param_2 + 0x58);
LAB_100f661c:
          uVar7 = 2;
        }
        else {
          iVar8 = FUN_10132af0(uVar7,s_ati_radeon_8500_101656e8);
          if (iVar8 == 0) {
            puVar11 = (undefined4 *)(param_2 + 0x58);
LAB_100f6678:
            uVar7 = 3;
          }
          else {
            iVar8 = FUN_10132af0(uVar7,s_matrox_parhelia_512_101656f8);
            if (iVar8 == 0) {
              puVar11 = (undefined4 *)(param_2 + 0x58);
              uVar7 = 4;
            }
            else {
              iVar8 = FUN_10132af0(uVar7,s_geforce_fx_5700_ultra_10165710);
              if (iVar8 == 0) {
                puVar11 = (undefined4 *)(param_2 + 0x58);
                uVar7 = 5;
              }
              else {
                iVar8 = FUN_10132af0(uVar7,s_geforce_9800_gt_10165728);
                if (local_44c < 0x277 || iVar8 != 0) goto LAB_100f668c;
                puVar11 = (undefined4 *)(param_2 + 0x58);
                uVar7 = 6;
              }
            }
          }
        }
      }
LAB_100f667c:
      *puVar11 = uVar7;
LAB_100f6680:
      cVar5 = '\x01';
      uVar13 = uVar13 + 1;
    }
    iVar9 = FUN_10132af0(uVar7,&DAT_10165738);
    if (iVar9 == 0) {
      if (iVar8 != 0) {
        return '\0';
      }
      cVar5 = '\x01';
      if (uVar6 != 1) goto LAB_100f6924;
      plVar1 = (longlong *)(param_2 + 0x5c);
      *plVar1 = 0;
      (*pcVar3)();
      local_480 = (*extraout_w11_04)(param_3,param_4,uVar13,0);
      puStack_474 = auStack_440;
      pcStack_47c = s__d__s_10165740;
      local_478 = plVar1;
      iVar8 = FUN_10133110(&local_480,0x10);
      if (iVar8 == 1) {
        lVar12 = *plVar1 << 0x14;
      }
      else {
        if (iVar8 != 2) goto LAB_100f6680;
        iVar8 = FUN_10132af0(auStack_440,0x10165748);
        if ((iVar8 == 0) || (iVar8 = FUN_10132af0(auStack_440,0x1016574c), iVar8 == 0)) {
          *plVar1 = *plVar1 << 0x14;
          goto LAB_100f6924;
        }
        iVar8 = FUN_10132af0(auStack_440,0x10161b5c);
        if ((iVar8 != 0) && (iVar8 = FUN_10132af0(auStack_440,0x10165750), iVar8 != 0)) {
          return '\0';
        }
        lVar12 = *plVar1 << 0x1e;
      }
      *plVar1 = lVar12;
      goto LAB_100f6680;
    }
    iVar9 = FUN_10132af0(uVar7,s_filtering_10165758);
    if (iVar9 == 0) {
      if (iVar8 != 0) {
        return '\0';
      }
      if (uVar6 == 1) {
        (*pcVar3)();
        uVar7 = (*extraout_w11_05)(param_3,param_4,uVar13,0);
        iVar8 = FUN_10132af0(uVar7,s_appdriven_101651d8);
        if (iVar8 != 0) {
          iVar8 = FUN_10132af0(uVar7,s_pointsampled_10165500);
          if (iVar8 == 0) {
            puVar11 = (undefined4 *)(param_2 + 0x78);
            uVar7 = 0x100;
          }
          else {
            iVar8 = FUN_10132af0(uVar7,s_bilinear_10165510);
            if (iVar8 == 0) {
              puVar11 = (undefined4 *)(param_2 + 0x78);
              uVar7 = 0x200;
            }
            else {
              iVar8 = FUN_10132af0(uVar7,s_pointmip_10165768);
              if (local_44c < 0x282 || iVar8 != 0) {
                iVar8 = FUN_10132af0(uVar7,s_linearmip_10165778);
                if (iVar8 == 0) {
                  puVar11 = (undefined4 *)(param_2 + 0x78);
                  uVar7 = 0x300;
                }
                else {
                  iVar8 = FUN_10132af0(uVar7,s_trilinear_10165788);
                  if (iVar8 != 0) {
                    local_448[0] = 0;
                    (*pcVar3)();
                    cVar5 = (*extraout_w11_06)(param_3,param_4,uVar13,0,local_448);
                    if (cVar5 != '\0') {
                      cVar4 = '\0';
                      if (local_448[0] - 1U < 0x10) {
                        cVar4 = cVar5;
                      }
                      cVar5 = cVar4;
                      *(int *)(param_2 + 0x78) = local_448[0];
                    }
                    goto LAB_100f6924;
                  }
                  puVar11 = (undefined4 *)(param_2 + 0x78);
                  uVar7 = 0x400;
                }
              }
              else {
                puVar11 = (undefined4 *)(param_2 + 0x78);
                uVar7 = 0x500;
              }
            }
          }
          goto LAB_100f667c;
        }
        puVar11 = (undefined4 *)(param_2 + 0x78);
LAB_100f65dc:
        *puVar11 = 0;
        goto LAB_100f6680;
      }
LAB_100f6688:
      cVar5 = '\x01';
      if (1 < uVar6) {
LAB_100f668c:
        cVar5 = '\0';
      }
    }
    else if ((local_44c < 0x282) || (iVar9 = FUN_10132af0(uVar7,s_mipmapping_10165798), iVar9 != 0))
    {
      uVar10 = FUN_10132af0(uVar7,s_keepfilterifpointsampled_10165810);
      if (local_44c < 0x276 || (int)uVar10 != 0) {
        if ((local_44c < 0x282) &&
           (uVar10 = FUN_10132af0(uVar7,s_disablemipmapping_10165520), (int)uVar10 == 0)) {
          if (iVar8 != 0) {
            return '\0';
          }
          cVar5 = '\x01';
          if (uVar6 != 0) {
            local_450[0] = '\0';
            cVar5 = FUN_100f4af0(uVar10,param_3,param_4,uVar13,local_450,uVar6);
            *(uint *)(param_2 + 0x7c) = (uint)(local_450[0] != '\0');
          }
        }
        else {
          uVar10 = FUN_10132af0(uVar7,s_resolution_10165538);
          if ((int)uVar10 == 0) {
            local_470 = local_44c;
            local_480 = uVar6;
            cVar5 = FUN_100f4d28(uVar10,param_3,param_4,uVar13,param_2 + 100,param_2 + 0x68,
                                 param_2 + 0x70,param_2 + 0x74);
          }
          else {
            uVar10 = FUN_10132af0(uVar7,s_antialiasing_10165548);
            if ((int)uVar10 == 0) {
              if (iVar8 != 0) {
                return '\0';
              }
              cVar5 = '\x01';
              if (uVar6 != 0) {
                cVar5 = FUN_100f51a8(uVar10,param_3,param_4,uVar13,param_2 + 0x6c,uVar6);
              }
            }
            else {
              uVar10 = FUN_10132af0(uVar7,s_appcontrolledscreenmode_10165830);
              if ((int)uVar10 == 0) {
                if (iVar8 != 0) {
                  return '\0';
                }
                cVar5 = '\x01';
                if (uVar6 == 0) goto LAB_100f6924;
                iVar8 = param_2 + 0x81;
LAB_100f690c:
                cVar5 = FUN_100f4af0(uVar10,param_3,param_4,uVar13,iVar8,uVar6);
              }
              else {
                uVar10 = FUN_10132af0(uVar7,s_disablealtentertotogglescreenmod_10165848);
                if ((int)uVar10 == 0) {
                  if (iVar8 != 0) {
                    return '\0';
                  }
                  cVar5 = '\x01';
                  if (uVar6 != 0) {
                    iVar8 = param_2 + 0x82;
                    goto LAB_100f690c;
                  }
                  goto LAB_100f6924;
                }
                if (local_44c < 0x27a) {
                  pcVar2 = s_bilinearblitstretch_10165870;
LAB_100f6808:
                  uVar10 = FUN_10132af0(uVar7,pcVar2);
                  if ((int)uVar10 == 0) {
                    if (iVar8 != 0) {
                      return '\0';
                    }
                    cVar5 = '\x01';
                    if (uVar6 == 0) goto LAB_100f6924;
                    iVar8 = param_2 + 0x84;
                    goto LAB_100f690c;
                  }
                }
                else if (0x27f < local_44c) {
                  pcVar2 = s_bilinear2doperations_10165888;
                  goto LAB_100f6808;
                }
                uVar10 = FUN_10132af0(uVar7,s_phongshadingwhenpossible_101658a0);
                if ((int)uVar10 == 0) {
                  if (iVar8 != 0) {
                    return '\0';
                  }
                  cVar5 = '\x01';
                  if (uVar6 != 0) {
                    iVar8 = param_2 + 0x85;
                    goto LAB_100f690c;
                  }
                }
                else {
                  uVar10 = FUN_10132af0(uVar7,s_forceverticalsync_10165570);
                  if ((int)uVar10 == 0) {
                    if (iVar8 != 0) {
                      return '\0';
                    }
                    cVar5 = '\x01';
                    if (uVar6 != 0) {
                      iVar8 = param_2 + 0x86;
                      goto LAB_100f690c;
                    }
                  }
                  else {
                    uVar10 = FUN_10132af0(uVar7,s_dgvoodoowatermark_101658c0);
                    if ((int)uVar10 == 0) {
                      if (iVar8 != 0) {
                        return '\0';
                      }
                      cVar5 = '\x01';
                      if (uVar6 != 0) {
                        iVar8 = param_2 + 0x83;
                        goto LAB_100f690c;
                      }
                    }
                    else {
                      uVar10 = FUN_10132af0(uVar7,s_fastvideomemoryaccess_101658d8);
                      if ((int)uVar10 == 0) {
                        if (iVar8 != 0) {
                          return '\0';
                        }
                        cVar5 = '\x01';
                        if (uVar6 != 0) {
                          iVar8 = param_2 + 0x88;
                          goto LAB_100f690c;
                        }
                      }
                      else {
                        if (local_44c < 0x286) {
                          return '\0';
                        }
                        uVar10 = FUN_10132af0(uVar7,s_disabled3dtnldevice_101658f0);
                        if ((int)uVar10 != 0) {
                          return '\0';
                        }
                        if (iVar8 != 0) {
                          return '\0';
                        }
                        cVar5 = '\x01';
                        if (uVar6 != 0) {
                          iVar8 = param_2 + 0x89;
                          goto LAB_100f690c;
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
      else {
        if (iVar8 != 0) {
          return '\0';
        }
        cVar5 = '\x01';
        if (uVar6 != 0) {
          iVar8 = param_2 + 0x87;
          goto LAB_100f690c;
        }
      }
    }
    else {
      if (iVar8 != 0) {
        return '\0';
      }
      cVar5 = '\x01';
      if (uVar6 != 1) goto LAB_100f6688;
      (*pcVar3)();
      uVar7 = (*extraout_w11_07)(param_3,param_4,uVar13,0);
      iVar8 = FUN_10132af0(uVar7,s_appdriven_101651d8);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x7c);
        goto LAB_100f65dc;
      }
      iVar8 = FUN_10132af0(uVar7,s_disabled_10165668);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x7c);
        goto LAB_100f65fc;
      }
      iVar8 = FUN_10132af0(uVar7,s_autogen_point_101657a8);
      if (iVar8 == 0) {
        puVar11 = (undefined4 *)(param_2 + 0x7c);
        goto LAB_100f661c;
      }
      iVar8 = FUN_10132af0(uVar7,s_autogen_bilinear_101657b8);
      if ((((iVar8 == 0) || (iVar8 = FUN_10132af0(uVar7,s_autogen_bicubic_101657d0), iVar8 == 0)) ||
          (iVar8 = FUN_10132af0(uVar7,s_autogen_lanczos_2_101657e0), iVar8 == 0)) ||
         (iVar8 = FUN_10132af0(uVar7,s_autogen_lanczos_3_101657f8), iVar8 == 0)) {
        puVar11 = (undefined4 *)(param_2 + 0x7c);
        goto LAB_100f6678;
      }
    }
LAB_100f6924:
    uVar13 = uVar13 + 1;
    if (cVar5 == '\0') {
      return '\0';
    }
  } while( true );
}

