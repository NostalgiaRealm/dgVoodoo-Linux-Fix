/*
 * FUN_18003bb38 at 18003bb38
 * uint __cdecl FUN_18003bb38(undefined8 param_1, longlong * param_2, longlong * param_3, undefined4 param_4, uint * param_5, ulonglong param_6, undefined8 param_7, undefined8 param_8)
 * Address ranges: 18003bb38-18003c84f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_18003bb38(undefined8 param_1,longlong *param_2,longlong *param_3,undefined4 param_4,
                  uint *param_5,ulonglong param_6,undefined8 param_7,undefined8 param_8)

{
  uint *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar13;
  ulonglong uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined1 uStack_120;
  undefined1 uStack_11f;
  char local_11e [2];
  undefined4 local_11c;
  undefined4 local_118;
  uint local_114;
  uint local_110;
  uint local_10c;
  undefined4 local_108;
  uint local_104;
  longlong *local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  uint auStack_f0 [2];
  uint *local_e8;
  uint *local_e0;
  byte abStack_d8 [136];
  
  local_110 = (uint)param_5;
  local_e8 = (uint *)((longlong)param_2 + 0x1e7);
  local_e0 = (uint *)((longlong)param_2 + 0x1eb);
  uVar7 = 1;
  uVar10 = 0;
  do {
    uVar4 = (**(code **)(*param_3 + 0x38))(param_3,param_4);
    if (uVar4 <= uVar10) {
      return uVar7;
    }
    pbVar13 = (byte *)(**(code **)(*param_3 + 0x40))(param_3,param_4,uVar10);
    uVar4 = (**(code **)(*param_3 + 0x48))(param_3,param_4,uVar10);
    uVar18 = (ulonglong)uVar4;
    iVar5 = (**(code **)(*param_3 + 0x60))(param_3,param_4,uVar10);
    if ((local_110 < 0x260) || (uVar6 = FUN_1800632e8(pbVar13,(byte *)"adapteridtype"), uVar6 != 0))
    {
      uVar6 = FUN_1800632e8(pbVar13,(byte *)"vendorid");
      if (uVar6 == 0) {
        if (iVar5 != 0) {
          return 0;
        }
        uVar7 = 1;
        if (uVar4 != 0) {
          if (uVar4 == 1) {
            param_5 = (uint *)((longlong)param_2 + 0xfb);
LAB_18003bcf8:
            cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar10,0);
            if (cVar2 != '\0') {
              uVar7 = 1;
              goto LAB_18003c844;
            }
          }
LAB_18003c1b8:
          uVar7 = 0;
        }
      }
      else {
        uVar6 = FUN_1800632e8(pbVar13,(byte *)"deviceid");
        if (uVar6 == 0) {
          if (iVar5 != 0) {
            return 0;
          }
          uVar7 = 1;
          if (uVar4 != 0) {
            if (uVar4 == 1) {
              param_5 = (uint *)((longlong)param_2 + 0xff);
              goto LAB_18003bcf8;
            }
            goto LAB_18003c1b8;
          }
        }
        else {
          uVar6 = FUN_1800632e8(pbVar13,(byte *)"subsystemid");
          if (uVar6 == 0) {
            if (iVar5 != 0) {
              return 0;
            }
            uVar7 = 1;
            if (uVar4 != 0) {
              if (uVar4 == 1) {
                param_5 = (uint *)((longlong)param_2 + 0x103);
                goto LAB_18003bcf8;
              }
              goto LAB_18003c1b8;
            }
          }
          else {
            uVar6 = FUN_1800632e8(pbVar13,(byte *)"revisionid");
            if (uVar6 == 0) {
              if (iVar5 != 0) {
                return 0;
              }
              uVar7 = 1;
              if (uVar4 != 0) {
                if (uVar4 == 1) {
                  param_5 = (uint *)((longlong)param_2 + 0x107);
                  goto LAB_18003bcf8;
                }
                goto LAB_18003c1b8;
              }
            }
            else {
              uVar6 = FUN_1800632e8(pbVar13,(byte *)"extraenumeratedresolutions");
              if (uVar6 == 0) {
                if (iVar5 != 0) {
                  return 0;
                }
                uVar18 = 0;
                uVar7 = 1;
                if (uVar4 == 0) goto LAB_18003c844;
                local_114 = 1;
                local_118 = param_4;
                local_10c = uVar4;
                local_104 = uVar10;
                local_100 = param_3;
                do {
                  pbVar13 = (byte *)(**(code **)(*local_100 + 0x50))
                                              (local_100,local_118,local_104,uVar18);
                  local_11c = 0;
                  *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x113) = 0;
                  iVar5 = FUN_180063968(pbVar13,(byte *)" max @ %d %c",&local_11c,&uStack_120,
                                        param_5,param_6,param_7,param_8);
                  iVar8 = FUN_180063968(pbVar13,(byte *)" max_4_3 @ %d %c",&local_11c,&uStack_120,
                                        param_5,param_6,param_7,param_8);
                  iVar9 = FUN_180063968(pbVar13,(byte *)" max_16_9 @ %d %c",&local_11c,&uStack_120,
                                        param_5,param_6,param_7,param_8);
                  uVar16 = local_11c;
                  if (iVar5 == 1) {
                    *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10f) = 0xffffffff;
                    *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10b) = 0xffffffff;
LAB_18003bfe8:
                    *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x113) = uVar16;
                  }
                  else {
                    if (iVar8 == 1) {
                      *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10b) = 0xffffffff;
                      *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10f) = 0x100;
                      goto LAB_18003bfe8;
                    }
                    if (iVar9 == 1) {
                      *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10b) = 0xffffffff;
                      *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10f) = 0x101;
                      goto LAB_18003bfe8;
                    }
                    iVar5 = FUN_180063968(pbVar13,(byte *)" %s %c",abStack_d8,&uStack_120,param_5,
                                          param_6,param_7,param_8);
                    if ((iVar5 == 1) &&
                       (uVar10 = FUN_1800632e8(abStack_d8,&DAT_180066e3c), uVar10 == 0)) {
                      *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10f) = 0xffffffff;
                      *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10b) = 0xffffffff;
                    }
                    else {
                      iVar5 = FUN_180063968(pbVar13,(byte *)" %s %c",abStack_d8,&uStack_120,param_5,
                                            param_6,param_7,param_8);
                      if ((iVar5 == 1) &&
                         (uVar10 = FUN_1800632e8(abStack_d8,(byte *)"max_4_3"), uVar10 == 0)) {
                        *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10b) = 0xffffffff;
                        *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10f) = 0x100;
                      }
                      else {
                        iVar5 = FUN_180063968(pbVar13,(byte *)" %s %c",abStack_d8,&uStack_120,
                                              param_5,param_6,param_7,param_8);
                        if ((iVar5 == 1) &&
                           (uVar10 = FUN_1800632e8(abStack_d8,(byte *)"max_16_9"), uVar10 == 0)) {
                          *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10b) = 0xffffffff;
                          *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10f) = 0x101;
                        }
                        else {
                          param_5 = auStack_f0;
                          local_108 = 0;
                          bVar3 = FUN_18003a398(pbVar13,&local_f8,&local_f4,&local_108,param_5,
                                                param_6,param_7,param_8);
                          if (!bVar3) {
                            return 0;
                          }
                          if ((uint)uVar18 < 0x10) {
                            *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10b) = local_f8;
                            *(undefined4 *)((longlong)param_2 + uVar18 * 0xc + 0x10f) = local_f4;
                            uVar16 = local_108;
                            goto LAB_18003bfe8;
                          }
                        }
                      }
                    }
                  }
                  uVar4 = (uint)uVar18 + 1;
                  uVar18 = (ulonglong)uVar4;
                  param_3 = local_100;
                  uVar10 = local_104;
                  uVar7 = local_114;
                  param_4 = local_118;
                } while (uVar4 < local_10c);
                goto LAB_18003c848;
              }
              uVar6 = FUN_1800632e8(pbVar13,(byte *)"ditheringeffect");
              if (uVar6 == 0) {
                if (iVar5 != 0) {
                  return 0;
                }
                if (uVar4 == 1) {
                  pbVar13 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar10,0);
                  uVar7 = FUN_1800632e8(pbVar13,(byte *)"pure32bit");
                  if ((uVar7 != 0) &&
                     ((local_110 < 0x281 ||
                      (uVar7 = FUN_1800632e8(pbVar13,(byte *)"high_quality"), uVar7 != 0)))) {
                    uVar7 = FUN_1800632e8(pbVar13,(byte *)"ordered2x2");
                    if (uVar7 != 0) {
                      uVar7 = FUN_1800632e8(pbVar13,(byte *)"ordered4x4");
                      if (uVar7 != 0) {
                        return 0;
                      }
                      puVar17 = (undefined4 *)((longlong)param_2 + 0x1cb);
                      goto LAB_18003c0c0;
                    }
                    puVar17 = (undefined4 *)((longlong)param_2 + 0x1cb);
                    goto LAB_18003c09c;
                  }
                  puVar17 = (undefined4 *)((longlong)param_2 + 0x1cb);
LAB_18003c0cc:
                  *puVar17 = 0;
                  goto LAB_18003bc5c;
                }
              }
              else {
                uVar6 = FUN_1800632e8(pbVar13,(byte *)"dithering");
                if (uVar6 == 0) {
                  if (iVar5 != 0) {
                    return 0;
                  }
                  if (uVar4 == 1) {
                    pbVar13 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar10,0);
                    uVar7 = FUN_1800632e8(pbVar13,(byte *)"disabled");
                    if (uVar7 == 0) {
                      puVar17 = (undefined4 *)((longlong)param_2 + 0x1cf);
                      goto LAB_18003c0cc;
                    }
                    uVar7 = FUN_1800632e8(pbVar13,(byte *)"appdriven");
                    if (uVar7 == 0) {
                      puVar17 = (undefined4 *)((longlong)param_2 + 0x1cf);
                      goto LAB_18003c09c;
                    }
                    uVar7 = FUN_1800632e8(pbVar13,(byte *)"forceon16bit");
                    if (uVar7 == 0) {
                      puVar17 = (undefined4 *)((longlong)param_2 + 0x1cf);
                      goto LAB_18003c0c0;
                    }
                    uVar7 = FUN_1800632e8(pbVar13,(byte *)"forcealways");
                    if (uVar7 != 0) {
                      return 0;
                    }
                    puVar17 = (undefined4 *)((longlong)param_2 + 0x1cf);
LAB_18003c180:
                    uVar16 = 3;
LAB_18003c0a0:
                    *puVar17 = uVar16;
                    goto LAB_18003bc5c;
                  }
                }
                else {
                  uVar6 = FUN_1800632e8(pbVar13,(byte *)"ditherorderedmatrixsizescale");
                  if (uVar6 == 0) {
                    if (iVar5 != 0) {
                      return 0;
                    }
                    uVar7 = 1;
                    if (uVar4 != 0) {
                      if (uVar4 == 1) {
                        param_5 = (uint *)((longlong)param_2 + 0x1d3);
                        goto LAB_18003bcf8;
                      }
                      goto LAB_18003c1b8;
                    }
                    goto LAB_18003c844;
                  }
                  uVar6 = FUN_1800632e8(pbVar13,(byte *)"depthbuffersbitdepth");
                  if (uVar6 == 0) {
                    if (iVar5 != 0) {
                      return 0;
                    }
                    if (uVar4 == 1) {
                      pbVar13 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar10,0);
                      uVar7 = FUN_1800632e8(pbVar13,(byte *)"appdriven");
                      if (uVar7 == 0) {
                        puVar17 = (undefined4 *)((longlong)param_2 + 0x1d7);
                        goto LAB_18003c0cc;
                      }
                      uVar7 = FUN_1800632e8(pbVar13,(byte *)"forcemin24bit");
                      if (uVar7 != 0) {
                        uVar7 = FUN_1800632e8(pbVar13,(byte *)"force32bit");
                        if (uVar7 != 0) {
                          return 0;
                        }
                        puVar17 = (undefined4 *)((longlong)param_2 + 0x1d7);
LAB_18003c0c0:
                        *puVar17 = 2;
                        goto LAB_18003bc5c;
                      }
                      puVar17 = (undefined4 *)((longlong)param_2 + 0x1d7);
LAB_18003c09c:
                      uVar16 = 1;
                      goto LAB_18003c0a0;
                    }
                  }
                  else {
                    uVar11 = FUN_1800632e8(pbVar13,(byte *)"default3drenderformat");
                    uVar6 = local_110;
                    if (local_110 < 0x274 || uVar11 != 0) {
                      uVar11 = FUN_1800632e8(pbVar13,(byte *)"shadercodegenerating");
                      if (uVar6 == 0x260 && uVar11 == 0) {
                        if (iVar5 != 0) {
                          return 0;
                        }
                        if (uVar4 == 1) {
                          local_10c = 0;
                          param_5 = &local_10c;
LAB_18003c348:
                          cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar10,0);
                          uVar7 = (uint)(cVar2 != '\0');
                          goto LAB_18003c844;
                        }
                      }
                      else {
                        uVar11 = FUN_1800632e8(pbVar13,(byte *)"maxvsconstregisters");
                        puVar1 = local_e8;
                        if (uVar6 < 0x261 || uVar11 != 0) {
                          uVar11 = FUN_1800632e8(pbVar13,(byte *)"npatchtesselationlevel");
                          puVar1 = local_e0;
                          if (uVar6 < 0x276 || uVar11 != 0) {
                            uVar11 = FUN_1800632e8(pbVar13,(byte *)"displayoutputenablemask");
                            if (uVar6 < 0x279 || uVar11 != 0) {
                              uVar11 = FUN_1800632e8(pbVar13,(byte *)"smootheddepthsampling");
                              if (uVar11 == 0) {
                                if (iVar5 != 0) goto LAB_18003c1b8;
                                uVar7 = 1;
                                if (uVar4 != 0) {
                                  param_5 = (uint *)((longlong)param_2 + 0x1f5);
                                  uVar14 = 0;
                                  goto LAB_18003c82c;
                                }
                              }
                              else {
                                uVar11 = FUN_1800632e8(pbVar13,(byte *)"msd3ddevicenames");
                                if (uVar11 == 0) {
                                  if (iVar5 != 0) goto LAB_18003c1b8;
                                  uVar7 = 1;
                                  if (uVar4 != 0) {
                                    param_5 = (uint *)((longlong)param_2 + 499);
                                    uVar14 = 0;
                                    goto LAB_18003c82c;
                                  }
                                }
                                else {
                                  uVar11 = FUN_1800632e8(pbVar13,(byte *)
                                                  "rttexturesforcescaleandmsaa");
                                  if (uVar11 == 0) {
                                    if (iVar5 != 0) goto LAB_18003c1b8;
                                    uVar7 = 1;
                                    if (uVar4 != 0) {
                                      param_5 = (uint *)((longlong)param_2 + 500);
                                      uVar14 = 0;
                                      goto LAB_18003c82c;
                                    }
                                  }
                                  else {
                                    uVar11 = FUN_1800632e8(pbVar13,(byte *)
                                                  "deferredscreenmodeswitch");
                                    if (uVar11 == 0) {
                                      if (iVar5 != 0) goto LAB_18003c1b8;
                                      uVar7 = 1;
                                      if (uVar4 != 0) {
                                        param_5 = (uint *)((longlong)param_2 + 0x1f6);
                                        uVar14 = 0;
                                        goto LAB_18003c82c;
                                      }
                                    }
                                    else {
                                      uVar11 = FUN_1800632e8(pbVar13,(byte *)
                                                  "disabledefaultresolutions");
                                      if (uVar11 == 0) {
                                        if (iVar5 != 0) goto LAB_18003c1b8;
                                        uVar7 = 1;
                                        if (uVar4 != 0) {
                                          local_11e[0] = '\0';
                                          param_5 = (uint *)local_11e;
                                          uVar15 = FUN_18003a2b0(0,param_3,param_4,uVar10,
                                                                 (undefined1 *)param_5,uVar4);
                                          uVar7 = (uint)uVar15;
                                          uVar16 = 0;
                                          if (local_11e[0] == '\0') {
                                            uVar16 = 2;
                                          }
                                          *(undefined4 *)((longlong)param_2 + 0x1df) = uVar16;
                                          param_6 = uVar18;
LAB_18003c840:
                                          uVar7 = uVar7 & 0xff;
                                        }
                                      }
                                      else {
                                        uVar11 = FUN_1800632e8(pbVar13,(byte *)
                                                  "defaultenumeratedresolutions");
                                        if (uVar11 == 0) {
                                          if (iVar5 != 0) {
                                            return 0;
                                          }
                                          if (uVar4 == 1) {
                                            pbVar13 = (byte *)(**(code **)(*param_3 + 0x50))
                                                                        (param_3,param_4,uVar10,0);
                                            uVar7 = FUN_1800632e8(pbVar13,&DAT_180067a20);
                                            if (uVar7 != 0) {
                                              uVar7 = FUN_1800632e8(pbVar13,(byte *)"classics");
                                              if (uVar7 != 0) {
                                                uVar7 = FUN_1800632e8(pbVar13,&DAT_1800670e4);
                                                if (uVar7 != 0) {
                                                  return 0;
                                                }
                                                puVar17 = (undefined4 *)((longlong)param_2 + 0x1df);
                                                goto LAB_18003c0c0;
                                              }
                                              puVar17 = (undefined4 *)((longlong)param_2 + 0x1df);
                                              goto LAB_18003c09c;
                                            }
                                            puVar17 = (undefined4 *)((longlong)param_2 + 0x1df);
                                            goto LAB_18003c0cc;
                                          }
                                          goto LAB_18003bc9c;
                                        }
                                        uVar11 = FUN_1800632e8(pbVar13,(byte *)
                                                  "enumeratedresolutionbitdepths");
                                        if (uVar11 == 0) {
                                          if ((uVar7 != 0) && (uVar4 != 0)) {
                                            puVar1 = (uint *)((longlong)param_2 + 0x1e3);
                                            *puVar1 = 0;
                                            uVar6 = 0;
                                            uVar18 = 0;
                                            local_118 = param_4;
                                            local_114 = uVar7;
                                            local_100 = param_2;
                                            do {
                                              uVar14 = uVar18;
                                              pbVar13 = (byte *)(**(code **)(*param_3 + 0x50))
                                                                          (param_3,local_118,uVar10)
                                              ;
                                              iVar5 = FUN_180063968(pbVar13,(byte *)" 8 %c",
                                                                    &uStack_11f,uVar14,param_5,
                                                                    param_6,param_7,param_8);
                                              iVar8 = FUN_180063968(pbVar13,(byte *)" 16 %c",
                                                                    &uStack_11f,uVar14,param_5,
                                                                    param_6,param_7,param_8);
                                              iVar9 = FUN_180063968(pbVar13,(byte *)" 32 %c",
                                                                    &uStack_11f,uVar14,param_5,
                                                                    param_6,param_7,param_8);
                                              iVar12 = FUN_180063968(pbVar13,(byte *)" all %c",
                                                                     &uStack_11f,uVar14,param_5,
                                                                     param_6,param_7,param_8);
                                              if (iVar5 == -1) {
                                                uVar7 = *puVar1 | 1;
LAB_18003c6e4:
                                                *puVar1 = uVar7;
                                                uVar6 = uVar6 | 1;
                                              }
                                              else {
                                                if (iVar8 == -1) {
                                                  uVar7 = *puVar1 | 2;
                                                  goto LAB_18003c6e4;
                                                }
                                                if (iVar9 == -1) {
                                                  uVar7 = *puVar1 | 4;
                                                  goto LAB_18003c6e4;
                                                }
                                                if (iVar12 == -1) {
                                                  *puVar1 = *puVar1 | 7;
                                                  uVar6 = uVar6 | 2;
                                                }
                                                else {
                                                  local_114 = 0;
                                                }
                                              }
                                              uVar7 = (int)uVar18 + 1;
                                              uVar18 = (ulonglong)uVar7;
                                            } while (uVar7 < uVar4);
                                            param_2 = local_100;
                                            uVar7 = local_114;
                                            param_4 = local_118;
                                            if (uVar6 == 3) {
                                              return 0;
                                            }
                                          }
                                        }
                                        else {
                                          uVar7 = FUN_1800632e8(pbVar13,(byte *)
                                                  "primarysurfacebatchedupdate");
                                          uVar14 = (ulonglong)uVar7;
                                          if (uVar6 < 0x262 || uVar7 != 0) {
                                            uVar7 = FUN_1800632e8(pbVar13,(byte *)
                                                  "enablespecializedshaders");
                                            if ((uVar7 == 0) && (uVar6 - 0x276 < 3)) {
                                              if (iVar5 != 0) goto LAB_18003c1b8;
                                              uVar7 = 1;
                                              if (uVar4 != 0) {
                                                param_5 = (uint *)local_11e;
                                                uVar14 = 0;
                                                goto LAB_18003c82c;
                                              }
                                            }
                                            else {
                                              uVar6 = FUN_1800632e8(pbVar13,(byte *)
                                                  "d3d12boundschecking");
                                              uVar7 = local_110;
                                              uVar14 = (ulonglong)uVar6;
                                              if (local_110 < 0x283 || uVar6 != 0) {
                                                uVar6 = FUN_1800632e8(pbVar13,(byte *)
                                                  "suppressamdblacklist");
                                                uVar14 = (ulonglong)uVar6;
                                                if (uVar7 < 0x281 || uVar6 != 0) {
                                                  uVar6 = FUN_1800632e8(pbVar13,(byte *)
                                                  "alternativescaling");
                                                  uVar14 = (ulonglong)uVar6;
                                                  if (uVar7 < 0x285 || uVar6 != 0) {
                                                    return 0;
                                                  }
                                                  if (iVar5 != 0) goto LAB_18003c1b8;
                                                  uVar7 = 1;
                                                  if (uVar4 != 0) {
                                                    param_5 = (uint *)((longlong)param_2 + 0x1fa);
                                                    goto LAB_18003c82c;
                                                  }
                                                }
                                                else {
                                                  if (iVar5 != 0) goto LAB_18003c1b8;
                                                  uVar7 = 1;
                                                  if (uVar4 != 0) {
                                                    param_5 = (uint *)(param_2 + 0x3f);
LAB_18003c82c:
                                                    uVar15 = FUN_18003a2b0(uVar14,param_3,param_4,
                                                                           uVar10,(undefined1 *)
                                                                                  param_5,uVar4);
                                                    uVar7 = (uint)uVar15;
                                                    param_6 = uVar18;
                                                    goto LAB_18003c840;
                                                  }
                                                }
                                              }
                                              else {
                                                if (iVar5 != 0) goto LAB_18003c1b8;
                                                uVar7 = 1;
                                                if (uVar4 != 0) {
                                                  param_5 = (uint *)((longlong)param_2 + 0x1f9);
                                                  goto LAB_18003c82c;
                                                }
                                              }
                                            }
                                          }
                                          else {
                                            if (iVar5 != 0) goto LAB_18003c1b8;
                                            uVar7 = 1;
                                            if (uVar4 != 0) {
                                              param_5 = (uint *)((longlong)param_2 + 0x1f7);
                                              goto LAB_18003c82c;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              goto LAB_18003c844;
                            }
                            if (iVar5 != 0) {
                              return 0;
                            }
                            if (uVar4 == 1) {
                              param_5 = (uint *)((longlong)param_2 + 0x1ef);
                              goto LAB_18003c348;
                            }
                          }
                          else {
                            if (iVar5 != 0) {
                              return 0;
                            }
                            if (uVar4 == 1) {
                              param_5 = local_e0;
                              cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar10,0);
                              uVar7 = (uint)(cVar2 != '\0');
                              if (8 < *puVar1) {
                                uVar7 = 0;
                              }
                              goto LAB_18003c844;
                            }
                          }
                        }
                        else {
                          if (iVar5 != 0) {
                            return 0;
                          }
                          if (uVar4 == 1) {
                            param_5 = local_e8;
                            cVar2 = (**(code **)(*param_3 + 0x58))(param_3,param_4,uVar10,0);
                            uVar7 = (uint)(cVar2 != '\0');
                            if (*puVar1 == 0x300 || (*puVar1 - 0x100 & 0xfffffcff) != 0) {
                              return 0;
                            }
                            goto LAB_18003c844;
                          }
                        }
                      }
                    }
                    else {
                      if (iVar5 != 0) {
                        return 0;
                      }
                      if (uVar4 == 1) {
                        pbVar13 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar10,0);
                        uVar7 = FUN_1800632e8(pbVar13,&DAT_1800678d8);
                        if (uVar7 == 0) {
                          puVar17 = (undefined4 *)((longlong)param_2 + 0x1db);
                          goto LAB_18003c0cc;
                        }
                        uVar7 = FUN_1800632e8(pbVar13,(byte *)"argb8888");
                        if (uVar7 != 0) {
                          uVar7 = FUN_1800632e8(pbVar13,(byte *)"argb2101010");
                          if (uVar7 != 0) {
                            uVar7 = FUN_1800632e8(pbVar13,(byte *)"argb16161616");
                            if (uVar6 < 0x281 || uVar7 != 0) {
                              return 0;
                            }
                            puVar17 = (undefined4 *)((longlong)param_2 + 0x1db);
                            goto LAB_18003c180;
                          }
                          puVar17 = (undefined4 *)((longlong)param_2 + 0x1db);
                          goto LAB_18003c0c0;
                        }
                        puVar17 = (undefined4 *)((longlong)param_2 + 0x1db);
                        goto LAB_18003c09c;
                      }
                    }
                  }
                }
              }
LAB_18003bc9c:
              uVar7 = 1;
              if (1 < uVar4) {
                return 0;
              }
            }
          }
        }
      }
LAB_18003c844:
      if (uVar7 == 0) {
        return 0;
      }
    }
    else {
      if (iVar5 != 0) {
        return 0;
      }
      if (uVar4 == 0) {
        *(undefined4 *)((longlong)param_2 + 0xf7) = 0;
      }
      else {
        if (uVar4 != 1) goto LAB_18003bc9c;
        pbVar13 = (byte *)(**(code **)(*param_3 + 0x50))(param_3,param_4,uVar10,0);
        uVar7 = FUN_1800632e8(pbVar13,(byte *)"nvidia");
        if (uVar7 == 0) {
          uVar16 = 1;
        }
        else {
          uVar7 = FUN_1800632e8(pbVar13,&DAT_180067780);
          if (uVar7 == 0) {
            *(undefined4 *)((longlong)param_2 + 0xf7) = 2;
            goto LAB_18003bc5c;
          }
          uVar7 = FUN_1800632e8(pbVar13,(byte *)"intel");
          if (uVar7 != 0) {
            return 0;
          }
          uVar16 = 3;
        }
        *(undefined4 *)((longlong)param_2 + 0xf7) = uVar16;
      }
LAB_18003bc5c:
      uVar7 = 1;
    }
LAB_18003c848:
    uVar10 = uVar10 + 1;
  } while( true );
}

