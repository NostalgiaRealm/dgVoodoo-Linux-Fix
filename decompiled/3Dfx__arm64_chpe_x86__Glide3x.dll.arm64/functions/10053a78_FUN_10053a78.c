/*
 * FUN_10053a78 at 10053a78
 * undefined FUN_10053a78(void)
 * Address ranges: 10053a78-10054893
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

char FUN_10053a78(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  code **ppcVar3;
  undefined4 uVar4;
  char cVar5;
  code *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  uint uVar14;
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
  code *extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  code *extraout_w11_16;
  code *extraout_w11_17;
  char cVar15;
  char cVar16;
  code *pcVar17;
  code *pcVar18;
  code *pcVar19;
  code *pcVar20;
  undefined4 local_1f0;
  char *pcStack_1ec;
  code **local_1e8;
  code **local_1e4;
  undefined1 *local_1e0;
  char local_1c0 [4];
  undefined4 local_1bc;
  undefined4 local_1b8;
  int local_1b4;
  code *local_1b0;
  code *local_1ac;
  uint local_1a8;
  undefined4 uStack_1a4;
  code *local_1a0;
  undefined4 *local_19c;
  code **local_198;
  code **local_194;
  undefined4 local_190;
  int local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  undefined4 *local_180;
  int local_17c;
  code **local_178;
  code **local_174;
  code **local_170;
  code **local_16c;
  int local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  int local_158;
  int local_154;
  int local_150;
  int iStack_14c;
  code *local_148;
  code *apcStack_140 [64];
  
  local_148 = (code *)0x3;
  if (param_5 != 0x279) {
    local_148 = (code *)0x1;
  }
  local_19c = (undefined4 *)(param_2 + 0xa2);
  local_178 = (code **)(param_2 + 0xb2);
  local_174 = (code **)(param_2 + 0xae);
  local_184 = (undefined4 *)(param_2 + 0xa6);
  local_168 = param_2 + 0xd6;
  local_18c = param_2 + 0x9e;
  local_17c = param_2 + 0xaa;
  local_198 = (code **)(param_2 + 0xba);
  local_194 = (code **)(param_2 + 0xb6);
  local_158 = param_2 + 0x9a;
  local_154 = param_2 + 0xe6;
  local_150 = param_2 + 0xde;
  iStack_14c = param_2 + 0xda;
  cVar5 = '\x01';
  pcVar20 = (code *)0x0;
  pcVar17 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_1bc = param_4;
  local_1b8 = param_3;
  local_1a8 = param_5;
  local_188 = local_19c;
  local_180 = local_184;
  local_170 = local_178;
  local_16c = local_174;
  cVar15 = '\x01';
LAB_10053b24:
  do {
    uVar4 = local_1b8;
    (*pcVar17)();
    uVar10 = local_1bc;
    pcVar6 = (code *)(*extraout_w11)(uVar4,local_1bc);
    if (pcVar6 <= pcVar20) {
      return cVar5;
    }
    (*pcVar17)();
    uVar7 = (*extraout_w11_00)(uVar4,uVar10,pcVar20);
    (*pcVar17)();
    pcVar6 = (code *)(*extraout_w11_01)(uVar4,uVar10,pcVar20);
    (*pcVar17)();
    pcVar8 = (code *)(*extraout_w11_02)(uVar4,uVar10,pcVar20);
    cVar16 = cVar5;
    if (0x262 < local_1a8) {
      iVar9 = FUN_10087ba0(uVar7,s_resampling_100a4de8);
      if (iVar9 == 0) {
        cVar16 = cVar15;
        if (pcVar8 != (code *)0x0 || pcVar6 == (code *)0x0) goto LAB_1005485c;
        if (pcVar6 != (code *)0x1) goto LAB_10054348;
        (*pcVar17)();
        uVar10 = (*extraout_w11_03)(uVar4,local_1bc,pcVar20,0);
        iVar9 = FUN_10087ba0(uVar10,s_pointsampled_100a4630);
        if (iVar9 == 0) {
          puVar13 = (undefined4 *)(param_2 + 0xca);
LAB_10053cb4:
          *puVar13 = 0;
          cVar16 = cVar15;
          goto LAB_1005485c;
        }
        iVar9 = FUN_10087ba0(uVar10,s_bilinear_100a4640);
        if (iVar9 == 0) {
          puVar13 = (undefined4 *)(param_2 + 0xca);
LAB_10053cd4:
          uVar10 = 1;
        }
        else {
          iVar9 = FUN_10087ba0(uVar10,s_bicubic_100a4df8);
          if (iVar9 == 0) {
            puVar13 = (undefined4 *)(param_2 + 0xca);
LAB_10053cf8:
            uVar10 = 2;
          }
          else {
            iVar9 = FUN_10087ba0(uVar10,0x100a4e00);
            if (iVar9 == 0) {
              puVar13 = (undefined4 *)(param_2 + 0xca);
LAB_10053d18:
              uVar10 = 3;
            }
            else {
              iVar9 = FUN_10087ba0(uVar10,0x100a4e10);
              if (iVar9 != 0) goto LAB_10054348;
              puVar13 = (undefined4 *)(param_2 + 0xca);
LAB_10053d38:
              uVar10 = 4;
            }
          }
        }
        *puVar13 = uVar10;
        cVar16 = cVar15;
      }
      else if ((local_1a8 < 0x279) ||
              (iVar9 = FUN_10087ba0(uVar7,s_presentationmodel_100a4e20), iVar9 != 0)) {
        if ((local_1a8 < 0x281) || (iVar9 = FUN_10087ba0(uVar7,s_colorspace_100a4e68), iVar9 != 0))
        {
          if ((local_1a8 < 0x287) ||
             (uVar11 = FUN_10087ba0(uVar7,s_watermarkdisplayduration_100a4ec8), (int)uVar11 != 0))
          goto LAB_10053f70;
          cVar16 = cVar15;
          if (pcVar8 == (code *)0x0) {
            if (pcVar6 == (code *)0x0) goto LAB_10054348;
            cVar5 = FUN_10050f08(uVar11,local_1b8,local_1bc,pcVar20,local_168,pcVar6);
            cVar16 = cVar5;
          }
        }
        else {
          cVar16 = cVar15;
          if (pcVar8 == (code *)0x0 && pcVar6 != (code *)0x0) {
            if (pcVar6 == (code *)0x1) {
              uVar10 = (*pcVar17)();
              uVar10 = (*extraout_w11_05)(uVar10,local_1bc,pcVar20,0);
              iVar9 = FUN_10087ba0(uVar10,s_appdriven_100a4300);
              if (iVar9 == 0) {
                puVar13 = (undefined4 *)(param_2 + 0xd2);
                goto LAB_10053cb4;
              }
              iVar9 = FUN_10087ba0(uVar10,0x100a4e78);
              if (iVar9 == 0) {
                puVar13 = (undefined4 *)(param_2 + 0xd2);
                goto LAB_10053cd4;
              }
              iVar9 = FUN_10087ba0(uVar10,s_argb2101010_sdr_100a4e88);
              if (iVar9 == 0) {
                puVar13 = (undefined4 *)(param_2 + 0xd2);
                goto LAB_10053cf8;
              }
              iVar9 = FUN_10087ba0(uVar10,s_argb2101010_sdr_wcg_100a4e98);
              if (iVar9 == 0) {
                puVar13 = (undefined4 *)(param_2 + 0xd2);
                goto LAB_10053d18;
              }
              iVar9 = FUN_10087ba0(uVar10,0x100a4eb0);
              if (iVar9 == 0) {
                puVar13 = (undefined4 *)(param_2 + 0xd2);
                goto LAB_10053d38;
              }
            }
            goto LAB_10054348;
          }
        }
      }
      else {
        cVar16 = cVar15;
        if (pcVar8 == (code *)0x0 && pcVar6 != (code *)0x0) {
          if (pcVar6 == (code *)0x1) {
            (*pcVar17)();
            uVar10 = (*extraout_w11_04)(uVar4,local_1bc,pcVar20,0);
            iVar9 = FUN_10087ba0(uVar10,0x100a4ba8);
            if (iVar9 == 0) {
              puVar13 = (undefined4 *)(param_2 + 0xce);
              goto LAB_10053cb4;
            }
            iVar9 = FUN_10087ba0(uVar10,s_discard_100a4e38);
            if (iVar9 == 0) {
              puVar13 = (undefined4 *)(param_2 + 0xce);
              goto LAB_10053cd4;
            }
            iVar9 = FUN_10087ba0(uVar10,0x100a4e40);
            if (iVar9 == 0) {
              puVar13 = (undefined4 *)(param_2 + 0xce);
              goto LAB_10053cf8;
            }
            iVar9 = FUN_10087ba0(uVar10,s_flip_discard_100a4e48);
            if (iVar9 == 0) {
              puVar13 = (undefined4 *)(param_2 + 0xce);
              goto LAB_10053d18;
            }
            iVar9 = FUN_10087ba0(uVar10,s_flip_seq_100a4e58);
            if (iVar9 == 0) {
              puVar13 = (undefined4 *)(param_2 + 0xce);
              goto LAB_10053d38;
            }
          }
          goto LAB_10054348;
        }
      }
      goto LAB_1005485c;
    }
    uVar11 = FUN_10087ba0(uVar7,s_forcenearestpointfilter_100a4dd0);
    if ((int)uVar11 == 0) {
      if ((pcVar8 != (code *)0x0) || (cVar5 = cVar15, cVar16 = cVar15, pcVar6 == (code *)0x0))
      goto LAB_1005485c;
      local_1c0[0] = '\0';
      cVar5 = FUN_10050df0(uVar11,uVar4,local_1bc,pcVar20,local_1c0,pcVar6);
      pcVar6 = (code *)(uint)(local_1c0[0] == '\0');
      iVar9 = 0xca;
LAB_10054844:
      ppcVar3 = (code **)(param_2 + iVar9);
LAB_10054848:
      *ppcVar3 = pcVar6;
      cVar16 = cVar5;
      goto LAB_1005485c;
    }
LAB_10053f70:
    uVar11 = FUN_10087ba0(uVar7,s_deframersize_100a4ee8);
    iVar9 = local_18c;
    if ((int)uVar11 == 0) {
joined_r0x10053f84:
      if ((pcVar8 == (code *)0x0) && (cVar5 = cVar15, cVar16 = cVar15, pcVar6 != (code *)0x0)) {
        cVar5 = FUN_10050f08(uVar11,local_1b8,local_1bc,pcVar20,iVar9,pcVar6);
        cVar16 = cVar5;
      }
      goto LAB_1005485c;
    }
    uVar11 = FUN_10087ba0(uVar7,s_imagescalefactor_100a4ef8);
    puVar13 = local_19c;
    uVar4 = local_1b8;
    uVar10 = local_1bc;
    if ((int)uVar11 == 0) {
      if (pcVar6 == (code *)0x0) {
        pcVar6 = (code *)0x0;
        iVar9 = param_2;
        cVar16 = cVar15;
        if (pcVar8 != (code *)0x0) {
          do {
            local_1b4 = iVar9;
            (*pcVar17)();
            uVar7 = (*extraout_w11_06)(uVar4,uVar10,pcVar20,pcVar6);
            iVar9 = FUN_10087ba0(uVar7,&DAT_100a4f0c);
            if (iVar9 == 0) {
              (*pcVar17)();
              puVar2 = puVar13;
              pcVar19 = extraout_w11_07;
LAB_100540a4:
              cVar5 = (*pcVar19)(uVar4,uVar10,pcVar20,pcVar6,puVar2);
            }
            else {
              iVar9 = FUN_10087ba0(uVar7,&DAT_100a4f10);
              if (iVar9 == 0) {
                (*pcVar17)();
                puVar2 = local_180;
                pcVar19 = extraout_w11_08;
                goto LAB_100540a4;
              }
              cVar5 = '\0';
            }
            pcVar6 = pcVar6 + 1;
            param_2 = local_1b4;
            iVar9 = local_1b4;
            cVar16 = cVar5;
          } while (pcVar6 < pcVar8);
        }
      }
      else {
        cVar16 = cVar15;
        if (pcVar8 == (code *)0x0) {
          cVar5 = FUN_10050f08(uVar11,local_1b8,local_1bc,pcVar20,local_19c,pcVar6);
          *local_184 = *local_188;
          cVar16 = cVar5;
        }
      }
      goto LAB_1005485c;
    }
    if (local_1a8 < 0x274) {
      if (0x261 < local_1a8) goto LAB_1005410c;
LAB_10054350:
      iVar9 = FUN_10087ba0(uVar7,s_desktopresolution_100a4f60);
      if (iVar9 == 0) {
        if (pcVar8 != (code *)0x0) {
          return '\0';
        }
        cVar15 = '\x01';
        cVar5 = '\x01';
        pcVar19 = pcVar6;
        if (pcVar6 != (code *)0x1) goto joined_r0x10054400;
        uVar10 = (*pcVar17)();
        uVar10 = (*extraout_w11_12)(uVar10,local_1bc,pcVar20,0);
        local_190 = 0;
        uVar12 = FUN_10050f78(uVar10,&local_164,&local_160,&local_190,&local_15c);
        if ((uVar12 & 1) == 0) goto LAB_10054348;
        pcVar20 = pcVar20 + 1;
        *(undefined4 *)(param_2 + 0x8a) = local_164;
        *(undefined4 *)(param_2 + 0x8e) = local_160;
        *(undefined4 *)(param_2 + 0x92) = local_190;
        *(undefined4 *)(param_2 + 0x96) = local_15c;
        goto LAB_10053b24;
      }
      if ((0x25f < local_1a8) &&
         (uVar11 = FUN_10087ba0(uVar7,s_desktopbitdepth_100a4f78), iVar9 = local_158,
         (int)uVar11 == 0)) goto joined_r0x10053f84;
      uVar11 = FUN_10087ba0(uVar7,s_freemouse_100a4f88);
      if ((int)uVar11 == 0) {
        if ((pcVar8 == (code *)0x0) && (cVar5 = cVar15, cVar16 = cVar15, pcVar6 != (code *)0x0)) {
          cVar5 = FUN_10050df0(uVar11,local_1b8,local_1bc,pcVar20,local_154,pcVar6);
          cVar16 = cVar5;
        }
      }
      else {
        iVar9 = FUN_10087ba0(uVar7,s_fpslimit_100a4f98);
        if (iVar9 == 0) {
          cVar16 = cVar15;
          if (pcVar8 == (code *)0x0 && pcVar6 != (code *)0x0) {
            if (pcVar6 == (code *)0x1) {
              uVar10 = (*pcVar17)();
              uVar10 = (*extraout_w11_13)(uVar10,local_1bc,pcVar20,0);
              uVar12 = FUN_1004e4d8(uVar10,iStack_14c,local_150);
              if ((uVar12 & 1) != 0) {
                cVar5 = '\x01';
                cVar16 = '\x01';
                goto LAB_1005485c;
              }
            }
            cVar5 = '\0';
            cVar16 = '\0';
          }
        }
        else {
          iVar9 = FUN_10087ba0(uVar7,s_environment_100a4fa8);
          if (iVar9 == 0) {
            cVar16 = cVar15;
            if (pcVar8 == (code *)0x0 && pcVar6 != (code *)0x0) {
              if (pcVar6 == (code *)0x1) {
                uVar10 = (*pcVar17)();
                uVar10 = (*extraout_w11_14)(uVar10,local_1bc,pcVar20,0);
                iVar9 = FUN_10087ba0(uVar10,&DAT_100a348c);
                if (iVar9 == 0) {
                  puVar13 = (undefined4 *)(param_2 + 0xbe);
                  goto LAB_10053cd4;
                }
                iVar9 = FUN_10087ba0(uVar10,0x100a4fb4);
                if (iVar9 == 0) {
                  puVar13 = (undefined4 *)(param_2 + 0xbe);
                  goto LAB_10053cf8;
                }
              }
              goto LAB_10054348;
            }
          }
          else {
            iVar9 = FUN_10087ba0(uVar7,s_windowedattributes_100a4fc0);
            uVar4 = local_1b8;
            uVar10 = local_1bc;
            if (iVar9 == 0) {
              cVar16 = cVar15;
              if (pcVar8 == (code *)0x0) {
                puVar1 = (uint *)(param_2 + 0xc2);
                *puVar1 = 0;
                pcVar8 = (code *)0x0;
                if (pcVar6 != (code *)0x0) {
                  local_1a0 = FUN_1009b410;
                  local_1b4 = param_2;
                  local_1b0 = pcVar17;
                  local_1ac = pcVar17;
                  do {
                    (*local_1ac)();
                    uVar7 = (*extraout_w11_15)(uVar4,uVar10,pcVar20,pcVar8);
                    iVar9 = FUN_10087ba0(uVar7,s_borderless_100a4fd8);
                    if (iVar9 == 0) {
                      uVar14 = *puVar1 | 1;
LAB_1005464c:
                      *puVar1 = uVar14;
                    }
                    else {
                      iVar9 = FUN_10087ba0(uVar7,s_alwaysontop_100a4fe8);
                      if (iVar9 == 0) {
                        uVar14 = *puVar1 | 2;
                        goto LAB_1005464c;
                      }
                      iVar9 = FUN_10087ba0(uVar7,s_fullscreensize_100a4ff8);
                      if (iVar9 == 0) {
                        uVar14 = *puVar1 | 4;
                        goto LAB_1005464c;
                      }
                      cVar15 = '\0';
                      cVar5 = '\0';
                    }
                    pcVar8 = pcVar8 + 1;
                    param_2 = local_1b4;
                    pcVar17 = local_1b0;
                    cVar16 = cVar15;
                  } while (pcVar8 < pcVar6);
                }
              }
            }
            else if ((local_1a8 < 0x273) ||
                    (iVar9 = FUN_10087ba0(uVar7,s_fullscreenattributes_100a5008), uVar4 = local_1b8,
                    uVar10 = local_1bc, iVar9 != 0)) {
              if (local_1a8 < 0x280) {
                if (0x279 < local_1a8) {
                  return '\0';
                }
                uVar11 = FUN_10087ba0(uVar7,s_enablegdihooking_100a5048);
                if ((int)uVar11 != 0) {
                  return '\0';
                }
                if ((pcVar8 == (code *)0x0) &&
                   (cVar5 = cVar15, cVar16 = cVar15, pcVar6 != (code *)0x0)) {
                  local_1c0[0] = '\0';
                  cVar5 = FUN_10050df0(uVar11,local_1b8,local_1bc,pcVar20,local_1c0,pcVar6);
                  pcVar6 = local_148;
                  if (local_1c0[0] == '\0') {
                    pcVar6 = (code *)0x0;
                  }
                  iVar9 = 0xe2;
                  goto LAB_10054844;
                }
              }
              else {
                iVar9 = FUN_10087ba0(uVar7,s_systemhookflags_100a5028);
                uVar4 = local_1b8;
                uVar10 = local_1bc;
                if (iVar9 != 0) {
                  return '\0';
                }
                cVar16 = cVar15;
                if (pcVar8 == (code *)0x0) {
                  puVar1 = (uint *)(param_2 + 0xe2);
                  *puVar1 = 0;
                  pcVar8 = (code *)0x0;
                  if (pcVar6 != (code *)0x0) {
                    local_1a0 = FUN_1009b410;
                    local_1b4 = param_2;
                    local_1b0 = pcVar17;
                    local_1ac = pcVar17;
                    do {
                      (*local_1ac)();
                      uVar7 = (*extraout_w11_17)(uVar4,uVar10,pcVar20,pcVar8);
                      iVar9 = FUN_10087ba0(uVar7,&DAT_100a5038);
                      if (iVar9 == 0) {
                        uVar14 = *puVar1 | 1;
LAB_100547d4:
                        *puVar1 = uVar14;
                      }
                      else {
                        iVar9 = FUN_10087ba0(uVar7,s_cursor_100a503c);
                        if (iVar9 == 0) {
                          uVar14 = *puVar1 | 2;
                          goto LAB_100547d4;
                        }
                        cVar15 = '\0';
                        cVar5 = '\0';
                      }
                      pcVar8 = pcVar8 + 1;
                      param_2 = local_1b4;
                      pcVar17 = local_1b0;
                      cVar16 = cVar15;
                    } while (pcVar8 < pcVar6);
                  }
                }
              }
            }
            else {
              cVar16 = cVar15;
              if (pcVar8 == (code *)0x0) {
                *(uint *)(param_2 + 0xc6) = 0;
                pcVar8 = (code *)0x0;
                iVar9 = param_2;
                pcVar19 = (code *)(param_2 + 0xc6);
                if (pcVar6 != (code *)0x0) {
                  do {
                    local_1a0 = pcVar19;
                    local_1b4 = iVar9;
                    (*pcVar17)();
                    uVar7 = (*extraout_w11_16)(uVar4,uVar10,pcVar20,pcVar8);
                    iVar9 = FUN_10087ba0(uVar7,&DAT_100a5020);
                    if (iVar9 == 0) {
                      *(uint *)local_1a0 = *(uint *)local_1a0 | 1;
                    }
                    else {
                      cVar15 = '\0';
                      cVar5 = '\0';
                    }
                    pcVar8 = pcVar8 + 1;
                    param_2 = local_1b4;
                    iVar9 = local_1b4;
                    pcVar19 = local_1a0;
                    cVar16 = cVar15;
                  } while (pcVar8 < pcVar6);
                }
              }
            }
          }
        }
      }
    }
    else {
      uVar11 = FUN_10087ba0(uVar7,s_cursorscalefactor_100a4f18);
      iVar9 = local_17c;
      if ((int)uVar11 == 0) goto joined_r0x10053f84;
LAB_1005410c:
      iVar9 = FUN_10087ba0(uVar7,s_displayroi_100a4f30);
      if (iVar9 != 0) goto LAB_10054350;
      pcVar18 = (code *)0x0;
      pcVar19 = (code *)0x0;
      iVar9 = param_2;
      if (pcVar8 != (code *)0x0) {
        do {
          local_1a0 = pcVar6;
          local_1ac = pcVar8;
          local_1b0 = pcVar20;
          local_1b4 = iVar9;
          uVar4 = local_1b8;
          (*pcVar17)();
          pcVar20 = local_1b0;
          uVar10 = local_1bc;
          uVar7 = (*extraout_w11_09)(uVar4,local_1bc,local_1b0,pcVar18);
          iVar9 = FUN_10087ba0(uVar7,&DAT_100a4f3c);
          cVar16 = cVar5;
          if (iVar9 == 0) {
            (*pcVar17)();
            uVar10 = (*extraout_w11_10)(uVar4,uVar10,pcVar20,pcVar18);
            local_1e4 = (code **)&uStack_1a4;
            local_1e8 = apcStack_140;
            pcStack_1ec = s__s__c_100a4150;
            local_1f0 = uVar10;
            iVar9 = FUN_1008a8c0(&local_1f0,0x10);
            if ((iVar9 == 1) && (iVar9 = FUN_10087ba0(apcStack_140,s_centered_100a4408), iVar9 == 0)
               ) {
              *local_178 = (code *)0xffffffff;
              *local_174 = (code *)0xffffffff;
            }
            else {
              local_1e0 = (undefined1 *)&uStack_1a4;
              pcStack_1ec = s____d____d____c_100a4f40;
              local_1e4 = local_170;
              local_1e8 = local_16c;
              local_1f0 = uVar10;
              iVar9 = FUN_1008a8c0(&local_1f0,0x14);
              cVar15 = '\0';
              cVar16 = '\0';
              if (iVar9 == 2) {
                cVar15 = cVar5;
                cVar16 = cVar5;
              }
            }
          }
          cVar5 = cVar16;
          pcVar18 = pcVar18 + 1;
          param_2 = local_1b4;
          pcVar20 = local_1b0;
          pcVar6 = local_1a0;
          pcVar19 = local_1ac;
          iVar9 = local_1b4;
          pcVar8 = local_1ac;
        } while (pcVar18 < local_1ac);
      }
      cVar16 = cVar15;
      if (cVar5 == '\0') goto LAB_1005485c;
      if (pcVar6 != (code *)0x0) {
        if (pcVar6 != (code *)0x1) goto LAB_10054348;
        local_1b0 = (code *)0x0;
        local_1ac = (code *)0x0;
        uVar10 = (*pcVar17)();
        uVar10 = (*extraout_w11_11)(uVar10,local_1bc,pcVar20,0);
        local_1e0 = (undefined1 *)((int)&uStack_1a4 + 1);
        local_1e4 = &local_1b0;
        local_1e8 = &local_1ac;
        pcStack_1ec = s__d__d__c_100a4f50;
        local_1f0 = uVar10;
        iVar9 = FUN_1008a8c0(&local_1f0,0x14);
        if (iVar9 != 2) {
          local_1e0 = (undefined1 *)((int)&uStack_1a4 + 1);
          local_1e4 = local_198;
          local_1e8 = local_194;
          pcStack_1ec = s____d____d____c_100a4f40;
          local_1f0 = uVar10;
          iVar9 = FUN_1008a8c0(&local_1f0,0x14);
          cVar16 = cVar5;
          if (iVar9 != 2) {
            cVar5 = '\0';
            cVar16 = '\0';
          }
          goto LAB_1005485c;
        }
        *local_194 = (code *)0xffffffff;
        pcVar6 = (code *)((uint)local_1b0 | (int)local_1ac << 0x10);
        ppcVar3 = local_198;
        goto LAB_10054848;
      }
joined_r0x10054400:
      cVar16 = cVar15;
      if (pcVar19 != (code *)0x0) {
LAB_10054348:
        cVar5 = '\0';
        cVar16 = '\0';
      }
    }
LAB_1005485c:
    pcVar20 = pcVar20 + 1;
    cVar15 = cVar16;
    if (cVar5 == '\0') {
      return '\0';
    }
  } while( true );
}

