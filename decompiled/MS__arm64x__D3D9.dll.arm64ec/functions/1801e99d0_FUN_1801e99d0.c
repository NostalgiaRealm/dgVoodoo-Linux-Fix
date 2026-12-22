/*
 * FUN_1801e99d0 at 1801e99d0
 * undefined FUN_1801e99d0(void)
 * Address ranges: 1801e99d0-1801ea76f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801e99d0(undefined8 param_1,ulonglong param_2,undefined8 param_3,undefined4 param_4,
                  uint param_5)

{
  uint *puVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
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
  code *extraout_x11_09;
  code *extraout_x11_10;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 uStack_11c;
  undefined1 uStack_11b;
  char local_11a [2];
  undefined8 local_118;
  undefined4 local_110;
  int local_10c;
  uint local_108;
  uint local_104;
  uint local_100;
  code *local_f8;
  uint local_f0;
  ulonglong local_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  int *local_d8;
  uint *local_d0;
  undefined1 auStack_c8 [136];
  
  local_d8 = (int *)(param_2 + 0x1e7);
  local_d0 = (uint *)(param_2 + 0x1eb);
  local_f8 = (code *)__hybrid_os_arm64x_dispatch_icall;
  uVar6 = 1;
  uVar16 = 0;
  local_118 = param_3;
  local_100 = param_5;
  do {
    pcVar2 = local_f8;
    uVar10 = local_118;
    (*local_f8)(0x18021e000);
    uVar3 = (*extraout_x11)(uVar10,param_4);
    if (uVar3 <= uVar16) {
      return uVar6;
    }
    (*pcVar2)(0x18021e000);
    uVar9 = (*extraout_x11_00)(uVar10,param_4,uVar16);
    (*pcVar2)(0x18021e000);
    uVar3 = (*extraout_x11_01)(uVar10,param_4,uVar16);
    (*pcVar2)(0x18021e000);
    iVar4 = (*extraout_x11_02)(uVar10,param_4,uVar16);
    if ((local_100 < 0x260) ||
       (iVar5 = FUN_18021c750(uVar9,s_adapteridtype_180230d18), uVar10 = local_118, iVar5 != 0)) {
      uVar10 = FUN_18021c750(uVar9,s_vendorid_180230d38);
      if ((int)uVar10 == 0) {
        if (iVar4 != 0) goto LAB_1801e9bc4;
        uVar6 = 1;
        if (uVar3 != 0) {
          piVar12 = (int *)(param_2 + 0xfb);
LAB_1801e9bd8:
          uVar6 = FUN_1801e8038(uVar10,local_118,param_4,uVar16,piVar12,uVar3);
LAB_1801ea760:
          uVar6 = uVar6 & 0xff;
        }
      }
      else {
        uVar10 = FUN_18021c750(uVar9,s_deviceid_180230d50);
        if ((int)uVar10 == 0) {
          if (iVar4 != 0) goto LAB_1801e9bc4;
          uVar6 = 1;
          if (uVar3 != 0) {
            piVar12 = (int *)(param_2 + 0xff);
            goto LAB_1801e9bd8;
          }
        }
        else {
          uVar10 = FUN_18021c750(uVar9,s_subsystemid_180230d60);
          if ((int)uVar10 == 0) {
            if (iVar4 != 0) goto LAB_1801e9bc4;
            uVar6 = 1;
            if (uVar3 != 0) {
              piVar12 = (int *)(param_2 + 0x103);
              goto LAB_1801e9bd8;
            }
          }
          else {
            uVar10 = FUN_18021c750(uVar9,s_revisionid_180230d70);
            if ((int)uVar10 == 0) {
              if (iVar4 != 0) goto LAB_1801e9bc4;
              uVar6 = 1;
              if (uVar3 != 0) {
                piVar12 = (int *)(param_2 + 0x107);
                goto LAB_1801e9bd8;
              }
            }
            else {
              iVar5 = FUN_18021c750(uVar9,s_extraenumeratedresolutions_180230d80);
              if (iVar5 == 0) {
                if (iVar4 != 0) {
                  return 0;
                }
                uVar18 = 0;
                uVar6 = 1;
                if (uVar3 != 0) {
                  local_104 = 1;
                  local_108 = uVar16;
                  local_f0 = uVar3;
                  do {
                    uVar10 = (*local_f8)();
                    uVar10 = (*extraout_x11_04)(uVar10,param_4,local_108,uVar18);
                    local_110 = 0;
                    *(undefined4 *)(param_2 + 0x113 + uVar18 * 0xc) = 0;
                    uVar7 = FUN_18021c2e8(uVar10,s_max____d__c_180230db8,&local_110,&uStack_11c,
                                          &stack0xfffffffffffffed0,0);
                    local_e8 = CONCAT44(local_e8._4_4_,uVar7);
                    local_10c = FUN_18021c2e8(uVar10,s_max_4_3____d__c_180230da0,&local_110,
                                              &uStack_11c,&stack0xfffffffffffffed0,0);
                    iVar4 = FUN_18021c2e8(uVar10,s_max_16_9____d__c_180230dd0,&local_110,&uStack_11c
                                          ,&stack0xfffffffffffffed0,0);
                    uVar7 = local_110;
                    if ((int)local_e8 == 1) {
                      *(undefined4 *)(param_2 + 0x10f + uVar18 * 0xc) = 0xffffffff;
                      *(undefined4 *)(param_2 + 0x10b + uVar18 * 0xc) = 0xffffffff;
LAB_1801e9ed0:
                      *(undefined4 *)(param_2 + 0x113 + uVar18 * 0xc) = uVar7;
                    }
                    else {
                      if (local_10c == 1) {
                        *(undefined4 *)(param_2 + 0x10b + uVar18 * 0xc) = 0xffffffff;
                        uVar14 = 0x100;
LAB_1801e9d84:
                        *(undefined4 *)(param_2 + 0x10f + uVar18 * 0xc) = uVar14;
                        goto LAB_1801e9ed0;
                      }
                      if (iVar4 == 1) {
                        *(undefined4 *)(param_2 + 0x10b + uVar18 * 0xc) = 0xffffffff;
                        uVar14 = 0x101;
                        goto LAB_1801e9d84;
                      }
                      iVar4 = FUN_18021c2e8(uVar10,s__s__c_180230dc8,auStack_c8,&uStack_11c,
                                            &stack0xfffffffffffffed0,0);
                      if ((iVar4 == 1) &&
                         (iVar4 = FUN_18021c750(auStack_c8,&DAT_180230df0), iVar4 == 0)) {
                        *(undefined4 *)(param_2 + 0x10f + uVar18 * 0xc) = 0xffffffff;
                        *(undefined4 *)(param_2 + 0x10b + uVar18 * 0xc) = 0xffffffff;
                      }
                      else {
                        iVar4 = FUN_18021c2e8(uVar10,s__s__c_180230dc8,auStack_c8,&uStack_11c,
                                              &stack0xfffffffffffffed0,0);
                        if ((iVar4 == 1) &&
                           (iVar4 = FUN_18021c750(auStack_c8,s_max_4_3_180230de8), iVar4 == 0)) {
                          *(undefined4 *)(param_2 + 0x10b + uVar18 * 0xc) = 0xffffffff;
                          uVar7 = 0x100;
                        }
                        else {
                          iVar4 = FUN_18021c2e8(uVar10,s__s__c_180230dc8,auStack_c8,&uStack_11c,
                                                &stack0xfffffffffffffed0,0);
                          if ((iVar4 != 1) ||
                             (iVar4 = FUN_18021c750(auStack_c8,s_max_16_9_180230df8), iVar4 != 0)) {
                            local_e8 = local_e8 & 0xffffffff00000000;
                            uVar11 = FUN_1801e8090(uVar10,&local_e0,&local_dc,&local_e8,&local_10c);
                            if ((uVar11 & 1) == 0) {
                              return 0;
                            }
                            if ((uint)uVar18 < 0x10) {
                              *(undefined4 *)(param_2 + 0x10b + uVar18 * 0xc) = local_e0;
                              *(undefined4 *)(param_2 + 0x10f + uVar18 * 0xc) = local_dc;
                              uVar7 = (int)local_e8;
                              goto LAB_1801e9ed0;
                            }
                            goto LAB_1801e9ed4;
                          }
                          *(undefined4 *)(param_2 + 0x10b + uVar18 * 0xc) = 0xffffffff;
                          uVar7 = 0x101;
                        }
                        *(undefined4 *)(param_2 + 0x10f + uVar18 * 0xc) = uVar7;
                      }
                    }
LAB_1801e9ed4:
                    uVar3 = (uint)uVar18 + 1;
                    uVar18 = (ulonglong)uVar3;
                    uVar16 = local_108;
                    uVar6 = local_104;
                  } while (uVar3 < local_f0);
                  goto LAB_1801ea768;
                }
              }
              else {
                iVar5 = FUN_18021c750(uVar9,s_ditheringeffect_180230a28);
                if (iVar5 == 0) {
                  if (iVar4 != 0) {
                    return 0;
                  }
                  if (uVar3 == 1) {
                    uVar10 = (*local_f8)();
                    uVar10 = (*extraout_x11_05)(uVar10,param_4,uVar16,0);
                    iVar4 = FUN_18021c750(uVar10,s_pure32bit_180230a38);
                    if ((iVar4 != 0) &&
                       ((local_100 < 0x281 ||
                        (iVar4 = FUN_18021c750(uVar10,s_high_quality_180230e18), iVar4 != 0)))) {
                      iVar4 = FUN_18021c750(uVar10,s_ordered2x2_180230e08);
                      if (iVar4 != 0) {
                        iVar4 = FUN_18021c750(uVar10,s_ordered4x4_180230e28);
                        if (iVar4 != 0) {
                          return 0;
                        }
                        puVar15 = (undefined4 *)(param_2 + 0x1cb);
                        goto LAB_1801e9fac;
                      }
                      puVar15 = (undefined4 *)(param_2 + 0x1cb);
                      goto LAB_1801e9f88;
                    }
                    puVar15 = (undefined4 *)(param_2 + 0x1cb);
LAB_1801e9fb8:
                    *puVar15 = 0;
                    goto LAB_1801e9b40;
                  }
                }
                else {
                  iVar5 = FUN_18021c750(uVar9,s_dithering_180230a68);
                  if (iVar5 == 0) {
                    if (iVar4 != 0) {
                      return 0;
                    }
                    if (uVar3 == 1) {
                      uVar10 = (*local_f8)();
                      uVar10 = (*extraout_x11_06)(uVar10,param_4,uVar16,0);
                      iVar4 = FUN_18021c750(uVar10,s_disabled_180230a88);
                      if (iVar4 != 0) {
                        iVar4 = FUN_18021c750(uVar10,s_appdriven_1802305e0);
                        if (iVar4 == 0) {
                          puVar15 = (undefined4 *)(param_2 + 0x1cf);
                          goto LAB_1801e9f88;
                        }
                        iVar4 = FUN_18021c750(uVar10,s_forceon16bit_180230e38);
                        if (iVar4 == 0) {
                          puVar15 = (undefined4 *)(param_2 + 0x1cf);
                          goto LAB_1801e9fac;
                        }
                        iVar4 = FUN_18021c750(uVar10,s_forcealways_180230a78);
                        if (iVar4 != 0) {
                          return 0;
                        }
                        puVar15 = (undefined4 *)(param_2 + 0x1cf);
LAB_1801ea07c:
                        uVar7 = 3;
LAB_1801e9f8c:
                        *puVar15 = uVar7;
                        goto LAB_1801e9b40;
                      }
                      puVar15 = (undefined4 *)(param_2 + 0x1cf);
                      goto LAB_1801e9fb8;
                    }
                  }
                  else {
                    uVar10 = FUN_18021c750(uVar9,s_ditherorderedmatrixsizescale_180230a98);
                    if ((int)uVar10 == 0) {
                      if (iVar4 != 0) goto LAB_1801e9bc4;
                      uVar6 = 1;
                      if (uVar3 != 0) {
                        piVar12 = (int *)(param_2 + 0x1d3);
                        goto LAB_1801e9bd8;
                      }
                      goto LAB_1801ea764;
                    }
                    iVar5 = FUN_18021c750(uVar9,s_depthbuffersbitdepth_180230e48);
                    if (iVar5 == 0) {
                      if (iVar4 != 0) {
                        return 0;
                      }
                      if (uVar3 == 1) {
                        uVar10 = (*local_f8)();
                        uVar10 = (*extraout_x11_07)(uVar10,param_4,uVar16,0);
                        iVar4 = FUN_18021c750(uVar10,s_appdriven_1802305e0);
                        if (iVar4 != 0) {
                          iVar4 = FUN_18021c750(uVar10,s_forcemin24bit_180230e60);
                          if (iVar4 != 0) {
                            iVar4 = FUN_18021c750(uVar10,s_force32bit_180230e88);
                            if (iVar4 != 0) {
                              return 0;
                            }
                            puVar15 = (undefined4 *)(param_2 + 0x1d7);
LAB_1801e9fac:
                            uVar7 = 2;
                            goto LAB_1801e9f8c;
                          }
                          puVar15 = (undefined4 *)(param_2 + 0x1d7);
LAB_1801e9f88:
                          uVar7 = 1;
                          goto LAB_1801e9f8c;
                        }
                        puVar15 = (undefined4 *)(param_2 + 0x1d7);
                        goto LAB_1801e9fb8;
                      }
                    }
                    else {
                      iVar5 = FUN_18021c750(uVar9,s_default3drenderformat_180230e70);
                      uVar19 = local_100;
                      if (local_100 < 0x274 || iVar5 != 0) {
                        uVar10 = FUN_18021c750(uVar9,s_shadercodegenerating_180230ec0);
                        if (uVar19 == 0x260 && (int)uVar10 == 0) {
                          if (iVar4 != 0) {
                            return 0;
                          }
                          if (uVar3 == 1) {
                            local_10c = 0;
                            piVar12 = &local_10c;
                            goto LAB_1801e9bd8;
                          }
                        }
                        else {
                          uVar10 = FUN_18021c750(uVar9,s_maxvsconstregisters_180230ee8);
                          piVar12 = local_d8;
                          if (uVar19 < 0x261 || (int)uVar10 != 0) {
                            uVar10 = FUN_18021c750(uVar9,s_npatchtesselationlevel_180230f00);
                            puVar1 = local_d0;
                            if (uVar19 < 0x276 || (int)uVar10 != 0) {
                              uVar10 = FUN_18021c750(uVar9,s_displayoutputenablemask_180230f18);
                              if (uVar19 < 0x279 || (int)uVar10 != 0) {
                                uVar10 = FUN_18021c750(uVar9,s_smootheddepthsampling_180230f30);
                                if ((int)uVar10 == 0) {
                                  if (iVar4 != 0) goto LAB_1801e9bc4;
                                  uVar6 = 1;
                                  if (uVar3 != 0) {
                                    pcVar13 = (char *)(param_2 + 0x1f5);
                                    goto LAB_1801ea74c;
                                  }
                                }
                                else {
                                  uVar10 = FUN_18021c750(uVar9,s_msd3ddevicenames_180230f48);
                                  if ((int)uVar10 == 0) {
                                    if (iVar4 != 0) goto LAB_1801e9bc4;
                                    uVar6 = 1;
                                    if (uVar3 != 0) {
                                      pcVar13 = (char *)(param_2 + 499);
                                      goto LAB_1801ea74c;
                                    }
                                  }
                                  else {
                                    uVar10 = FUN_18021c750(uVar9,
                                                  s_rttexturesforcescaleandmsaa_180230f60);
                                    if ((int)uVar10 == 0) {
                                      if (iVar4 != 0) goto LAB_1801e9bc4;
                                      uVar6 = 1;
                                      if (uVar3 != 0) {
                                        pcVar13 = (char *)(param_2 + 500);
                                        goto LAB_1801ea74c;
                                      }
                                    }
                                    else {
                                      uVar10 = FUN_18021c750(uVar9,
                                                  s_deferredscreenmodeswitch_180230f80);
                                      if ((int)uVar10 == 0) {
                                        if (iVar4 != 0) goto LAB_1801e9bc4;
                                        uVar6 = 1;
                                        if (uVar3 != 0) {
                                          pcVar13 = (char *)(param_2 + 0x1f6);
                                          goto LAB_1801ea74c;
                                        }
                                      }
                                      else {
                                        uVar10 = FUN_18021c750(uVar9,
                                                  s_disabledefaultresolutions_180230fa0);
                                        if ((int)uVar10 == 0) {
                                          if (iVar4 != 0) goto LAB_1801e9bc4;
                                          uVar6 = 1;
                                          if (uVar3 != 0) {
                                            local_11a[0] = '\0';
                                            uVar6 = FUN_1801e7f30(uVar10,local_118,param_4,uVar16,
                                                                  local_11a,uVar3);
                                            uVar7 = 0;
                                            if (local_11a[0] == '\0') {
                                              uVar7 = 2;
                                            }
                                            *(undefined4 *)(param_2 + 0x1df) = uVar7;
                                            goto LAB_1801ea760;
                                          }
                                        }
                                        else {
                                          iVar5 = FUN_18021c750(uVar9,
                                                  s_defaultenumeratedresolutions_180230fc0);
                                          if (iVar5 == 0) {
                                            if (iVar4 != 0) {
                                              return 0;
                                            }
                                            if (uVar3 == 1) {
                                              uVar10 = (*local_f8)();
                                              uVar10 = (*extraout_x11_09)(uVar10,param_4,uVar16,0);
                                              iVar4 = FUN_18021c750(uVar10,&DAT_180230fec);
                                              if (iVar4 != 0) {
                                                iVar4 = FUN_18021c750(uVar10,s_classics_180230fe0);
                                                if (iVar4 != 0) {
                                                  iVar4 = FUN_18021c750(uVar10,&DAT_180230698);
                                                  if (iVar4 != 0) {
                                                    return 0;
                                                  }
                                                  puVar15 = (undefined4 *)(param_2 + 0x1df);
                                                  goto LAB_1801e9fac;
                                                }
                                                puVar15 = (undefined4 *)(param_2 + 0x1df);
                                                goto LAB_1801e9f88;
                                              }
                                              puVar15 = (undefined4 *)(param_2 + 0x1df);
                                              goto LAB_1801e9fb8;
                                            }
                                            goto LAB_1801e9b80;
                                          }
                                          iVar5 = FUN_18021c750(uVar9,
                                                  s_enumeratedresolutionbitdepths_180231000);
                                          uVar10 = local_118;
                                          if (iVar5 == 0) {
                                            if ((uVar6 != 0) && (uVar3 != 0)) {
                                              puVar1 = (uint *)(param_2 + 0x1e3);
                                              *puVar1 = 0;
                                              uVar17 = 0;
                                              uVar19 = 0;
                                              local_108 = uVar16;
                                              local_104 = uVar6;
                                              local_f0 = uVar3;
                                              local_e8 = param_2;
                                              do {
                                                (*local_f8)();
                                                uVar9 = (*extraout_x11_10)(uVar10,param_4,local_108,
                                                                           uVar19);
                                                iVar4 = FUN_18021c2e8(uVar9,s_8__c_180230ff4,
                                                                      &uStack_11b);
                                                iVar5 = FUN_18021c2e8(uVar9,s_16__c_180231028,
                                                                      &uStack_11b);
                                                local_10c = FUN_18021c2e8(uVar9,s_32__c_180231020,
                                                                          &uStack_11b);
                                                iVar8 = FUN_18021c2e8(uVar9,s_all__c_180231050,
                                                                      &uStack_11b);
                                                if (iVar4 == -1) {
                                                  uVar16 = *puVar1 | 1;
LAB_1801ea604:
                                                  *puVar1 = uVar16;
                                                  uVar17 = uVar17 | 1;
                                                }
                                                else {
                                                  if (iVar5 == -1) {
                                                    uVar16 = *puVar1 | 2;
                                                    goto LAB_1801ea604;
                                                  }
                                                  if (local_10c == -1) {
                                                    uVar16 = *puVar1 | 4;
                                                    goto LAB_1801ea604;
                                                  }
                                                  if (iVar8 == -1) {
                                                    *puVar1 = *puVar1 | 7;
                                                    uVar17 = uVar17 | 2;
                                                  }
                                                  else {
                                                    local_104 = 0;
                                                  }
                                                }
                                                uVar19 = uVar19 + 1;
                                              } while (uVar19 < local_f0);
                                              param_2 = local_e8;
                                              uVar16 = local_108;
                                              uVar6 = local_104;
                                              if (uVar17 == 3) {
                                                return 0;
                                              }
                                            }
                                          }
                                          else {
                                            uVar10 = FUN_18021c750(uVar9,
                                                  s_primarysurfacebatchedupdate_180231030);
                                            if (uVar19 < 0x262 || (int)uVar10 != 0) {
                                              uVar10 = FUN_18021c750(uVar9,
                                                  s_enablespecializedshaders_180231058);
                                              if (((int)uVar10 == 0) && (uVar19 - 0x276 < 3)) {
                                                if (iVar4 != 0) goto LAB_1801e9bc4;
                                                uVar6 = 1;
                                                if (uVar3 != 0) {
                                                  pcVar13 = local_11a;
                                                  goto LAB_1801ea74c;
                                                }
                                              }
                                              else {
                                                uVar10 = FUN_18021c750(uVar9,
                                                  s_d3d12boundschecking_180231078);
                                                uVar6 = local_100;
                                                if (local_100 < 0x283 || (int)uVar10 != 0) {
                                                  uVar10 = FUN_18021c750(uVar9,
                                                  s_suppressamdblacklist_180231090);
                                                  if (uVar6 < 0x281 || (int)uVar10 != 0) {
                                                    uVar10 = FUN_18021c750(uVar9,
                                                  s_alternativescaling_1802310a8);
                                                  if (uVar6 < 0x285 || (int)uVar10 != 0) {
                                                    return 0;
                                                  }
                                                  if (iVar4 != 0) goto LAB_1801e9bc4;
                                                  uVar6 = 1;
                                                  if (uVar3 != 0) {
                                                    pcVar13 = (char *)(param_2 + 0x1fa);
                                                    goto LAB_1801ea74c;
                                                  }
                                                  }
                                                  else if (iVar4 == 0) {
                                                    uVar6 = 1;
                                                    if (uVar3 != 0) {
                                                      pcVar13 = (char *)(param_2 + 0x1f8);
LAB_1801ea74c:
                                                      uVar6 = FUN_1801e7f30(uVar10,local_118,param_4
                                                                            ,uVar16,pcVar13,uVar3);
                                                      goto LAB_1801ea760;
                                                    }
                                                  }
                                                  else {
LAB_1801e9bc4:
                                                    uVar6 = 0;
                                                  }
                                                }
                                                else {
                                                  if (iVar4 != 0) goto LAB_1801e9bc4;
                                                  uVar6 = 1;
                                                  if (uVar3 != 0) {
                                                    pcVar13 = (char *)(param_2 + 0x1f9);
                                                    goto LAB_1801ea74c;
                                                  }
                                                }
                                              }
                                            }
                                            else {
                                              if (iVar4 != 0) goto LAB_1801e9bc4;
                                              uVar6 = 1;
                                              if (uVar3 != 0) {
                                                pcVar13 = (char *)(param_2 + 0x1f7);
                                                goto LAB_1801ea74c;
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                                goto LAB_1801ea764;
                              }
                              if (iVar4 != 0) {
                                return 0;
                              }
                              if (uVar3 == 1) {
                                piVar12 = (int *)(param_2 + 0x1ef);
                                goto LAB_1801e9bd8;
                              }
                            }
                            else {
                              if (iVar4 != 0) {
                                return 0;
                              }
                              if (uVar3 == 1) {
                                uVar6 = FUN_1801e8038(uVar10,local_118,param_4,uVar16,local_d0,1);
                                uVar6 = uVar6 & 0xff;
                                if (8 < *puVar1) {
                                  uVar6 = 0;
                                }
                                goto LAB_1801ea764;
                              }
                            }
                          }
                          else {
                            if (iVar4 != 0) {
                              return 0;
                            }
                            if (uVar3 == 1) {
                              uVar6 = FUN_1801e8038(uVar10,local_118,param_4,uVar16,local_d8,1);
                              uVar6 = uVar6 & 0xff;
                              if (*piVar12 == 0x300 || (*piVar12 - 0x100U & 0xfffffcff) != 0) {
                                return 0;
                              }
                              goto LAB_1801ea764;
                            }
                          }
                        }
                      }
                      else {
                        if (iVar4 != 0) {
                          return 0;
                        }
                        if (uVar3 == 1) {
                          uVar10 = (*local_f8)();
                          uVar10 = (*extraout_x11_08)(uVar10,param_4,uVar16,0);
                          iVar4 = FUN_18021c750(uVar10,&DAT_180230e94);
                          if (iVar4 != 0) {
                            iVar4 = FUN_18021c750(uVar10,s_argb8888_180230eb0);
                            if (iVar4 != 0) {
                              iVar4 = FUN_18021c750(uVar10,s_argb2101010_180230ea0);
                              if (iVar4 != 0) {
                                iVar4 = FUN_18021c750(uVar10,s_argb16161616_180230ed8);
                                if (uVar19 < 0x281 || iVar4 != 0) {
                                  return 0;
                                }
                                puVar15 = (undefined4 *)(param_2 + 0x1db);
                                goto LAB_1801ea07c;
                              }
                              puVar15 = (undefined4 *)(param_2 + 0x1db);
                              goto LAB_1801e9fac;
                            }
                            puVar15 = (undefined4 *)(param_2 + 0x1db);
                            goto LAB_1801e9f88;
                          }
                          puVar15 = (undefined4 *)(param_2 + 0x1db);
                          goto LAB_1801e9fb8;
                        }
                      }
                    }
                  }
                }
LAB_1801e9b80:
                uVar6 = 1;
                if (1 < uVar3) {
                  return 0;
                }
              }
            }
          }
        }
      }
LAB_1801ea764:
      if (uVar6 == 0) {
        return 0;
      }
    }
    else {
      if (iVar4 != 0) {
        return 0;
      }
      if (uVar3 == 0) {
        *(undefined4 *)(param_2 + 0xf7) = 0;
      }
      else {
        if (uVar3 != 1) goto LAB_1801e9b80;
        (*pcVar2)(0x18021e000);
        uVar10 = (*extraout_x11_03)(uVar10,param_4,uVar16,0);
        iVar4 = FUN_18021c750(uVar10,s_nvidia_180230d2c);
        if (iVar4 == 0) {
          uVar7 = 1;
        }
        else {
          iVar4 = FUN_18021c750(uVar10,&DAT_180230d28);
          if (iVar4 == 0) {
            uVar7 = 2;
          }
          else {
            iVar4 = FUN_18021c750(uVar10,s_intel_180230d44);
            if (iVar4 != 0) {
              return 0;
            }
            uVar7 = 3;
          }
        }
        *(undefined4 *)(param_2 + 0xf7) = uVar7;
      }
LAB_1801e9b40:
      uVar6 = 1;
    }
LAB_1801ea768:
    uVar16 = uVar16 + 1;
  } while( true );
}

