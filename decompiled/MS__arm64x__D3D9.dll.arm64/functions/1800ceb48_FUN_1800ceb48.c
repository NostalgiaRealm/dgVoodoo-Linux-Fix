/*
 * FUN_1800ceb48 at 1800ceb48
 * undefined FUN_1800ceb48(void)
 * Address ranges: 1800ceb48-1800cf85f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_1800ceb48(undefined8 param_1,longlong *param_2,longlong *param_3,undefined4 param_4,
                  uint param_5)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint *puVar12;
  longlong *plVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  uint uVar20;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  undefined1 local_11e [10];
  uint local_114;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  uint local_104;
  longlong *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined1 auStack_f0 [8];
  int *local_e8;
  uint *local_e0;
  undefined1 auStack_d8 [136];
  
  local_e8 = (int *)((longlong)param_2 + 0x1e7);
  local_e0 = (uint *)((longlong)param_2 + 0x1eb);
  uVar16 = 1;
  uVar17 = 0;
  local_110 = param_5;
  do {
    uVar3 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar3 <= uVar17) {
      return uVar16;
    }
    uVar8 = (**(code **)(*param_3 + 0x40))(param_3,param_4,uVar17);
    uVar3 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar17);
    iVar4 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar17);
    if ((local_110 < 0x260) ||
       (iVar5 = func_0x00018021c750(uVar8,s_adapteridtype_180233f10), iVar5 != 0)) {
      iVar5 = func_0x00018021c750(uVar8,s_vendorid_180233f38);
      if (iVar5 == 0) {
        if (iVar4 != 0) {
          return 0;
        }
        uVar16 = 1;
        if (uVar3 != 0) {
          if (uVar3 == 1) {
            lVar11 = (longlong)param_2 + 0xfb;
LAB_1800ced08:
            cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar17,0,lVar11);
            if (cVar2 != '\0') {
              uVar16 = 1;
              goto LAB_1800cf854;
            }
          }
LAB_1800cf1c8:
          uVar16 = 0;
        }
      }
      else {
        iVar5 = func_0x00018021c750(uVar8,s_deviceid_180233f48);
        if (iVar5 == 0) {
          if (iVar4 != 0) {
            return 0;
          }
          uVar16 = 1;
          if (uVar3 != 0) {
            if (uVar3 == 1) {
              lVar11 = (longlong)param_2 + 0xff;
              goto LAB_1800ced08;
            }
            goto LAB_1800cf1c8;
          }
        }
        else {
          iVar5 = func_0x00018021c750(uVar8,s_subsystemid_180233f58);
          if (iVar5 == 0) {
            if (iVar4 != 0) {
              return 0;
            }
            uVar16 = 1;
            if (uVar3 != 0) {
              if (uVar3 == 1) {
                lVar11 = (longlong)param_2 + 0x103;
                goto LAB_1800ced08;
              }
              goto LAB_1800cf1c8;
            }
          }
          else {
            iVar5 = func_0x00018021c750(uVar8,s_revisionid_180233f68);
            if (iVar5 == 0) {
              if (iVar4 != 0) {
                return 0;
              }
              uVar16 = 1;
              if (uVar3 != 0) {
                if (uVar3 == 1) {
                  lVar11 = (longlong)param_2 + 0x107;
                  goto LAB_1800ced08;
                }
                goto LAB_1800cf1c8;
              }
            }
            else {
              iVar5 = func_0x00018021c750(uVar8,s_extraenumeratedresolutions_180233f78);
              if (iVar5 == 0) {
                if (iVar4 != 0) {
                  return 0;
                }
                uVar19 = 0;
                uVar16 = 1;
                if (uVar3 == 0) goto LAB_1800cf854;
                local_114 = 1;
                local_11e._6_4_ = param_4;
                local_10c = uVar3;
                local_104 = uVar17;
                local_100 = param_3;
                do {
                  uVar8 = (**(code **)(*local_100 + 0x50))
                                    (local_100,local_11e._6_4_,local_104,uVar19);
                  local_11e._2_4_ = 0;
                  *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x113) = 0;
                  iVar4 = FUN_1800ffd80(uVar8,s_max____d__c_180233f98,local_11e + 2,&uStack_120);
                  iVar5 = FUN_1800ffd80(uVar8,s_max_4_3____d__c_180233fc0,local_11e + 2,&uStack_120)
                  ;
                  iVar6 = FUN_1800ffd80(uVar8,s_max_16_9____d__c_180233fa8,local_11e + 2,&uStack_120
                                       );
                  uVar14 = local_11e._2_4_;
                  if (iVar4 == 1) {
                    *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10f) = 0xffffffff;
                    *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10b) = 0xffffffff;
LAB_1800ceff8:
                    *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x113) = uVar14;
                  }
                  else {
                    if (iVar5 == 1) {
                      *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10b) = 0xffffffff;
                      *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10f) = 0x100;
                      goto LAB_1800ceff8;
                    }
                    if (iVar6 == 1) {
                      *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10b) = 0xffffffff;
                      *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10f) = 0x101;
                      goto LAB_1800ceff8;
                    }
                    iVar4 = FUN_1800ffd80(uVar8,s__s__c_180233fd8,auStack_d8,&uStack_120);
                    if ((iVar4 == 1) &&
                       (iVar4 = func_0x00018021c750(auStack_d8,&DAT_180233fd4), iVar4 == 0)) {
                      *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10f) = 0xffffffff;
                      *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10b) = 0xffffffff;
                    }
                    else {
                      iVar4 = FUN_1800ffd80(uVar8,s__s__c_180233fd8,auStack_d8,&uStack_120);
                      if ((iVar4 == 1) &&
                         (iVar4 = func_0x00018021c750(auStack_d8,s_max_4_3_180233ff0), iVar4 == 0))
                      {
                        *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10b) = 0xffffffff;
                        *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10f) = 0x100;
                      }
                      else {
                        iVar4 = FUN_1800ffd80(uVar8,s__s__c_180233fd8,auStack_d8,&uStack_120);
                        if ((iVar4 == 1) &&
                           (iVar4 = func_0x00018021c750(auStack_d8,s_max_16_9_180233fe0), iVar4 == 0
                           )) {
                          *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10b) = 0xffffffff;
                          *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10f) = 0x101;
                        }
                        else {
                          local_108 = 0;
                          uVar9 = FUN_1800cd3a8(uVar8,&local_f8,&local_f4,&local_108,auStack_f0);
                          if ((uVar9 & 1) == 0) {
                            return 0;
                          }
                          if ((uint)uVar19 < 0x10) {
                            *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10b) = local_f8;
                            *(undefined4 *)((longlong)param_2 + uVar19 * 0xc + 0x10f) = local_f4;
                            uVar14 = local_108;
                            goto LAB_1800ceff8;
                          }
                        }
                      }
                    }
                  }
                  uVar3 = (uint)uVar19 + 1;
                  uVar19 = (ulonglong)uVar3;
                  param_3 = local_100;
                  param_4 = local_11e._6_4_;
                  uVar17 = local_104;
                  uVar16 = local_114;
                } while (uVar3 < local_10c);
                goto LAB_1800cf858;
              }
              iVar5 = func_0x00018021c750(uVar8,s_ditheringeffect_180233c28);
              if (iVar5 == 0) {
                if (iVar4 != 0) {
                  return 0;
                }
                if (uVar3 == 1) {
                  uVar8 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar17,0);
                  iVar4 = func_0x00018021c750(uVar8,s_pure32bit_180233c48);
                  if ((iVar4 != 0) &&
                     ((local_110 < 0x281 ||
                      (iVar4 = func_0x00018021c750(uVar8,s_high_quality_180233ff8), iVar4 != 0)))) {
                    iVar4 = func_0x00018021c750(uVar8,s_ordered2x2_180234018);
                    if (iVar4 != 0) {
                      iVar4 = func_0x00018021c750(uVar8,s_ordered4x4_180234008);
                      if (iVar4 != 0) {
                        return 0;
                      }
                      puVar15 = (undefined4 *)((longlong)param_2 + 0x1cb);
                      goto LAB_1800cf0d0;
                    }
                    puVar15 = (undefined4 *)((longlong)param_2 + 0x1cb);
                    goto LAB_1800cf0ac;
                  }
                  puVar15 = (undefined4 *)((longlong)param_2 + 0x1cb);
LAB_1800cf0dc:
                  *puVar15 = 0;
                  goto LAB_1800cec6c;
                }
              }
              else {
                iVar5 = func_0x00018021c750(uVar8,s_dithering_180233c58);
                if (iVar5 == 0) {
                  if (iVar4 != 0) {
                    return 0;
                  }
                  if (uVar3 == 1) {
                    uVar8 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar17,0);
                    iVar4 = func_0x00018021c750(uVar8,s_disabled_180233c78);
                    if (iVar4 == 0) {
                      puVar15 = (undefined4 *)((longlong)param_2 + 0x1cf);
                      goto LAB_1800cf0dc;
                    }
                    iVar4 = func_0x00018021c750(uVar8,s_appdriven_1802337e8);
                    if (iVar4 == 0) {
                      puVar15 = (undefined4 *)((longlong)param_2 + 0x1cf);
                      goto LAB_1800cf0ac;
                    }
                    iVar4 = func_0x00018021c750(uVar8,s_forceon16bit_180234028);
                    if (iVar4 == 0) {
                      puVar15 = (undefined4 *)((longlong)param_2 + 0x1cf);
                      goto LAB_1800cf0d0;
                    }
                    iVar4 = func_0x00018021c750(uVar8,s_forcealways_180233ca8);
                    if (iVar4 != 0) {
                      return 0;
                    }
                    puVar15 = (undefined4 *)((longlong)param_2 + 0x1cf);
LAB_1800cf190:
                    uVar14 = 3;
LAB_1800cf0b0:
                    *puVar15 = uVar14;
                    goto LAB_1800cec6c;
                  }
                }
                else {
                  iVar5 = func_0x00018021c750(uVar8,s_ditherorderedmatrixsizescale_180233c88);
                  if (iVar5 == 0) {
                    if (iVar4 != 0) {
                      return 0;
                    }
                    uVar16 = 1;
                    if (uVar3 != 0) {
                      if (uVar3 == 1) {
                        lVar11 = (longlong)param_2 + 0x1d3;
                        goto LAB_1800ced08;
                      }
                      goto LAB_1800cf1c8;
                    }
                    goto LAB_1800cf854;
                  }
                  iVar5 = func_0x00018021c750(uVar8,s_depthbuffersbitdepth_180234038);
                  if (iVar5 == 0) {
                    if (iVar4 != 0) {
                      return 0;
                    }
                    if (uVar3 == 1) {
                      uVar8 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar17,0);
                      iVar4 = func_0x00018021c750(uVar8,s_appdriven_1802337e8);
                      if (iVar4 == 0) {
                        puVar15 = (undefined4 *)((longlong)param_2 + 0x1d7);
                        goto LAB_1800cf0dc;
                      }
                      iVar4 = func_0x00018021c750(uVar8,s_forcemin24bit_180234060);
                      if (iVar4 != 0) {
                        iVar4 = func_0x00018021c750(uVar8,s_force32bit_180234050);
                        if (iVar4 != 0) {
                          return 0;
                        }
                        puVar15 = (undefined4 *)((longlong)param_2 + 0x1d7);
LAB_1800cf0d0:
                        *puVar15 = 2;
                        goto LAB_1800cec6c;
                      }
                      puVar15 = (undefined4 *)((longlong)param_2 + 0x1d7);
LAB_1800cf0ac:
                      uVar14 = 1;
                      goto LAB_1800cf0b0;
                    }
                  }
                  else {
                    iVar5 = func_0x00018021c750(uVar8,s_default3drenderformat_180234070);
                    uVar20 = local_110;
                    if (local_110 < 0x274 || iVar5 != 0) {
                      iVar5 = func_0x00018021c750(uVar8,s_shadercodegenerating_1802340c0);
                      if (uVar20 == 0x260 && iVar5 == 0) {
                        if (iVar4 != 0) {
                          return 0;
                        }
                        if (uVar3 == 1) {
                          local_10c = 0;
                          puVar12 = &local_10c;
LAB_1800cf358:
                          cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar17,0,puVar12);
                          uVar16 = (uint)(cVar2 != '\0');
                          goto LAB_1800cf854;
                        }
                      }
                      else {
                        iVar5 = func_0x00018021c750(uVar8,s_maxvsconstregisters_1802340d8);
                        piVar1 = local_e8;
                        if (uVar20 < 0x261 || iVar5 != 0) {
                          iVar5 = func_0x00018021c750(uVar8,s_npatchtesselationlevel_1802340f0);
                          puVar12 = local_e0;
                          if (uVar20 < 0x276 || iVar5 != 0) {
                            iVar5 = func_0x00018021c750(uVar8,s_displayoutputenablemask_180234108);
                            if (uVar20 < 0x279 || iVar5 != 0) {
                              uVar10 = func_0x00018021c750(uVar8,s_smootheddepthsampling_180234120);
                              if ((int)uVar10 == 0) {
                                if (iVar4 != 0) goto LAB_1800cf1c8;
                                uVar16 = 1;
                                if (uVar3 != 0) {
                                  plVar13 = (longlong *)((longlong)param_2 + 0x1f5);
                                  goto LAB_1800cf83c;
                                }
                              }
                              else {
                                uVar10 = func_0x00018021c750(uVar8,s_msd3ddevicenames_180234138);
                                if ((int)uVar10 == 0) {
                                  if (iVar4 != 0) goto LAB_1800cf1c8;
                                  uVar16 = 1;
                                  if (uVar3 != 0) {
                                    plVar13 = (longlong *)((longlong)param_2 + 499);
                                    goto LAB_1800cf83c;
                                  }
                                }
                                else {
                                  uVar10 = func_0x00018021c750(uVar8,
                                                  s_rttexturesforcescaleandmsaa_180234150);
                                  if ((int)uVar10 == 0) {
                                    if (iVar4 != 0) goto LAB_1800cf1c8;
                                    uVar16 = 1;
                                    if (uVar3 != 0) {
                                      plVar13 = (longlong *)((longlong)param_2 + 500);
                                      goto LAB_1800cf83c;
                                    }
                                  }
                                  else {
                                    uVar10 = func_0x00018021c750(uVar8,
                                                  s_deferredscreenmodeswitch_180234170);
                                    if ((int)uVar10 == 0) {
                                      if (iVar4 != 0) goto LAB_1800cf1c8;
                                      uVar16 = 1;
                                      if (uVar3 != 0) {
                                        plVar13 = (longlong *)((longlong)param_2 + 0x1f6);
                                        goto LAB_1800cf83c;
                                      }
                                    }
                                    else {
                                      uVar10 = func_0x00018021c750(uVar8,
                                                  s_disabledefaultresolutions_180234190);
                                      if ((int)uVar10 == 0) {
                                        if (iVar4 != 0) goto LAB_1800cf1c8;
                                        uVar16 = 1;
                                        if (uVar3 != 0) {
                                          local_11e[0] = '\0';
                                          uVar16 = FUN_1800cd2c0(uVar10,param_3,param_4,uVar17,
                                                                 local_11e,uVar3);
                                          uVar14 = 0;
                                          if (local_11e[0] == '\0') {
                                            uVar14 = 2;
                                          }
                                          *(undefined4 *)((longlong)param_2 + 0x1df) = uVar14;
LAB_1800cf850:
                                          uVar16 = uVar16 & 0xff;
                                        }
                                      }
                                      else {
                                        iVar5 = func_0x00018021c750(uVar8,
                                                  s_defaultenumeratedresolutions_1802341b0);
                                        if (iVar5 == 0) {
                                          if (iVar4 != 0) {
                                            return 0;
                                          }
                                          if (uVar3 == 1) {
                                            uVar8 = (**(code **)(*param_3 + 0x50))
                                                              (param_3,param_4,uVar17,0);
                                            iVar4 = func_0x00018021c750(uVar8,&DAT_1802341d0);
                                            if (iVar4 != 0) {
                                              iVar4 = func_0x00018021c750(uVar8,s_classics_1802341f8
                                                                         );
                                              if (iVar4 != 0) {
                                                iVar4 = func_0x00018021c750(uVar8,&DAT_1802338b4);
                                                if (iVar4 != 0) {
                                                  return 0;
                                                }
                                                puVar15 = (undefined4 *)((longlong)param_2 + 0x1df);
                                                goto LAB_1800cf0d0;
                                              }
                                              puVar15 = (undefined4 *)((longlong)param_2 + 0x1df);
                                              goto LAB_1800cf0ac;
                                            }
                                            puVar15 = (undefined4 *)((longlong)param_2 + 0x1df);
                                            goto LAB_1800cf0dc;
                                          }
                                          goto LAB_1800cecac;
                                        }
                                        iVar5 = func_0x00018021c750(uVar8,
                                                  s_enumeratedresolutionbitdepths_1802341d8);
                                        if (iVar5 == 0) {
                                          if ((uVar16 != 0) && (uVar3 != 0)) {
                                            puVar12 = (uint *)((longlong)param_2 + 0x1e3);
                                            *puVar12 = 0;
                                            uVar18 = 0;
                                            uVar20 = 0;
                                            local_11e._6_4_ = param_4;
                                            local_114 = uVar16;
                                            local_100 = param_2;
                                            do {
                                              uVar8 = (**(code **)(*param_3 + 0x50))
                                                                (param_3,local_11e._6_4_,uVar17,
                                                                 uVar20);
                                              iVar4 = FUN_1800ffd80(uVar8,s_8__c_18023420c,
                                                                    &uStack_11f);
                                              iVar5 = FUN_1800ffd80(uVar8,s_16__c_180234204,
                                                                    &uStack_11f);
                                              iVar6 = FUN_1800ffd80(uVar8,s_32__c_180234220,
                                                                    &uStack_11f);
                                              iVar7 = FUN_1800ffd80(uVar8,s_all__c_180234218,
                                                                    &uStack_11f);
                                              if (iVar4 == -1) {
                                                uVar16 = *puVar12 | 1;
LAB_1800cf6f4:
                                                *puVar12 = uVar16;
                                                uVar18 = uVar18 | 1;
                                              }
                                              else {
                                                if (iVar5 == -1) {
                                                  uVar16 = *puVar12 | 2;
                                                  goto LAB_1800cf6f4;
                                                }
                                                if (iVar6 == -1) {
                                                  uVar16 = *puVar12 | 4;
                                                  goto LAB_1800cf6f4;
                                                }
                                                if (iVar7 == -1) {
                                                  *puVar12 = *puVar12 | 7;
                                                  uVar18 = uVar18 | 2;
                                                }
                                                else {
                                                  local_114 = 0;
                                                }
                                              }
                                              uVar20 = uVar20 + 1;
                                            } while (uVar20 < uVar3);
                                            param_2 = local_100;
                                            param_4 = local_11e._6_4_;
                                            uVar16 = local_114;
                                            if (uVar18 == 3) {
                                              return 0;
                                            }
                                          }
                                        }
                                        else {
                                          uVar10 = func_0x00018021c750(uVar8,
                                                  s_primarysurfacebatchedupdate_180234228);
                                          if (uVar20 < 0x262 || (int)uVar10 != 0) {
                                            uVar10 = func_0x00018021c750(uVar8,
                                                  s_enablespecializedshaders_180234248);
                                            if (((int)uVar10 == 0) && (uVar20 - 0x276 < 3)) {
                                              if (iVar4 != 0) goto LAB_1800cf1c8;
                                              uVar16 = 1;
                                              if (uVar3 != 0) {
                                                plVar13 = (longlong *)local_11e;
                                                goto LAB_1800cf83c;
                                              }
                                            }
                                            else {
                                              uVar10 = func_0x00018021c750(uVar8,
                                                  s_d3d12boundschecking_180234268);
                                              uVar16 = local_110;
                                              if (local_110 < 0x283 || (int)uVar10 != 0) {
                                                uVar10 = func_0x00018021c750(uVar8,
                                                  s_suppressamdblacklist_180234280);
                                                if (uVar16 < 0x281 || (int)uVar10 != 0) {
                                                  uVar10 = func_0x00018021c750(uVar8,
                                                  s_alternativescaling_180234298);
                                                  if (uVar16 < 0x285 || (int)uVar10 != 0) {
                                                    return 0;
                                                  }
                                                  if (iVar4 != 0) goto LAB_1800cf1c8;
                                                  uVar16 = 1;
                                                  if (uVar3 != 0) {
                                                    plVar13 = (longlong *)
                                                              ((longlong)param_2 + 0x1fa);
                                                    goto LAB_1800cf83c;
                                                  }
                                                }
                                                else {
                                                  if (iVar4 != 0) goto LAB_1800cf1c8;
                                                  uVar16 = 1;
                                                  if (uVar3 != 0) {
                                                    plVar13 = param_2 + 0x3f;
LAB_1800cf83c:
                                                    uVar16 = FUN_1800cd2c0(uVar10,param_3,param_4,
                                                                           uVar17,plVar13,uVar3);
                                                    goto LAB_1800cf850;
                                                  }
                                                }
                                              }
                                              else {
                                                if (iVar4 != 0) goto LAB_1800cf1c8;
                                                uVar16 = 1;
                                                if (uVar3 != 0) {
                                                  plVar13 = (longlong *)((longlong)param_2 + 0x1f9);
                                                  goto LAB_1800cf83c;
                                                }
                                              }
                                            }
                                          }
                                          else {
                                            if (iVar4 != 0) goto LAB_1800cf1c8;
                                            uVar16 = 1;
                                            if (uVar3 != 0) {
                                              plVar13 = (longlong *)((longlong)param_2 + 0x1f7);
                                              goto LAB_1800cf83c;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              goto LAB_1800cf854;
                            }
                            if (iVar4 != 0) {
                              return 0;
                            }
                            if (uVar3 == 1) {
                              puVar12 = (uint *)((longlong)param_2 + 0x1ef);
                              goto LAB_1800cf358;
                            }
                          }
                          else {
                            if (iVar4 != 0) {
                              return 0;
                            }
                            if (uVar3 == 1) {
                              cVar2 = (**(code **)(*param_3 + 0x58))
                                                (param_3,param_4,uVar17,0,local_e0);
                              uVar16 = (uint)(cVar2 != '\0');
                              if (8 < *puVar12) {
                                uVar16 = 0;
                              }
                              goto LAB_1800cf854;
                            }
                          }
                        }
                        else {
                          if (iVar4 != 0) {
                            return 0;
                          }
                          if (uVar3 == 1) {
                            cVar2 = (**(code **)(*param_3 + 0x58))
                                              (param_3,param_4,uVar17,0,local_e8);
                            uVar16 = (uint)(cVar2 != '\0');
                            if (*piVar1 == 0x300 || (*piVar1 - 0x100U & 0xfffffcff) != 0) {
                              return 0;
                            }
                            goto LAB_1800cf854;
                          }
                        }
                      }
                    }
                    else {
                      if (iVar4 != 0) {
                        return 0;
                      }
                      if (uVar3 == 1) {
                        uVar8 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar17,0);
                        iVar4 = func_0x00018021c750(uVar8,&DAT_180234094);
                        if (iVar4 == 0) {
                          puVar15 = (undefined4 *)((longlong)param_2 + 0x1db);
                          goto LAB_1800cf0dc;
                        }
                        iVar4 = func_0x00018021c750(uVar8,s_argb8888_180234088);
                        if (iVar4 != 0) {
                          iVar4 = func_0x00018021c750(uVar8,s_argb2101010_1802340b0);
                          if (iVar4 != 0) {
                            iVar4 = func_0x00018021c750(uVar8,s_argb16161616_1802340a0);
                            if (uVar20 < 0x281 || iVar4 != 0) {
                              return 0;
                            }
                            puVar15 = (undefined4 *)((longlong)param_2 + 0x1db);
                            goto LAB_1800cf190;
                          }
                          puVar15 = (undefined4 *)((longlong)param_2 + 0x1db);
                          goto LAB_1800cf0d0;
                        }
                        puVar15 = (undefined4 *)((longlong)param_2 + 0x1db);
                        goto LAB_1800cf0ac;
                      }
                    }
                  }
                }
              }
LAB_1800cecac:
              uVar16 = 1;
              if (1 < uVar3) {
                return 0;
              }
            }
          }
        }
      }
LAB_1800cf854:
      if (uVar16 == 0) {
        return 0;
      }
    }
    else {
      if (iVar4 != 0) {
        return 0;
      }
      if (uVar3 == 0) {
        *(undefined4 *)((longlong)param_2 + 0xf7) = 0;
      }
      else {
        if (uVar3 != 1) goto LAB_1800cecac;
        uVar8 = (**(code **)(*param_3 + 0x50))(param_3,param_4,uVar17,0);
        iVar4 = func_0x00018021c750(uVar8,s_nvidia_180233f20);
        if (iVar4 == 0) {
          uVar14 = 1;
        }
        else {
          iVar4 = func_0x00018021c750(uVar8,&DAT_180233f30);
          if (iVar4 == 0) {
            *(undefined4 *)((longlong)param_2 + 0xf7) = 2;
            goto LAB_1800cec6c;
          }
          iVar4 = func_0x00018021c750(uVar8,s_intel_180233f28);
          if (iVar4 != 0) {
            return 0;
          }
          uVar14 = 3;
        }
        *(undefined4 *)((longlong)param_2 + 0xf7) = uVar14;
      }
LAB_1800cec6c:
      uVar16 = 1;
    }
LAB_1800cf858:
    uVar17 = uVar17 + 1;
  } while( true );
}

