/*
 * FUN_100d93e0 at 100d93e0
 * undefined FUN_100d93e0(void)
 * Address ranges: 100d93e0-100da067
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100d93e0(int param_1,uint param_2,code *param_3,int param_4,int param_5)

{
  uint *puVar1;
  int iVar2;
  code *pcVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  byte bVar6;
  code *pcVar7;
  char cVar8;
  bool bVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  bool bVar13;
  code *pcVar14;
  code *pcVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  uint uVar20;
  longlong *plVar21;
  undefined4 *puVar22;
  ulonglong uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  int extraout_w11_05;
  ulonglong extraout_x12;
  ulonglong extraout_x12_00;
  int iVar27;
  ulonglong extraout_x15;
  uint uVar28;
  uint uVar29;
  longlong lVar30;
  char *local_220;
  char *local_21c;
  undefined4 local_218;
  code *local_200;
  uint local_1fc;
  int local_1f8;
  uint local_1f4;
  uint local_1f0;
  int local_1ec;
  uint local_1e8;
  uint *local_1e4;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  longlong lStack_1c8;
  uint local_1c0;
  uint uStack_1bc;
  int local_1b0;
  int *local_1ac;
  uint local_1a8;
  int *local_1a4;
  uint local_1a0;
  uint local_19c;
  uint local_198;
  uint *local_194;
  int *local_190;
  int local_18c;
  undefined8 local_180;
  longlong lStack_178;
  longlong lStack_170;
  longlong lStack_168;
  longlong local_160;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  longlong lStack_138;
  longlong local_130;
  longlong local_120;
  longlong lStack_118;
  longlong lStack_110;
  longlong lStack_108;
  longlong local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  int local_e0 [6];
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined1 auStack_90 [40];
  undefined1 auStack_68 [40];
  
  local_1f4 = 0;
  iVar17 = *(int *)(param_1 + 0x14);
  uStack_e8 = 0;
  local_f0 = 0;
  local_1fc = *(uint *)(iVar17 + 0x1cf20);
  local_1e8 = *(uint *)(iVar17 + 0x34);
  local_1f8 = param_1;
  local_1f0 = param_2;
  if (*(char *)(param_1 + -3) != '\0') {
    local_1e0 = 0;
    uStack_1d8 = 0;
    uVar28 = *(uint *)(param_1 + -0x18) >> (ulonglong)(param_2 & 0x1f);
    if (uVar28 == 0) {
      uVar28 = 1;
    }
    uVar20 = *(uint *)(param_1 + -0x14) >> (ulonglong)(param_2 & 0x1f);
    if (uVar20 == 0) {
      uVar20 = 1;
    }
    uVar29 = *(uint *)(param_1 + -0x10) >> (ulonglong)(param_2 & 0x1f);
    if (uVar29 == 0) {
      uVar29 = 1;
    }
    pcVar14 = (code *)FUN_10156250(uVar29 * uVar20 * uVar28 * 4);
    if (pcVar14 == (code *)0x0) {
      uVar20 = (uint)uStack_1d8;
      uVar28 = local_1e0._4_4_;
      pcVar14 = (code *)local_1e0;
    }
    else {
      uVar26 = *(uint *)(param_1 + -0xc);
      uStack_1d8 = CONCAT44(uVar29,uVar20);
      local_1e0 = CONCAT44(uVar28,pcVar14);
      if (uVar26 < 0xe) {
        iVar2 = iVar17 + uVar26 * 4;
        iVar25 = ((int)*(char *)(iVar2 + 0x5c) << 10 | 0xb8U) + iVar17;
        iVar18 = ((int)*(char *)(iVar2 + 0x5d) << 10 | 0xb8U) + iVar17;
        iVar27 = ((int)*(char *)(iVar2 + 0x5e) << 10 | 0xb8U) + iVar17;
        iVar17 = ((int)*(char *)(iVar2 + 0x5f) << 10 | 0xb8U) + iVar17;
      }
      else {
        iVar25 = 0;
        iVar27 = 0;
        iVar17 = 0;
        iVar18 = 0;
      }
      iVar2 = *(int *)(&DAT_10187d30 + uVar26 * 4);
      if (iVar2 == 8) {
        uVar26 = 0;
        pcVar15 = pcVar14;
        if (uVar29 != 0) {
          do {
            pcVar7 = param_3 + uVar26 * param_5;
            for (uVar10 = uVar20; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar24 = 0;
              if (uVar28 != 0) {
                do {
                  pcVar3 = pcVar7 + uVar24;
                  iVar17 = uVar24 * 4;
                  uVar24 = uVar24 + 1;
                  *(undefined4 *)(pcVar15 + iVar17) =
                       *(undefined4 *)(iVar25 + (uint)(byte)*pcVar3 * 4);
                } while (uVar24 < uVar28);
              }
              pcVar7 = pcVar7 + param_4;
              pcVar15 = pcVar15 + uVar28 * 4;
            }
            uVar26 = uVar26 + 1;
          } while (uVar26 < uVar29);
        }
      }
      else if (iVar2 == 0x10) {
        uVar26 = 0;
        pcVar15 = pcVar14;
        if (uVar29 != 0) {
          do {
            pcVar7 = param_3 + uVar26 * param_5;
            for (uVar10 = uVar20; uVar10 != 0; uVar10 = uVar10 - 1) {
              uVar24 = 0;
              if (uVar28 != 0) {
                do {
                  iVar17 = uVar24 * 2;
                  iVar27 = uVar24 * 4;
                  uVar24 = uVar24 + 1;
                  *(uint *)(pcVar15 + iVar27) =
                       *(uint *)(iVar18 + (uint)(byte)(pcVar7 + iVar17)[1] * 4) |
                       *(uint *)(iVar25 + (uint)(byte)pcVar7[iVar17] * 4);
                } while (uVar24 < uVar28);
              }
              pcVar7 = pcVar7 + param_4;
              pcVar15 = pcVar15 + uVar28 * 4;
            }
            uVar26 = uVar26 + 1;
          } while (uVar26 < uVar29);
        }
      }
      else if ((iVar2 == 0x20) && (uVar26 = 0, pcVar15 = pcVar14, uVar29 != 0)) {
        do {
          pcVar7 = param_3 + uVar26 * param_5;
          for (uVar10 = uVar20; uVar10 != 0; uVar10 = uVar10 - 1) {
            uVar24 = 0;
            if (uVar28 != 0) {
              do {
                pcVar3 = pcVar7 + uVar24 * 4;
                iVar2 = uVar24 * 4;
                uVar24 = uVar24 + 1;
                *(uint *)(pcVar15 + iVar2) =
                     *(uint *)(iVar17 + (uint)(byte)pcVar3[3] * 4) |
                     *(uint *)(iVar27 + (uint)(byte)pcVar3[2] * 4) |
                     *(uint *)(iVar18 + (uint)(byte)pcVar3[1] * 4) |
                     *(uint *)(iVar25 + (uint)(byte)*pcVar3 * 4);
              } while (uVar24 < uVar28);
            }
            pcVar7 = pcVar7 + param_4;
            pcVar15 = pcVar15 + uVar28 * 4;
          }
          uVar26 = uVar26 + 1;
        } while (uVar26 < uVar29);
      }
    }
    param_3 = pcVar14;
    param_4 = uVar28 << 2;
    param_5 = uVar20 * uVar28 * 4;
    uStack_e8 = uStack_1d8;
    local_f0 = local_1e0;
  }
  puVar1 = (uint *)(local_1f8 + 0x18);
  local_200 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar16 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar17 = (*extraout_w11)(uVar16,local_e0,0);
  if (iVar17 < 0) goto LAB_100d9ff0;
  iVar17 = local_1fc + local_1e8 * 0x1700;
  local_1ac = (int *)(iVar17 + 0x18c0);
  local_1e4 = puVar1;
  if ((*local_1ac == 0) && (local_e0[0] == 4)) {
    local_1e8 = local_1f0;
    iVar18 = *(int *)(local_1fc + 0x176c0);
    iVar25 = iVar18 + 0x1c;
    local_1fc = *puVar1;
    (*(code *)PTR_FUN_10191078)(iVar25);
    bVar13 = true;
    iVar18 = FUN_1013f850(iVar18,&local_1fc);
    if (iVar18 != 0) {
      piVar19 = (int *)FUN_1013fab0(iVar18 + 4,&local_1e8);
      if (piVar19 == (int *)0x0) {
        local_1fc = 0xffffffff;
        piVar19 = (int *)FUN_1013fab0(extraout_x15 & 0xffffffff,&local_1fc);
        if (piVar19 == (int *)0x0) goto LAB_100d9858;
      }
      if ((piVar19[3] == 0) || (*(int *)(*piVar19 + 0x20) == 3)) {
        uVar16 = (*local_200)();
        uVar23 = (*extraout_w11_00)(uVar16);
        bVar13 = true;
        if (*(ulonglong *)(piVar19 + 4) <= uVar23) goto LAB_100d9858;
      }
      bVar13 = false;
    }
LAB_100d9858:
    (*(code *)PTR_FUN_101910c4)(iVar25);
    if (bVar13) {
      uVar16 = (*local_200)();
      uVar28 = local_1f0;
      iVar17 = (*extraout_w11_01)(uVar16,local_1f0,0,0);
      if (-1 < iVar17) {
        uVar16 = (*local_200)();
        uVar20 = (*extraout_w11_02)(uVar16,uVar28,0,param_3,param_4,param_5);
        local_1f4 = ~uVar20 >> 0x1f;
        uVar16 = (*local_200)();
        (*extraout_w11_03)(uVar16,uVar28,0);
      }
      goto LAB_100d9ff0;
    }
  }
  puVar4 = (undefined4 *)(iVar17 + 0x1880);
  uVar28 = *(uint *)(local_1f8 + -0x18) >> (ulonglong)(local_1f0 & 0x1f);
  if (uVar28 == 0) {
    uVar28 = 1;
  }
  uVar20 = *(uint *)(local_1f8 + -0x14) >> (ulonglong)(local_1f0 & 0x1f);
  if (uVar20 == 0) {
    uVar20 = 1;
  }
  uVar29 = *(uint *)(local_1f8 + -0x10) >> (ulonglong)(local_1f0 & 0x1f);
  if (uVar29 == 0) {
    uVar29 = 1;
  }
  bVar6 = *(byte *)(*(int *)(local_1f8 + -0xc) + 0x101878e8);
  if (bVar6 != 0) {
    uVar28 = (bVar6 + uVar28) - 1 & -(uint)bVar6;
  }
  bVar6 = *(byte *)(*(int *)(local_1f8 + -0xc) + 0x10187918);
  if (bVar6 != 0) {
    uVar20 = (bVar6 + uVar20) - 1 & -(uint)bVar6;
  }
  local_1d0 = 0;
  local_1ec = iVar17 + 0x1b30;
  lStack_1c8 = (ulonglong)uVar28 << 0x20;
  local_1f8 = local_1f8 + -0x1c;
  local_218 = 0;
  local_220 = (char *)0x0;
  local_1fc = *local_1e4;
  local_1a4 = (int *)(iVar17 + 0x1a04);
  local_1f4 = *local_1a4;
  local_1c0 = uVar20;
  uStack_1bc = uVar29;
  local_18c = local_1ec;
  FUN_10136748(local_1f4,&local_150,local_1fc,local_1ec,&local_1d0,param_3,param_4,param_5);
  bVar13 = local_150._4_4_ == 0;
  iVar25 = local_150._4_4_;
  if (bVar13) {
    FUN_10154e60(puVar4);
    local_1e0 = *(undefined8 *)(local_1f4 + 0x938);
    FUN_10131db0(local_1f4 + 4,0);
    FUN_1013af88(*(undefined4 *)(local_1f4 + 0x8e0),local_1e0);
    local_218 = 0;
    local_220 = (char *)0x0;
    plVar21 = (longlong *)
              FUN_10136748(local_1f4,auStack_90,local_1fc,local_1ec,&local_1d0,param_3,param_4,
                           param_5);
    uStack_148 = plVar21[1];
    lStack_138 = plVar21[3];
    local_140 = plVar21[2];
    local_130 = plVar21[4];
    local_150._4_4_ = (int)((ulonglong)*plVar21 >> 0x20);
    iVar25 = local_150._4_4_;
    local_150 = *plVar21;
  }
  local_1f4 = 1;
  if (iVar25 == 0) {
    uVar16 = (*local_200)();
    (*extraout_w11_04)(uVar16,auStack_c8);
    FUN_10130ef0(local_a8);
    FUN_10130f48(extraout_x12 & 0xffffffff);
    iVar18 = FUN_10130e48(extraout_x12_00 & 0xffffffff);
    iVar25 = extraout_w11_05;
    if (extraout_w11_05 == 0) {
      iVar25 = iVar18;
    }
    if (extraout_w10 == 0) {
                    /* WARNING: Does not return */
      uVar12 = SoftwareBreakpoint(0xf004,0x100d9cc0);
      (*(code *)uVar12)();
    }
    uVar26 = 0;
    if (extraout_w10 != 0) {
      uVar26 = (iVar25 * uVar28) / extraout_w10;
    }
    uVar26 = uVar26 + 0xff & 0xffffff00;
    if (uVar26 == 0) {
                    /* WARNING: Does not return */
      uVar12 = SoftwareBreakpoint(0xf004,0x100d9cd8);
      (*(code *)uVar12)();
    }
    uVar10 = 0;
    if (uVar26 != 0) {
      uVar10 = 0x1000000 / uVar26;
    }
    if (uVar20 == 0) {
                    /* WARNING: Does not return */
      uVar12 = SoftwareBreakpoint(0xf004,0x100d9ce4);
      (*(code *)uVar12)();
    }
    uVar26 = 0;
    if (uVar20 != 0) {
      uVar26 = uVar10 / uVar20;
    }
    if (uVar26 < 2) {
      uVar26 = 1;
    }
    if (uVar29 != 0) {
      local_1e0 = CONCAT44(uStack_1bc,local_1c0);
      uVar24 = 0;
      local_200 = param_3;
      local_1fc = uVar26;
      local_1ec = param_5;
      local_1b0 = param_4;
      local_1a0 = uVar28;
      local_19c = uVar10;
      do {
        if (uVar20 != 0) {
          local_198 = uVar24 + local_1fc;
          if (uVar29 <= uVar24 + local_1fc) {
            local_198 = uVar29;
          }
          local_194 = local_1e4;
          uVar28 = 0;
          local_190 = local_1a4;
          local_1e8 = uVar24;
          local_1a8 = uVar29;
          do {
            iVar25 = local_18c;
            local_150 = (ulonglong)uVar28 << 0x20;
            local_218 = 0;
            local_220 = (char *)0x0;
            uStack_148 = CONCAT44(local_1a0,local_1e8);
            uVar28 = uVar28 + local_19c;
            uVar29 = uVar28;
            if (uVar20 <= uVar28) {
              uVar29 = uVar20;
            }
            local_140 = CONCAT44(local_198,uVar29);
            uVar29 = *local_194;
            iVar18 = *local_190;
            FUN_10136748(iVar18,&local_180,uVar29,local_18c,&local_150,local_200,local_1b0,local_1ec
                        );
            bVar13 = local_180._4_4_ == 0;
            if (bVar13) {
              FUN_10154e60(puVar4);
              uVar12 = *(undefined8 *)(iVar18 + 0x938);
              FUN_10131db0(iVar18 + 4,0);
              FUN_1013af88(*(undefined4 *)(iVar18 + 0x8e0),uVar12);
              local_218 = 0;
              local_220 = (char *)0x0;
              plVar21 = (longlong *)
                        FUN_10136748(iVar18,auStack_68,uVar29,iVar25,&local_150,local_200,local_1b0,
                                     local_1ec);
              uVar29 = local_1a8;
              local_160 = plVar21[4];
              lStack_178 = plVar21[1];
              lVar30 = *plVar21;
              lStack_168 = plVar21[3];
              lStack_170 = plVar21[2];
              local_180._4_4_ = (int)((ulonglong)lVar30 >> 0x20);
              bVar13 = local_180._4_4_ == 0;
              local_180 = lVar30;
              if (bVar13) {
                local_21c = s_an_upload_heap_buffer_10186da0;
                local_220 = s_Q_dgVoodoo__D3D12_Core__FATAL_ER_1018ab5f + 1;
                FUN_101116a0(&local_220,8);
                (*(code *)PTR_FUN_1019106c)();
                local_1f4 = 0;
                uVar24 = uVar29;
                break;
              }
            }
            local_100 = local_160;
            lStack_118 = lStack_178;
            local_120 = local_180;
            lStack_108 = lStack_168;
            lStack_110 = lStack_170;
            FUN_101542e0(puVar4);
            bVar11 = true;
            bVar13 = *(char *)(iVar17 + 0x19e8) == '\0';
            if (*(char *)(iVar17 + 0x19e8) != '\0') {
              puVar22 = (undefined4 *)FUN_10154190(puVar4,0x48);
              if (puVar22 == (undefined4 *)0x0) {
                *puVar4 = 0;
                (*(code *)PTR_FUN_10191118)(100);
                FUN_101542e0(puVar4);
                bVar13 = true;
              }
              else {
                do {
                  cVar8 = '\x01';
                  bVar9 = (bool)ExclusiveMonitorPass(ZEXT48(local_1ac),0x10);
                  if (bVar9) {
                    *local_1ac = *local_1ac + 1;
                    cVar8 = ExclusiveMonitorsStatus();
                  }
                } while (cVar8 != '\0');
                DataMemoryBarrier(2,3);
                puVar22[1] = 0x48;
                puVar22[2] = local_1f8;
                puVar22[3] = local_1f0;
                *(longlong *)(puVar22 + 6) = lStack_118;
                *(longlong *)(puVar22 + 4) = local_120;
                *(longlong *)(puVar22 + 10) = lStack_108;
                *(longlong *)(puVar22 + 8) = lStack_110;
                *(longlong *)(puVar22 + 0xc) = local_100;
                *(longlong *)(puVar22 + 0x10) = lStack_1c8;
                *(undefined8 *)(puVar22 + 0xe) = local_1d0;
                *(undefined8 *)(puVar22 + 0x12) = local_1e0;
                puVar5 = (undefined4 *)((int)puVar22 + 0x53U & 0xfffffffc);
                *puVar5 = 0;
                *puVar22 = FUN_100da070;
                *(undefined4 **)(iVar17 + 0x1928 + *(int *)(iVar17 + 0x19e4) * 0x14) = puVar5;
                if (*(char *)(iVar17 + 0x19e9) != '\0') {
                  *puVar4 = 0;
                  (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar17 + 0x1920));
                  bVar11 = false;
                }
              }
            }
            if (bVar13) {
              piVar19 = *(int **)(iVar17 + 0x19d0);
              *piVar19 = local_1f8;
              piVar19[1] = local_1f0;
              *(longlong *)(piVar19 + 4) = lStack_118;
              *(longlong *)(piVar19 + 2) = local_120;
              *(longlong *)(piVar19 + 8) = lStack_108;
              *(longlong *)(piVar19 + 6) = lStack_110;
              *(longlong *)(piVar19 + 10) = local_100;
              *(longlong *)(piVar19 + 0xe) = lStack_1c8;
              *(undefined8 *)(piVar19 + 0xc) = local_1d0;
              *(undefined8 *)(piVar19 + 0x10) = local_1e0;
              FUN_100da070(piVar19);
            }
            if (bVar11) {
              *puVar4 = 0;
            }
            uVar29 = local_1a8;
            uVar24 = local_1e8;
          } while (uVar28 < uVar20);
        }
        uVar24 = uVar24 + local_1fc;
        local_200 = local_200 + local_1fc * local_1ec;
      } while (uVar24 < uVar29);
    }
    goto LAB_100d9ff0;
  }
  local_160 = local_130;
  lStack_178 = uStack_148;
  local_180 = local_150;
  lStack_168 = lStack_138;
  lStack_170 = local_140;
  FUN_101542e0(puVar4);
  local_1d0 = 0;
  lStack_1c8 = (ulonglong)uVar28 << 0x20;
  local_1c0 = uVar20;
  uStack_1bc = uVar29;
  if (*(char *)(iVar17 + 0x19e8) == '\0') {
LAB_100d9c00:
    piVar19 = *(int **)(iVar17 + 0x19d0);
    *piVar19 = local_1f8;
    piVar19[1] = local_1f0;
    *(longlong *)(piVar19 + 4) = lStack_178;
    *(longlong *)(piVar19 + 2) = local_180;
    *(longlong *)(piVar19 + 8) = lStack_168;
    *(longlong *)(piVar19 + 6) = lStack_170;
    *(longlong *)(piVar19 + 10) = local_160;
    *(longlong *)(piVar19 + 0xe) = lStack_1c8;
    *(undefined8 *)(piVar19 + 0xc) = local_1d0;
    *(ulonglong *)(piVar19 + 0x10) = CONCAT44(uStack_1bc,local_1c0);
    FUN_100da070(piVar19);
  }
  else {
    puVar22 = (undefined4 *)FUN_10154190(puVar4,0x48);
    if (puVar22 == (undefined4 *)0x0) {
      *puVar4 = 0;
      (*(code *)PTR_FUN_10191118)(100);
      FUN_101542e0(puVar4);
      goto LAB_100d9c00;
    }
    do {
      cVar8 = '\x01';
      bVar13 = (bool)ExclusiveMonitorPass(ZEXT48(local_1ac),0x10);
      if (bVar13) {
        *local_1ac = *local_1ac + 1;
        cVar8 = ExclusiveMonitorsStatus();
      }
    } while (cVar8 != '\0');
    DataMemoryBarrier(2,3);
    puVar22[1] = 0x48;
    puVar22[2] = local_1f8;
    puVar22[3] = local_1f0;
    *(longlong *)(puVar22 + 6) = lStack_178;
    *(longlong *)(puVar22 + 4) = local_180;
    *(longlong *)(puVar22 + 10) = lStack_168;
    *(longlong *)(puVar22 + 8) = lStack_170;
    *(longlong *)(puVar22 + 0xc) = local_160;
    *(longlong *)(puVar22 + 0x10) = lStack_1c8;
    *(undefined8 *)(puVar22 + 0xe) = local_1d0;
    *(ulonglong *)(puVar22 + 0x12) = CONCAT44(uStack_1bc,local_1c0);
    puVar5 = (undefined4 *)((int)puVar22 + 0x53U & 0xfffffffc);
    *puVar5 = 0;
    *puVar22 = FUN_100da070;
    *(undefined4 **)(iVar17 + *(int *)(iVar17 + 0x19e4) * 0x14 + 0x1928) = puVar5;
    if (*(char *)(iVar17 + 0x19e9) != '\0') {
      *puVar4 = 0;
      (*(code *)PTR_FUN_10191100)(*(undefined4 *)(iVar17 + 0x1920));
      goto LAB_100d9ff0;
    }
  }
  *puVar4 = 0;
LAB_100d9ff0:
  if ((int)local_f0 != 0) {
    FUN_10156270((int)local_f0);
  }
  return local_1f4;
}

