/*
 * FUN_100125c8 at 100125c8
 * undefined FUN_100125c8(void)
 * Address ranges: 100125c8-100134a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_100125c8(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  undefined4 *puVar15;
  uint *puVar16;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  code *extraout_w11_08;
  code *extraout_w11_09;
  code *extraout_w11_10;
  uint uVar17;
  uint uVar18;
  uint local_150;
  char *pcStack_14c;
  undefined4 *local_148;
  undefined1 *local_144;
  undefined4 local_130;
  undefined1 uStack_12c;
  undefined1 auStack_12b [7];
  uint local_124;
  undefined4 local_120;
  undefined4 local_11c;
  uint local_118;
  uint local_114;
  uint local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  uint *local_e4;
  undefined1 *local_e0;
  undefined1 *local_dc;
  undefined1 *local_d8;
  undefined1 *local_d4;
  undefined1 *local_d0;
  undefined1 *local_cc;
  undefined1 *local_c8;
  undefined1 *local_c4;
  undefined4 auStack_c0 [32];
  
  local_108 = param_2 + 0xfb;
  local_104 = param_2 + 0xff;
  auStack_12b._3_4_ = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_100 = param_2 + 0x103;
  local_fc = param_2 + 0x107;
  local_f0 = param_2 + 0x1d3;
  local_ec = param_2 + 0x1e7;
  local_e8 = param_2 + 0x1eb;
  local_e4 = (uint *)(param_2 + 0x1ef);
  local_e0 = (undefined1 *)(param_2 + 0x1f5);
  local_dc = (undefined1 *)(param_2 + 499);
  local_d8 = (undefined1 *)(param_2 + 500);
  local_d4 = (undefined1 *)(param_2 + 0x1f6);
  local_d0 = (undefined1 *)(param_2 + 0x1f7);
  local_cc = (undefined1 *)(param_2 + 0x1f9);
  local_c8 = (undefined1 *)(param_2 + 0x1f8);
  local_c4 = (undefined1 *)(param_2 + 0x1fa);
  uVar11 = 1;
  uVar8 = 0;
  local_130 = param_4;
  local_114 = param_5;
LAB_1001266c:
  do {
    uVar1 = auStack_12b._3_4_;
    (*(code *)auStack_12b._3_4_)();
    uVar7 = local_130;
    uVar3 = (*extraout_w11)(param_3,local_130);
    if (uVar3 <= uVar8) {
      return uVar11;
    }
    (*(code *)uVar1)();
    uVar4 = (*extraout_w11_00)(param_3,uVar7,uVar8);
    (*(code *)uVar1)();
    uVar3 = (*extraout_w11_01)(param_3,uVar7,uVar8);
    (*(code *)uVar1)();
    iVar5 = (*extraout_w11_02)(param_3,uVar7,uVar8);
    if ((0x25f < local_114) && (iVar6 = FUN_10084060(uVar4,s_adapteridtype_100a0260), iVar6 == 0)) {
      if (iVar5 != 0) {
        return 0;
      }
      if (uVar3 == 0) {
        puVar15 = (undefined4 *)(param_2 + 0xf7);
        goto LAB_10013168;
      }
      if (uVar3 == 1) {
        (*(code *)auStack_12b._3_4_)();
        uVar7 = (*extraout_w11_03)(param_3,uVar7,uVar8,0);
        iVar5 = FUN_10084060(uVar7,0x100a0270);
        if (iVar5 == 0) {
          puVar15 = (undefined4 *)(param_2 + 0xf7);
          goto LAB_10013188;
        }
        iVar5 = FUN_10084060(uVar7,0x100a0278);
        if (iVar5 != 0) {
          iVar5 = FUN_10084060(uVar7,s_intel_100a027c);
          if (iVar5 == 0) {
            puVar15 = (undefined4 *)(param_2 + 0xf7);
            goto LAB_10012eb4;
          }
          goto LAB_10013344;
        }
        puVar15 = (undefined4 *)(param_2 + 0xf7);
        goto LAB_100131a8;
      }
      goto LAB_10012ff8;
    }
    uVar12 = FUN_10084060(uVar4,s_vendorid_100a0288);
    if ((int)uVar12 == 0) {
      if (iVar5 != 0) goto LAB_10013404;
      uVar11 = 1;
      iVar6 = local_108;
      if (uVar3 == 0) goto LAB_10013470;
LAB_10012d18:
      uVar11 = FUN_10010948(uVar12,param_3,local_130,uVar8,iVar6,uVar3);
LAB_1001342c:
      uVar11 = uVar11 & 0xff;
    }
    else {
      uVar12 = FUN_10084060(uVar4,s_deviceid_100a0298);
      iVar6 = local_104;
      if ((((int)uVar12 == 0) ||
          (uVar12 = FUN_10084060(uVar4,s_subsystemid_100a02a8), iVar6 = local_100, (int)uVar12 == 0)
          ) || (uVar12 = FUN_10084060(uVar4,s_revisionid_100a02b8), iVar6 = local_fc,
               (int)uVar12 == 0)) {
joined_r0x10012880:
        if (iVar5 == 0) {
          uVar11 = 1;
          if (uVar3 != 0) goto LAB_10012d18;
          goto LAB_10013470;
        }
LAB_10013404:
        uVar11 = 0;
      }
      else {
        iVar6 = FUN_10084060(uVar4,s_extraenumeratedresolutions_100a02c8);
        if (iVar6 == 0) {
          uVar18 = 0;
          local_11c = param_3;
          local_118 = uVar8;
          local_110 = uVar3;
          if (iVar5 != 0) {
            return 0;
          }
          for (; uVar11 = 1, param_3 = local_11c, uVar8 = local_118, uVar18 < local_110;
              uVar18 = uVar18 + 1) {
            uVar7 = (*(code *)auStack_12b._3_4_)();
            uVar8 = (*extraout_w11_04)(uVar7,local_130,local_118,uVar18);
            local_124 = uVar18 * 3;
            iVar5 = param_2 + uVar18 * 0xc;
            local_120 = 0;
            local_144 = &uStack_12c;
            local_148 = &local_120;
            pcStack_14c = s_max____d__c_100a02e8;
            *(undefined4 *)(iVar5 + 0x113) = 0;
            local_150 = uVar8;
            iVar6 = FUN_10086290(&local_150,0x10);
            local_144 = &uStack_12c;
            local_148 = &local_120;
            pcStack_14c = s_max_4_3____d__c_100a02f8;
            local_150 = uVar8;
            iVar9 = FUN_10086290(&local_150,0x10);
            local_144 = &uStack_12c;
            local_148 = &local_120;
            pcStack_14c = s_max_16_9____d__c_100a0310;
            local_150 = uVar8;
            iVar10 = FUN_10086290(&local_150,0x10);
            if (iVar6 == 1) {
              uVar12 = 0xffffffffffffffff;
LAB_100129c8:
              *(undefined8 *)(iVar5 + 0x10b) = uVar12;
              *(undefined4 *)(iVar5 + 0x113) = local_120;
            }
            else {
              if (iVar9 == 1) {
                uVar12 = 0x100ffffffff;
                goto LAB_100129c8;
              }
              if (iVar10 == 1) {
                uVar12 = 0x101ffffffff;
                goto LAB_100129c8;
              }
              local_144 = &uStack_12c;
              pcStack_14c = s__s__c_1009f978;
              local_148 = auStack_c0;
              local_150 = uVar8;
              iVar6 = FUN_10086290(&local_150,0x10);
              if ((iVar6 == 1) && (iVar6 = FUN_10084060(auStack_c0,&DAT_1009f9e4), iVar6 == 0)) {
                *(undefined8 *)(iVar5 + 0x10b) = 0xffffffffffffffff;
              }
              else {
                local_144 = &uStack_12c;
                pcStack_14c = s__s__c_1009f978;
                local_148 = auStack_c0;
                local_150 = uVar8;
                iVar5 = FUN_10086290(&local_150,0x10);
                if ((iVar5 == 1) && (iVar5 = FUN_10084060(auStack_c0,&DAT_100a0328), iVar5 == 0)) {
                  *(undefined4 *)(param_2 + local_124 * 4 + 0x10b) = 0xffffffff;
                  puVar16 = (uint *)(param_2 + uVar18 * 0xc + 0x10f);
                  uVar8 = 0x100;
                }
                else {
                  local_144 = &uStack_12c;
                  pcStack_14c = s__s__c_1009f978;
                  local_148 = auStack_c0;
                  local_150 = uVar8;
                  iVar5 = FUN_10086290(&local_150,0x10);
                  if ((iVar5 == 1) && (iVar5 = FUN_10084060(auStack_c0,&DAT_100a0330), iVar5 == 0))
                  {
                    *(undefined4 *)(param_2 + uVar18 * 0xc + 0x10b) = 0xffffffff;
                    puVar16 = (uint *)(param_2 + uVar18 * 0xc + 0x10f);
                    uVar8 = 0x101;
                  }
                  else {
                    local_124 = 0;
                    uVar13 = FUN_100109b8(uVar8,&local_f8,&local_f4,&local_124,&local_10c);
                    if ((uVar13 & 1) == 0) {
                      return 0;
                    }
                    if (0xf < uVar18) goto LAB_10012b54;
                    *(undefined4 *)(param_2 + uVar18 * 0xc + 0x10b) = local_f8;
                    *(undefined4 *)(param_2 + uVar18 * 0xc + 0x10f) = local_f4;
                    puVar16 = (uint *)(param_2 + uVar18 * 0xc + 0x113);
                    uVar8 = local_124;
                  }
                }
                *puVar16 = uVar8;
              }
            }
LAB_10012b54:
          }
        }
        else {
          iVar6 = FUN_10084060(uVar4,s_ditheringeffect_1009ff70);
          if (iVar6 == 0) {
            if (iVar5 != 0) {
              return 0;
            }
            uVar11 = 1;
            if (uVar3 != 1) goto LAB_10012ff8;
            (*(code *)auStack_12b._3_4_)();
            uVar7 = (*extraout_w11_05)(param_3,local_130,uVar8,0);
            iVar5 = FUN_10084060(uVar7,s_pure32bit_1009ff80);
            if ((iVar5 != 0) &&
               ((local_114 < 0x281 ||
                (iVar5 = FUN_10084060(uVar7,s_high_quality_100a0340), iVar5 != 0)))) {
              iVar5 = FUN_10084060(uVar7,s_ordered2x2_100a0350);
              if (iVar5 == 0) {
                puVar15 = (undefined4 *)(param_2 + 0x1cb);
                goto LAB_10013188;
              }
              iVar5 = FUN_10084060(uVar7,s_ordered4x4_100a0360);
              if (iVar5 != 0) {
                return 0;
              }
              puVar15 = (undefined4 *)(param_2 + 0x1cb);
LAB_100131a8:
              uVar7 = 2;
LAB_100131ac:
              *puVar15 = uVar7;
LAB_100131b0:
              uVar11 = 1;
              uVar8 = uVar8 + 1;
              goto LAB_1001266c;
            }
            *(undefined4 *)(param_2 + 0x1cb) = 0;
          }
          else {
            iVar6 = FUN_10084060(uVar4,s_dithering_1009ffb0);
            if (iVar6 == 0) {
              if (iVar5 != 0) {
                return 0;
              }
              if (uVar3 == 1) {
                (*(code *)auStack_12b._3_4_)();
                uVar7 = (*extraout_w11_06)(param_3,local_130,uVar8,0);
                iVar5 = FUN_10084060(uVar7,s_disabled_1009ffc0);
                if (iVar5 == 0) {
                  puVar15 = (undefined4 *)(param_2 + 0x1cf);
                  goto LAB_10013168;
                }
                iVar5 = FUN_10084060(uVar7,s_appdriven_1009fb28);
                if (iVar5 == 0) {
                  puVar15 = (undefined4 *)(param_2 + 0x1cf);
                  goto LAB_10013188;
                }
                iVar5 = FUN_10084060(uVar7,s_forceon16bit_100a0370);
                if (iVar5 == 0) {
                  puVar15 = (undefined4 *)(param_2 + 0x1cf);
                  goto LAB_100131a8;
                }
                iVar5 = FUN_10084060(uVar7,s_forcealways_1009ffd0);
                if (iVar5 != 0) goto LAB_10013344;
                puVar15 = (undefined4 *)(param_2 + 0x1cf);
LAB_10012eb4:
                uVar7 = 3;
                goto LAB_100131ac;
              }
              goto LAB_10012ff8;
            }
            uVar12 = FUN_10084060(uVar4,s_ditherorderedmatrixsizescale_1009ffe0);
            iVar6 = local_f0;
            if ((int)uVar12 == 0) goto joined_r0x10012880;
            iVar6 = FUN_10084060(uVar4,s_depthbuffersbitdepth_100a0380);
            if (iVar6 == 0) {
              if (iVar5 != 0) {
                return 0;
              }
              if (uVar3 != 1) goto LAB_10012ff8;
              (*(code *)auStack_12b._3_4_)();
              uVar7 = (*extraout_w11_07)(param_3,local_130,uVar8,0);
              iVar5 = FUN_10084060(uVar7,s_appdriven_1009fb28);
              if (iVar5 == 0) {
                puVar15 = (undefined4 *)(param_2 + 0x1d7);
                goto LAB_10013168;
              }
              iVar5 = FUN_10084060(uVar7,s_forcemin24bit_100a0398);
              if (iVar5 == 0) {
                puVar15 = (undefined4 *)(param_2 + 0x1d7);
                goto LAB_10013188;
              }
              iVar5 = FUN_10084060(uVar7,s_force32bit_100a03a8);
              if (iVar5 == 0) {
                puVar15 = (undefined4 *)(param_2 + 0x1d7);
                goto LAB_100131a8;
              }
            }
            else {
              iVar6 = FUN_10084060(uVar4,s_default3drenderformat_100a03b8);
              uVar18 = local_114;
              if (local_114 < 0x274 || iVar6 != 0) {
                uVar12 = FUN_10084060(uVar4,s_shadercodegenerating_100a0408);
                if (uVar18 == 0x260 && (int)uVar12 == 0) {
                  if (iVar5 != 0) {
                    return 0;
                  }
                  if (uVar3 == 1) {
                    local_124 = 0;
                    puVar16 = &local_124;
LAB_10012eec:
                    uVar11 = FUN_10010948(uVar12,param_3,local_130,uVar8,puVar16,1);
                    uVar11 = uVar11 & 0xff;
                    goto LAB_10013470;
                  }
                }
                else {
                  uVar12 = FUN_10084060(uVar4,s_maxvsconstregisters_100a0420);
                  if (uVar18 < 0x261 || (int)uVar12 != 0) {
                    uVar12 = FUN_10084060(uVar4,s_npatchtesselationlevel_100a0438);
                    if (uVar18 < 0x276 || (int)uVar12 != 0) {
                      uVar12 = FUN_10084060(uVar4,s_displayoutputenablemask_100a0450);
                      if (uVar18 < 0x279 || (int)uVar12 != 0) {
                        uVar12 = FUN_10084060(uVar4,s_smootheddepthsampling_100a0468);
                        puVar14 = local_e0;
                        if ((((int)uVar12 == 0) ||
                            (uVar12 = FUN_10084060(uVar4,s_msd3ddevicenames_100a0480),
                            puVar14 = local_dc, (int)uVar12 == 0)) ||
                           ((uVar12 = FUN_10084060(uVar4,s_rttexturesforcescaleandmsaa_100a0498),
                            puVar14 = local_d8, (int)uVar12 == 0 ||
                            (uVar12 = FUN_10084060(uVar4,s_deferredscreenmodeswitch_100a04b8),
                            puVar14 = local_d4, (int)uVar12 == 0)))) goto joined_r0x10013064;
                        uVar12 = FUN_10084060(uVar4,s_disabledefaultresolutions_100a04d8);
                        if ((int)uVar12 == 0) {
                          if (iVar5 != 0) goto LAB_10013404;
                          uVar11 = 1;
                          if (uVar3 == 0) goto LAB_10013470;
                          auStack_12b[1] = '\0';
                          uVar11 = FUN_10010830(uVar12,param_3,local_130,uVar8,auStack_12b + 1,uVar3
                                               );
                          uVar7 = 0;
                          if (auStack_12b[1] == '\0') {
                            uVar7 = 2;
                          }
                          *(undefined4 *)(param_2 + 0x1df) = uVar7;
                          goto LAB_1001342c;
                        }
                        iVar6 = FUN_10084060(uVar4,s_defaultenumeratedresolutions_100a04f8);
                        if (iVar6 == 0) {
                          if (iVar5 != 0) {
                            return 0;
                          }
                          if (uVar3 == 1) {
                            (*(code *)auStack_12b._3_4_)();
                            uVar7 = (*extraout_w11_09)(param_3,local_130,uVar8,0);
                            iVar5 = FUN_10084060(uVar7,0x100a0518);
                            if (iVar5 != 0) {
                              iVar5 = FUN_10084060(uVar7,s_classics_100a0520);
                              if (iVar5 != 0) {
                                iVar5 = FUN_10084060(uVar7,0x1009fbdc);
                                if (iVar5 != 0) goto LAB_10013344;
                                puVar15 = (undefined4 *)(param_2 + 0x1df);
                                goto LAB_100131a8;
                              }
                              puVar15 = (undefined4 *)(param_2 + 0x1df);
                              goto LAB_10013188;
                            }
                            puVar15 = (undefined4 *)(param_2 + 0x1df);
                            goto LAB_10013168;
                          }
                          goto LAB_10012ff8;
                        }
                        iVar6 = FUN_10084060(uVar4,s_enumeratedresolutionbitdepths_100a0530);
                        if (iVar6 == 0) {
                          if (uVar11 != 0 && uVar3 != 0) {
                            puVar16 = (uint *)(param_2 + 0x1e3);
                            *puVar16 = 0;
                            uVar17 = 0;
                            uVar18 = 0;
                            local_124 = uVar11;
                            local_11c = param_3;
                            local_118 = uVar8;
                            local_110 = uVar3;
                            local_10c = param_2;
                            do {
                              uVar7 = (*(code *)auStack_12b._3_4_)();
                              uVar8 = (*extraout_w11_10)(uVar7,local_130,local_118,uVar18);
                              local_148 = (undefined4 *)auStack_12b;
                              pcStack_14c = s_8__c_100a0550;
                              local_150 = uVar8;
                              iVar5 = FUN_10086290(&local_150,0xc);
                              local_148 = (undefined4 *)auStack_12b;
                              pcStack_14c = s_16__c_100a0558;
                              local_150 = uVar8;
                              iVar6 = FUN_10086290(&local_150,0xc);
                              local_148 = (undefined4 *)auStack_12b;
                              pcStack_14c = s_32__c_100a0560;
                              local_150 = uVar8;
                              iVar9 = FUN_10086290(&local_150,0xc);
                              local_148 = (undefined4 *)auStack_12b;
                              pcStack_14c = s_all__c_100a0568;
                              local_150 = uVar8;
                              iVar10 = FUN_10086290(&local_150,0xc);
                              if (iVar5 == -1) {
                                uVar8 = *puVar16 | 1;
LAB_100132f0:
                                *puVar16 = uVar8;
                                uVar17 = uVar17 | 1;
                              }
                              else {
                                if (iVar6 == -1) {
                                  uVar8 = *puVar16 | 2;
                                  goto LAB_100132f0;
                                }
                                if (iVar9 == -1) {
                                  uVar8 = *puVar16 | 4;
                                  goto LAB_100132f0;
                                }
                                if (iVar10 == -1) {
                                  *puVar16 = *puVar16 | 7;
                                  uVar17 = uVar17 | 2;
                                }
                                else {
                                  local_124 = 0;
                                }
                              }
                              uVar18 = uVar18 + 1;
                            } while (uVar18 < local_110);
                            bVar2 = uVar17 == 3;
                            param_2 = local_10c;
                            param_3 = local_11c;
                            uVar8 = local_118;
                            uVar11 = local_124;
                            goto LAB_10013340;
                          }
                          goto LAB_10013470;
                        }
                        uVar12 = FUN_10084060(uVar4,s_primarysurfacebatchedupdate_100a0570);
                        puVar14 = local_d0;
                        if (uVar18 < 0x262 || (int)uVar12 != 0) {
                          uVar12 = FUN_10084060(uVar4,s_enablespecializedshaders_100a0590);
                          if (((int)uVar12 != 0) || (2 < uVar18 - 0x276)) {
                            uVar12 = FUN_10084060(uVar4,s_d3d12boundschecking_100a05b0);
                            uVar11 = local_114;
                            puVar14 = local_cc;
                            if ((local_114 < 0x283 || (int)uVar12 != 0) &&
                               ((uVar12 = FUN_10084060(uVar4,s_suppressamdblacklist_100a05c8),
                                puVar14 = local_c8, uVar11 < 0x281 || (int)uVar12 != 0 &&
                                (uVar12 = FUN_10084060(uVar4,s_alternativescaling_100a05e0),
                                puVar14 = local_c4, uVar11 < 0x285 || (int)uVar12 != 0)))) {
                              return 0;
                            }
                            goto joined_r0x10013064;
                          }
                          if (iVar5 != 0) goto LAB_10013404;
                          uVar11 = 1;
                          if (uVar3 == 0) goto LAB_10013470;
                          puVar14 = auStack_12b + 1;
                        }
                        else {
joined_r0x10013064:
                          if (iVar5 != 0) goto LAB_10013404;
                          uVar11 = 1;
                          if (uVar3 == 0) goto LAB_10013470;
                        }
                        uVar11 = FUN_10010830(uVar12,param_3,local_130,uVar8,puVar14,uVar3);
                        goto LAB_1001342c;
                      }
                      if (iVar5 != 0) {
                        return 0;
                      }
                      puVar16 = local_e4;
                      if (uVar3 == 1) goto LAB_10012eec;
                    }
                    else {
                      if (iVar5 != 0) {
                        return 0;
                      }
                      if (uVar3 == 1) {
                        uVar11 = FUN_10010948(uVar12,param_3,local_130,uVar8,local_e8,1);
                        uVar11 = uVar11 & 0xff;
                        if (8 < *(uint *)(param_2 + 0x1eb)) {
                          uVar11 = 0;
                        }
                        goto LAB_10013470;
                      }
                    }
                  }
                  else {
                    if (iVar5 != 0) {
                      return 0;
                    }
                    if (uVar3 == 1) {
                      uVar11 = FUN_10010948(uVar12,param_3,local_130,uVar8,local_ec,1);
                      bVar2 = (*(int *)(param_2 + 0x1e7) - 0x100U & 0xfffffcff) != 0 ||
                              *(int *)(param_2 + 0x1e7) == 0x300;
                      uVar11 = uVar11 & 0xff;
LAB_10013340:
                      if (bVar2) goto LAB_10013344;
                      goto LAB_10013470;
                    }
                  }
                }
              }
              else {
                if (iVar5 != 0) {
                  return 0;
                }
                if (uVar3 == 1) {
                  (*(code *)auStack_12b._3_4_)();
                  uVar7 = (*extraout_w11_08)(param_3,local_130,uVar8,0);
                  iVar5 = FUN_10084060(uVar7,0x100a03d0);
                  if (iVar5 != 0) {
                    iVar5 = FUN_10084060(uVar7,0x100a03d8);
                    if (iVar5 != 0) {
                      iVar5 = FUN_10084060(uVar7,s_argb2101010_100a03e8);
                      if (iVar5 != 0) {
                        iVar5 = FUN_10084060(uVar7,0x100a03f8);
                        if (0x280 < uVar18 && iVar5 == 0) {
                          puVar15 = (undefined4 *)(param_2 + 0x1db);
                          goto LAB_10012eb4;
                        }
                        goto LAB_10013344;
                      }
                      puVar15 = (undefined4 *)(param_2 + 0x1db);
                      goto LAB_100131a8;
                    }
                    puVar15 = (undefined4 *)(param_2 + 0x1db);
LAB_10013188:
                    uVar7 = 1;
                    goto LAB_100131ac;
                  }
                  puVar15 = (undefined4 *)(param_2 + 0x1db);
LAB_10013168:
                  *puVar15 = 0;
                  goto LAB_100131b0;
                }
              }
LAB_10012ff8:
              uVar11 = 1;
              if (uVar3 < 2) goto LAB_10013470;
            }
LAB_10013344:
            uVar11 = 0;
          }
        }
      }
    }
LAB_10013470:
    uVar8 = uVar8 + 1;
    if (uVar11 == 0) {
      return 0;
    }
  } while( true );
}

