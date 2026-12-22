/*
 * FUN_10058338 at 10058338
 * undefined FUN_10058338(void)
 * Address ranges: 10058338-10059217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_10058338(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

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
LAB_100583dc:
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
    if ((0x25f < local_114) && (iVar6 = FUN_1008d340(uVar4,s_adapteridtype_100ab288), iVar6 == 0)) {
      if (iVar5 != 0) {
        return 0;
      }
      if (uVar3 == 0) {
        puVar15 = (undefined4 *)(param_2 + 0xf7);
        goto LAB_10058ed8;
      }
      if (uVar3 == 1) {
        (*(code *)auStack_12b._3_4_)();
        uVar7 = (*extraout_w11_03)(param_3,uVar7,uVar8,0);
        iVar5 = FUN_1008d340(uVar7,0x100ab298);
        if (iVar5 == 0) {
          puVar15 = (undefined4 *)(param_2 + 0xf7);
          goto LAB_10058ef8;
        }
        iVar5 = FUN_1008d340(uVar7,0x100ab2a0);
        if (iVar5 != 0) {
          iVar5 = FUN_1008d340(uVar7,s_intel_100ab2a4);
          if (iVar5 == 0) {
            puVar15 = (undefined4 *)(param_2 + 0xf7);
            goto LAB_10058c24;
          }
          goto LAB_100590b4;
        }
        puVar15 = (undefined4 *)(param_2 + 0xf7);
        goto LAB_10058f18;
      }
      goto LAB_10058d68;
    }
    uVar12 = FUN_1008d340(uVar4,s_vendorid_100ab2b0);
    if ((int)uVar12 == 0) {
      if (iVar5 != 0) goto LAB_10059174;
      uVar11 = 1;
      iVar6 = local_108;
      if (uVar3 == 0) goto LAB_100591e0;
LAB_10058a88:
      uVar11 = FUN_100566b8(uVar12,param_3,local_130,uVar8,iVar6,uVar3);
LAB_1005919c:
      uVar11 = uVar11 & 0xff;
    }
    else {
      uVar12 = FUN_1008d340(uVar4,s_deviceid_100ab2c0);
      iVar6 = local_104;
      if ((((int)uVar12 == 0) ||
          (uVar12 = FUN_1008d340(uVar4,s_subsystemid_100ab2d0), iVar6 = local_100, (int)uVar12 == 0)
          ) || (uVar12 = FUN_1008d340(uVar4,s_revisionid_100ab2e0), iVar6 = local_fc,
               (int)uVar12 == 0)) {
joined_r0x100585f0:
        if (iVar5 == 0) {
          uVar11 = 1;
          if (uVar3 != 0) goto LAB_10058a88;
          goto LAB_100591e0;
        }
LAB_10059174:
        uVar11 = 0;
      }
      else {
        iVar6 = FUN_1008d340(uVar4,s_extraenumeratedresolutions_100ab2f0);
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
            pcStack_14c = s_max____d__c_100ab310;
            *(undefined4 *)(iVar5 + 0x113) = 0;
            local_150 = uVar8;
            iVar6 = FUN_10090060(&local_150,0x10);
            local_144 = &uStack_12c;
            local_148 = &local_120;
            pcStack_14c = s_max_4_3____d__c_100ab320;
            local_150 = uVar8;
            iVar9 = FUN_10090060(&local_150,0x10);
            local_144 = &uStack_12c;
            local_148 = &local_120;
            pcStack_14c = s_max_16_9____d__c_100ab338;
            local_150 = uVar8;
            iVar10 = FUN_10090060(&local_150,0x10);
            if (iVar6 == 1) {
              uVar12 = 0xffffffffffffffff;
LAB_10058738:
              *(undefined8 *)(iVar5 + 0x10b) = uVar12;
              *(undefined4 *)(iVar5 + 0x113) = local_120;
            }
            else {
              if (iVar9 == 1) {
                uVar12 = 0x100ffffffff;
                goto LAB_10058738;
              }
              if (iVar10 == 1) {
                uVar12 = 0x101ffffffff;
                goto LAB_10058738;
              }
              local_144 = &uStack_12c;
              pcStack_14c = s__s__c_100aa9a0;
              local_148 = auStack_c0;
              local_150 = uVar8;
              iVar6 = FUN_10090060(&local_150,0x10);
              if ((iVar6 == 1) && (iVar6 = FUN_1008d340(auStack_c0,&DAT_100aaa0c), iVar6 == 0)) {
                *(undefined8 *)(iVar5 + 0x10b) = 0xffffffffffffffff;
              }
              else {
                local_144 = &uStack_12c;
                pcStack_14c = s__s__c_100aa9a0;
                local_148 = auStack_c0;
                local_150 = uVar8;
                iVar5 = FUN_10090060(&local_150,0x10);
                if ((iVar5 == 1) && (iVar5 = FUN_1008d340(auStack_c0,&DAT_100ab350), iVar5 == 0)) {
                  *(undefined4 *)(param_2 + local_124 * 4 + 0x10b) = 0xffffffff;
                  puVar16 = (uint *)(param_2 + uVar18 * 0xc + 0x10f);
                  uVar8 = 0x100;
                }
                else {
                  local_144 = &uStack_12c;
                  pcStack_14c = s__s__c_100aa9a0;
                  local_148 = auStack_c0;
                  local_150 = uVar8;
                  iVar5 = FUN_10090060(&local_150,0x10);
                  if ((iVar5 == 1) && (iVar5 = FUN_1008d340(auStack_c0,&DAT_100ab358), iVar5 == 0))
                  {
                    *(undefined4 *)(param_2 + uVar18 * 0xc + 0x10b) = 0xffffffff;
                    puVar16 = (uint *)(param_2 + uVar18 * 0xc + 0x10f);
                    uVar8 = 0x101;
                  }
                  else {
                    local_124 = 0;
                    uVar13 = FUN_10056728(uVar8,&local_f8,&local_f4,&local_124,&local_10c);
                    if ((uVar13 & 1) == 0) {
                      return 0;
                    }
                    if (0xf < uVar18) goto LAB_100588c4;
                    *(undefined4 *)(param_2 + uVar18 * 0xc + 0x10b) = local_f8;
                    *(undefined4 *)(param_2 + uVar18 * 0xc + 0x10f) = local_f4;
                    puVar16 = (uint *)(param_2 + uVar18 * 0xc + 0x113);
                    uVar8 = local_124;
                  }
                }
                *puVar16 = uVar8;
              }
            }
LAB_100588c4:
          }
        }
        else {
          iVar6 = FUN_1008d340(uVar4,s_ditheringeffect_100aaf98);
          if (iVar6 == 0) {
            if (iVar5 != 0) {
              return 0;
            }
            uVar11 = 1;
            if (uVar3 != 1) goto LAB_10058d68;
            (*(code *)auStack_12b._3_4_)();
            uVar7 = (*extraout_w11_05)(param_3,local_130,uVar8,0);
            iVar5 = FUN_1008d340(uVar7,s_pure32bit_100aafa8);
            if ((iVar5 != 0) &&
               ((local_114 < 0x281 ||
                (iVar5 = FUN_1008d340(uVar7,s_high_quality_100ab368), iVar5 != 0)))) {
              iVar5 = FUN_1008d340(uVar7,s_ordered2x2_100ab378);
              if (iVar5 == 0) {
                puVar15 = (undefined4 *)(param_2 + 0x1cb);
                goto LAB_10058ef8;
              }
              iVar5 = FUN_1008d340(uVar7,s_ordered4x4_100ab388);
              if (iVar5 != 0) {
                return 0;
              }
              puVar15 = (undefined4 *)(param_2 + 0x1cb);
LAB_10058f18:
              uVar7 = 2;
LAB_10058f1c:
              *puVar15 = uVar7;
LAB_10058f20:
              uVar11 = 1;
              uVar8 = uVar8 + 1;
              goto LAB_100583dc;
            }
            *(undefined4 *)(param_2 + 0x1cb) = 0;
          }
          else {
            iVar6 = FUN_1008d340(uVar4,s_dithering_100aafd8);
            if (iVar6 == 0) {
              if (iVar5 != 0) {
                return 0;
              }
              if (uVar3 == 1) {
                (*(code *)auStack_12b._3_4_)();
                uVar7 = (*extraout_w11_06)(param_3,local_130,uVar8,0);
                iVar5 = FUN_1008d340(uVar7,s_disabled_100aafe8);
                if (iVar5 == 0) {
                  puVar15 = (undefined4 *)(param_2 + 0x1cf);
                  goto LAB_10058ed8;
                }
                iVar5 = FUN_1008d340(uVar7,s_appdriven_100aab50);
                if (iVar5 == 0) {
                  puVar15 = (undefined4 *)(param_2 + 0x1cf);
                  goto LAB_10058ef8;
                }
                iVar5 = FUN_1008d340(uVar7,s_forceon16bit_100ab398);
                if (iVar5 == 0) {
                  puVar15 = (undefined4 *)(param_2 + 0x1cf);
                  goto LAB_10058f18;
                }
                iVar5 = FUN_1008d340(uVar7,s_forcealways_100aaff8);
                if (iVar5 != 0) goto LAB_100590b4;
                puVar15 = (undefined4 *)(param_2 + 0x1cf);
LAB_10058c24:
                uVar7 = 3;
                goto LAB_10058f1c;
              }
              goto LAB_10058d68;
            }
            uVar12 = FUN_1008d340(uVar4,s_ditherorderedmatrixsizescale_100ab008);
            iVar6 = local_f0;
            if ((int)uVar12 == 0) goto joined_r0x100585f0;
            iVar6 = FUN_1008d340(uVar4,s_depthbuffersbitdepth_100ab3a8);
            if (iVar6 == 0) {
              if (iVar5 != 0) {
                return 0;
              }
              if (uVar3 != 1) goto LAB_10058d68;
              (*(code *)auStack_12b._3_4_)();
              uVar7 = (*extraout_w11_07)(param_3,local_130,uVar8,0);
              iVar5 = FUN_1008d340(uVar7,s_appdriven_100aab50);
              if (iVar5 == 0) {
                puVar15 = (undefined4 *)(param_2 + 0x1d7);
                goto LAB_10058ed8;
              }
              iVar5 = FUN_1008d340(uVar7,s_forcemin24bit_100ab3c0);
              if (iVar5 == 0) {
                puVar15 = (undefined4 *)(param_2 + 0x1d7);
                goto LAB_10058ef8;
              }
              iVar5 = FUN_1008d340(uVar7,s_force32bit_100ab3d0);
              if (iVar5 == 0) {
                puVar15 = (undefined4 *)(param_2 + 0x1d7);
                goto LAB_10058f18;
              }
            }
            else {
              iVar6 = FUN_1008d340(uVar4,s_default3drenderformat_100ab3e0);
              uVar18 = local_114;
              if (local_114 < 0x274 || iVar6 != 0) {
                uVar12 = FUN_1008d340(uVar4,s_shadercodegenerating_100ab430);
                if (uVar18 == 0x260 && (int)uVar12 == 0) {
                  if (iVar5 != 0) {
                    return 0;
                  }
                  if (uVar3 == 1) {
                    local_124 = 0;
                    puVar16 = &local_124;
LAB_10058c5c:
                    uVar11 = FUN_100566b8(uVar12,param_3,local_130,uVar8,puVar16,1);
                    uVar11 = uVar11 & 0xff;
                    goto LAB_100591e0;
                  }
                }
                else {
                  uVar12 = FUN_1008d340(uVar4,s_maxvsconstregisters_100ab448);
                  if (uVar18 < 0x261 || (int)uVar12 != 0) {
                    uVar12 = FUN_1008d340(uVar4,s_npatchtesselationlevel_100ab460);
                    if (uVar18 < 0x276 || (int)uVar12 != 0) {
                      uVar12 = FUN_1008d340(uVar4,s_displayoutputenablemask_100ab478);
                      if (uVar18 < 0x279 || (int)uVar12 != 0) {
                        uVar12 = FUN_1008d340(uVar4,s_smootheddepthsampling_100ab490);
                        puVar14 = local_e0;
                        if ((((int)uVar12 == 0) ||
                            (uVar12 = FUN_1008d340(uVar4,s_msd3ddevicenames_100ab4a8),
                            puVar14 = local_dc, (int)uVar12 == 0)) ||
                           ((uVar12 = FUN_1008d340(uVar4,s_rttexturesforcescaleandmsaa_100ab4c0),
                            puVar14 = local_d8, (int)uVar12 == 0 ||
                            (uVar12 = FUN_1008d340(uVar4,s_deferredscreenmodeswitch_100ab4e0),
                            puVar14 = local_d4, (int)uVar12 == 0)))) goto joined_r0x10058dd4;
                        uVar12 = FUN_1008d340(uVar4,s_disabledefaultresolutions_100ab500);
                        if ((int)uVar12 == 0) {
                          if (iVar5 != 0) goto LAB_10059174;
                          uVar11 = 1;
                          if (uVar3 == 0) goto LAB_100591e0;
                          auStack_12b[1] = '\0';
                          uVar11 = FUN_100565a0(uVar12,param_3,local_130,uVar8,auStack_12b + 1,uVar3
                                               );
                          uVar7 = 0;
                          if (auStack_12b[1] == '\0') {
                            uVar7 = 2;
                          }
                          *(undefined4 *)(param_2 + 0x1df) = uVar7;
                          goto LAB_1005919c;
                        }
                        iVar6 = FUN_1008d340(uVar4,s_defaultenumeratedresolutions_100ab520);
                        if (iVar6 == 0) {
                          if (iVar5 != 0) {
                            return 0;
                          }
                          if (uVar3 == 1) {
                            (*(code *)auStack_12b._3_4_)();
                            uVar7 = (*extraout_w11_09)(param_3,local_130,uVar8,0);
                            iVar5 = FUN_1008d340(uVar7,0x100ab540);
                            if (iVar5 != 0) {
                              iVar5 = FUN_1008d340(uVar7,s_classics_100ab548);
                              if (iVar5 != 0) {
                                iVar5 = FUN_1008d340(uVar7,0x100aac04);
                                if (iVar5 != 0) goto LAB_100590b4;
                                puVar15 = (undefined4 *)(param_2 + 0x1df);
                                goto LAB_10058f18;
                              }
                              puVar15 = (undefined4 *)(param_2 + 0x1df);
                              goto LAB_10058ef8;
                            }
                            puVar15 = (undefined4 *)(param_2 + 0x1df);
                            goto LAB_10058ed8;
                          }
                          goto LAB_10058d68;
                        }
                        iVar6 = FUN_1008d340(uVar4,s_enumeratedresolutionbitdepths_100ab558);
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
                              pcStack_14c = s_8__c_100ab578;
                              local_150 = uVar8;
                              iVar5 = FUN_10090060(&local_150,0xc);
                              local_148 = (undefined4 *)auStack_12b;
                              pcStack_14c = s_16__c_100ab580;
                              local_150 = uVar8;
                              iVar6 = FUN_10090060(&local_150,0xc);
                              local_148 = (undefined4 *)auStack_12b;
                              pcStack_14c = s_32__c_100ab588;
                              local_150 = uVar8;
                              iVar9 = FUN_10090060(&local_150,0xc);
                              local_148 = (undefined4 *)auStack_12b;
                              pcStack_14c = s_all__c_100ab590;
                              local_150 = uVar8;
                              iVar10 = FUN_10090060(&local_150,0xc);
                              if (iVar5 == -1) {
                                uVar8 = *puVar16 | 1;
LAB_10059060:
                                *puVar16 = uVar8;
                                uVar17 = uVar17 | 1;
                              }
                              else {
                                if (iVar6 == -1) {
                                  uVar8 = *puVar16 | 2;
                                  goto LAB_10059060;
                                }
                                if (iVar9 == -1) {
                                  uVar8 = *puVar16 | 4;
                                  goto LAB_10059060;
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
                            goto LAB_100590b0;
                          }
                          goto LAB_100591e0;
                        }
                        uVar12 = FUN_1008d340(uVar4,s_primarysurfacebatchedupdate_100ab598);
                        puVar14 = local_d0;
                        if (uVar18 < 0x262 || (int)uVar12 != 0) {
                          uVar12 = FUN_1008d340(uVar4,s_enablespecializedshaders_100ab5b8);
                          if (((int)uVar12 != 0) || (2 < uVar18 - 0x276)) {
                            uVar12 = FUN_1008d340(uVar4,s_d3d12boundschecking_100ab5d8);
                            uVar11 = local_114;
                            puVar14 = local_cc;
                            if ((local_114 < 0x283 || (int)uVar12 != 0) &&
                               ((uVar12 = FUN_1008d340(uVar4,s_suppressamdblacklist_100ab5f0),
                                puVar14 = local_c8, uVar11 < 0x281 || (int)uVar12 != 0 &&
                                (uVar12 = FUN_1008d340(uVar4,s_alternativescaling_100ab608),
                                puVar14 = local_c4, uVar11 < 0x285 || (int)uVar12 != 0)))) {
                              return 0;
                            }
                            goto joined_r0x10058dd4;
                          }
                          if (iVar5 != 0) goto LAB_10059174;
                          uVar11 = 1;
                          if (uVar3 == 0) goto LAB_100591e0;
                          puVar14 = auStack_12b + 1;
                        }
                        else {
joined_r0x10058dd4:
                          if (iVar5 != 0) goto LAB_10059174;
                          uVar11 = 1;
                          if (uVar3 == 0) goto LAB_100591e0;
                        }
                        uVar11 = FUN_100565a0(uVar12,param_3,local_130,uVar8,puVar14,uVar3);
                        goto LAB_1005919c;
                      }
                      if (iVar5 != 0) {
                        return 0;
                      }
                      puVar16 = local_e4;
                      if (uVar3 == 1) goto LAB_10058c5c;
                    }
                    else {
                      if (iVar5 != 0) {
                        return 0;
                      }
                      if (uVar3 == 1) {
                        uVar11 = FUN_100566b8(uVar12,param_3,local_130,uVar8,local_e8,1);
                        uVar11 = uVar11 & 0xff;
                        if (8 < *(uint *)(param_2 + 0x1eb)) {
                          uVar11 = 0;
                        }
                        goto LAB_100591e0;
                      }
                    }
                  }
                  else {
                    if (iVar5 != 0) {
                      return 0;
                    }
                    if (uVar3 == 1) {
                      uVar11 = FUN_100566b8(uVar12,param_3,local_130,uVar8,local_ec,1);
                      bVar2 = (*(int *)(param_2 + 0x1e7) - 0x100U & 0xfffffcff) != 0 ||
                              *(int *)(param_2 + 0x1e7) == 0x300;
                      uVar11 = uVar11 & 0xff;
LAB_100590b0:
                      if (bVar2) goto LAB_100590b4;
                      goto LAB_100591e0;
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
                  iVar5 = FUN_1008d340(uVar7,0x100ab3f8);
                  if (iVar5 != 0) {
                    iVar5 = FUN_1008d340(uVar7,0x100ab400);
                    if (iVar5 != 0) {
                      iVar5 = FUN_1008d340(uVar7,s_argb2101010_100ab410);
                      if (iVar5 != 0) {
                        iVar5 = FUN_1008d340(uVar7,0x100ab420);
                        if (0x280 < uVar18 && iVar5 == 0) {
                          puVar15 = (undefined4 *)(param_2 + 0x1db);
                          goto LAB_10058c24;
                        }
                        goto LAB_100590b4;
                      }
                      puVar15 = (undefined4 *)(param_2 + 0x1db);
                      goto LAB_10058f18;
                    }
                    puVar15 = (undefined4 *)(param_2 + 0x1db);
LAB_10058ef8:
                    uVar7 = 1;
                    goto LAB_10058f1c;
                  }
                  puVar15 = (undefined4 *)(param_2 + 0x1db);
LAB_10058ed8:
                  *puVar15 = 0;
                  goto LAB_10058f20;
                }
              }
LAB_10058d68:
              uVar11 = 1;
              if (uVar3 < 2) goto LAB_100591e0;
            }
LAB_100590b4:
            uVar11 = 0;
          }
        }
      }
    }
LAB_100591e0:
    uVar8 = uVar8 + 1;
    if (uVar11 == 0) {
      return 0;
    }
  } while( true );
}

