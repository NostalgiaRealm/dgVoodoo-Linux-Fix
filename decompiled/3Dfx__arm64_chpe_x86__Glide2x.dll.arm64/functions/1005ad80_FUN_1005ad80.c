/*
 * FUN_1005ad80 at 1005ad80
 * undefined FUN_1005ad80(void)
 * Address ranges: 1005ad80-1005c27b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x1005b650) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1005ad80(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  byte bVar7;
  uint uVar8;
  int *piVar9;
  code *pcVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 *puVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 uVar21;
  byte bVar22;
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
  code *extraout_w11_18;
  code *extraout_w11_19;
  code *extraout_w11_20;
  code *extraout_w11_21;
  code *extraout_w11_22;
  code *extraout_w11_23;
  code *pcVar23;
  uint uVar24;
  uint local_39c;
  int *local_398;
  code *local_394;
  int *local_390;
  int *local_38c;
  int *local_388;
  int *local_384;
  int *local_380 [4];
  undefined8 local_370;
  undefined4 uStack_368;
  uint uStack_364;
  int *local_350;
  int *local_34c;
  int *local_348;
  int *local_344;
  int *local_340;
  int local_33c;
  int *local_338;
  int *local_334;
  int *local_330;
  undefined8 local_328;
  undefined8 local_320;
  int local_318;
  int local_314;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2e0;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined1 auStack_290 [284];
  int local_174;
  int local_170;
  undefined1 auStack_168 [256];
  int local_68;
  
  piVar5 = param_1 + (int)param_2 * 10 + 6;
  local_330 = param_1 + (int)param_2 * 10 + 9;
  iVar15 = *local_330;
  *local_330 = iVar15 + 1;
  pcVar23 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar15 + 1 != 1) {
    return 1;
  }
  piVar13 = param_1 + (int)param_2 * 6;
  local_350 = piVar13 + 0x148;
  local_344 = piVar13;
  local_33c = param_3;
  local_338 = piVar5;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar15 = (*extraout_w11)(*piVar5,extraout_x1 & 0xffffffff,&DAT_10097178,piVar13 + 0x148);
  if (iVar15 < 0) goto LAB_1005c240;
  piVar9 = param_1 + (int)param_2 * 0x5c0;
  local_38c = piVar9;
  uVar16 = (*pcVar23)(*piVar5,extraout_x1_00,piVar13 + 0x149);
  (*extraout_w11_00)(uVar16,&DAT_100946a8);
  local_384 = (int *)0x0;
  *(undefined1 *)((int)piVar13 + 0x535) = 0;
  uVar16 = (*pcVar23)();
  (*extraout_w11_01)(uVar16,&DAT_10094698,&local_384);
  local_388 = (int *)0x0;
  uVar16 = (*pcVar23)();
  iVar15 = (*extraout_w11_02)(uVar16,&DAT_10097188,&local_388);
  if (-1 < iVar15) {
    uVar16 = (*pcVar23)();
    (*extraout_w11_03)(uVar16,auStack_290);
    uVar16 = (*pcVar23)();
    (*extraout_w11_04)(uVar16,&local_318);
    if ((local_318 != local_174) || (uVar21 = 1, local_314 != local_170)) {
      uVar21 = 0;
    }
    *(undefined1 *)((int)piVar13 + 0x535) = uVar21;
    uVar16 = (*pcVar23)();
    (*extraout_w11_05)(uVar16);
  }
  uVar16 = (*pcVar23)();
  (*extraout_w11_06)(uVar16);
  uVar16 = (*pcVar23)();
  (*extraout_w11_07)(uVar16);
  uStack_2f8 = 0;
  local_300 = 0;
  uVar16 = (*pcVar23)();
  (*extraout_w11_08)(uVar16,1,&local_300,0x10);
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  local_2a0 = 0;
  local_298 = 0;
  uVar16 = (*pcVar23)();
  (*extraout_w11_09)(uVar16,0,&local_2d0,0x3c);
  local_310 = 0;
  uVar16 = (*pcVar23)();
  (*extraout_w11_10)(uVar16,0x12,&local_310,8);
  uStack_2e8 = 0;
  local_2f0 = 0;
  local_2e0 = 0;
  uVar16 = (*pcVar23)();
  (*extraout_w11_11)(uVar16,0x15,&local_2f0,0x14);
  local_320 = 0;
  uVar16 = (*pcVar23)();
  iVar15 = (*extraout_w11_12)(uVar16,0x2c,&local_320,8);
  if (iVar15 < 0) {
    local_320 = 0;
  }
  local_328 = 0;
  uVar16 = (*pcVar23)();
  iVar17 = (*extraout_w11_13)(uVar16,0x2d,&local_328,8);
  iVar15 = 0;
  if (-1 < iVar17) {
    iVar15 = local_328._4_4_;
  }
  local_328 = CONCAT44(iVar15,(undefined4)local_328);
  if (((int)uStack_2f8 == 0) || (uStack_2f8._4_4_ == 0)) {
    uVar21 = 0;
  }
  else {
    uVar21 = 1;
  }
  *(undefined1 *)(local_350 + 4) = uVar21;
  *(bool *)((int)local_350 + 0x11) = uStack_2c0._4_4_ != 0;
  *(bool *)((int)local_350 + 0x12) = 0 < local_310._4_4_;
  *(bool *)((int)local_350 + 0x13) = 0xbfff < local_33c && (int)local_320 != 0;
  local_350[3] = (int)uStack_2e8;
  *(bool *)(local_350 + 5) = iVar15 != 0;
  piVar5 = piVar9 + 0x620;
  local_348 = (int *)((int)piVar9 + 0x19eb);
  local_334 = piVar5;
  if (*(char *)local_348 == '\0') {
    piVar13 = piVar9 + 0x676;
    piVar13[0] = 0x4000;
    piVar13[1] = 0;
    *(undefined1 *)((int)piVar9 + 0x19e9) = 1;
    *(undefined1 *)((int)piVar9 + 0x19ea) = 0;
    piVar9[0x67d] = 0;
    piVar9[0x67b] = 0;
    piVar9[0x67c] = 0;
    *piVar5 = 0;
    piVar1 = piVar9 + 0x640;
    *(undefined1 *)(piVar9 + 0x67a) = 1;
    iVar15 = (*(code *)PTR_FUN_1009d094)(s_KernelBase_dll_10096fd8);
    *piVar1 = iVar15;
    iVar15 = (*(code *)PTR_FUN_1009d094)(s_Kernel32_dll_10096fe8);
    piVar9[0x641] = iVar15;
    if (*piVar1 != 0) {
      iVar15 = (*(code *)PTR_FUN_1009d070)(*piVar1,s_WakeByAddressAll_10096ff8);
      piVar9[0x642] = iVar15;
      iVar15 = (*(code *)PTR_FUN_1009d070)(*piVar1,s_WaitOnAddress_10097010);
      piVar9[0x643] = iVar15;
      if ((piVar9[0x642] != 0) && (iVar15 != 0)) {
        local_394 = pcVar23;
        uVar24 = 0;
        local_398 = param_1;
        local_390 = param_2;
        do {
          iVar15 = FUN_1007a130(*piVar13 + 0x10);
          piVar1 = piVar5 + uVar24 * 5 + 0x29;
          piVar9[uVar24 * 5 + 0x64c] = iVar15;
          param_2 = local_390;
          pcVar23 = local_394;
          param_1 = local_398;
          if (iVar15 == 0) {
LAB_1005b49c:
            (piVar5 + uVar24 * 5 + 0x2b)[0] = 0;
            (piVar5 + uVar24 * 5 + 0x2b)[1] = 0;
            piVar1[0] = 0;
            piVar1[1] = 0;
            piVar5[uVar24 * 5 + 0x2d] = 0;
            break;
          }
          puVar3 = (undefined8 *)(iVar15 + 0xfU & 0xfffffff0);
          piVar6 = piVar5 + uVar24 * 5 + 0x2b;
          *piVar6 = (int)puVar3;
          *puVar3 = 0;
          *(undefined4 *)(puVar3 + 1) = 0;
          *piVar1 = *piVar6;
          piVar5[uVar24 * 5 + 0x2a] = *piVar6;
          iVar15 = (*(code *)PTR_FUN_1009d010)(0,1,1,0);
          param_2 = local_390;
          pcVar23 = local_394;
          param_1 = local_398;
          piVar5[(uVar24 + 9) * 5] = iVar15;
          if (iVar15 == 0) {
            FUN_1007a150(*piVar6);
            goto LAB_1005b49c;
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < 8);
        if (uVar24 == 8) {
          iVar15 = FUN_1007a130(piVar9[0x676] + 0x10);
          piVar9[0x674] = iVar15;
          piVar13 = param_1;
          if (iVar15 == 0) {
LAB_1005b4c4:
            do {
              local_394 = pcVar23;
              local_398 = piVar13;
              (*(code *)PTR_FUN_1009d00c)(piVar5[(uVar24 + 8) * 5]);
              FUN_1007a150(piVar9[uVar24 * 5 + 0x647]);
              piVar13 = piVar9 + uVar24 * 5 + 0x644;
              uVar24 = uVar24 - 1;
              piVar13[2] = 0;
              piVar13[3] = 0;
              piVar13[0] = 0;
              piVar13[1] = 0;
              piVar13[4] = 0;
              piVar13 = local_398;
              pcVar23 = local_394;
            } while (uVar24 != 0);
            uVar24 = 0;
            param_1 = local_398;
            goto LAB_1005b508;
          }
          puVar3 = (undefined8 *)(iVar15 + 0xfU & 0xfffffff0);
          piVar9[0x673] = (int)puVar3;
          *puVar3 = 0;
          *(undefined4 *)(puVar3 + 1) = 0;
          iVar15 = (*(code *)PTR_FUN_1009d014)(0,0,0,0);
          piVar9[0x648] = iVar15;
          if (iVar15 == 0) {
LAB_1005b460:
            FUN_1007a150(piVar9[0x674]);
            piVar9[0x673] = 0;
            piVar9[0x674] = 0;
            piVar9[0x671] = 0;
            piVar9[0x672] = 0;
            piVar9[0x675] = 0;
            piVar13 = param_1;
            goto LAB_1005b4c4;
          }
          iVar15 = (*(code *)PTR_FUN_1009d06c)(0);
          uVar16 = 0x40000;
          if (0x3ffff < *(uint *)(*(int *)(iVar15 + 0x3c) + iVar15 + 0x60)) {
            uVar16 = 0;
          }
          iVar15 = (*(code *)PTR_FUN_1009d028)(0,uVar16,FUN_10055140,piVar5,0,0);
          piVar9[0x647] = iVar15;
          if (iVar15 == 0) {
            (*(code *)PTR_FUN_1009d00c)(piVar9[0x648]);
            goto LAB_1005b460;
          }
        }
        else {
          piVar13 = param_1;
          if (uVar24 != 0) goto LAB_1005b4c4;
LAB_1005b508:
          (*(code *)PTR_FUN_1009d044)(piVar9[0x640]);
          piVar9[0x642] = 0;
          piVar9[0x643] = 0;
          (*(code *)PTR_FUN_1009d044)(piVar9[0x641]);
          piVar9[0x644] = 0;
          piVar9[0x640] = 0;
          piVar9[0x641] = 0;
        }
        *(bool *)((int)piVar9 + 0x19eb) = uVar24 == 8;
      }
    }
    if (piVar9[0x641] != 0) {
      iVar15 = (*(code *)PTR_FUN_1009d070)(piVar9[0x641],s_GetSystemCpuSetInformation_10097020);
      puVar2 = (uint *)(piVar9 + 0x645);
      piVar9[0x644] = iVar15;
      puVar2[0] = 0;
      puVar2[1] = 0;
      if (iVar15 != 0) {
        local_34c = (int *)0x0;
        local_380[0] = (int *)0x0;
        uVar16 = (*(code *)PTR_FUN_1009d04c)();
        iVar15 = (*(code *)PTR_FUN_1009d074)(uVar16,&local_34c,local_380);
        if (iVar15 != 0) {
          uVar16 = (*(code *)PTR_FUN_1009d054)();
          iVar15 = (*(code *)PTR_FUN_1009d07c)(uVar16,&local_370);
          if ((iVar15 != 0) && (local_380[0] != (int *)0x0)) {
            local_39c = 0;
            (*(code *)PTR_FUN_1009d04c)();
            (*pcVar23)();
            (*extraout_w11_14)(0,0,&local_39c);
            local_39c = local_39c >> 5;
            if (local_39c != 0) {
              iVar15 = FUN_1007a130(local_39c * 0x20);
              if (iVar15 != 0) {
                local_390 = (int *)(local_39c << 5);
                (*(code *)PTR_FUN_1009d04c)();
                (*pcVar23)();
                iVar17 = (*extraout_w11_15)(iVar15,local_390,&local_39c);
                if (iVar17 != 0) {
                  bVar22 = 0;
                  local_39c = local_39c >> 5;
                  uVar24 = 0;
                  if (local_39c != 0) {
                    do {
                      if ((*(short *)(iVar15 + 0xc + uVar24 * 0x20) == local_370._4_2_) &&
                         (bVar7 = *(byte *)(iVar15 + uVar24 * 0x20 + 0x12), bVar22 <= bVar7)) {
                        bVar22 = bVar7;
                      }
                      uVar24 = uVar24 + 1;
                    } while (uVar24 < local_39c);
                  }
                  uVar24 = 0;
                  if (local_39c != 0) {
                    do {
                      if (*(short *)(iVar15 + 0xc + uVar24 * 0x20) == local_370._4_2_) {
                        iVar17 = iVar15 + uVar24 * 0x20;
                        uVar8 = 1 << (ulonglong)(*(byte *)(iVar17 + 0xe) & 0x1f);
                        uVar4 = uVar8;
                        if (bVar22 <= *(byte *)(iVar17 + 0x12)) {
                          uVar4 = 0;
                        }
                        *puVar2 = uVar4 | *puVar2;
                        piVar9[0x646] = uVar8 | piVar9[0x646];
                      }
                      uVar24 = uVar24 + 1;
                    } while (uVar24 < local_39c);
                  }
                }
              }
              FUN_1007a0e0(iVar15,0x20);
            }
          }
        }
      }
    }
  }
  if ((char)*local_348 != '\0') {
    if (((local_344[0x14b] & 1U) != 0) || (((uint)local_344[0x14b] >> 2 & 1) != 0)) {
      piVar5 = (int *)0x0;
      if (param_1 != (int *)0x0) {
        piVar5 = param_1 + 0x148;
      }
      puVar18 = (undefined4 *)FUN_1007a040(0x10);
      if (puVar18 == (undefined4 *)0x0) {
LAB_1005b860:
        puVar18 = (undefined4 *)0x0;
      }
      else {
        *puVar18 = piVar5;
        puVar18[1] = param_2;
        *(undefined8 *)(puVar18 + 2) = 0;
        uVar20 = FUN_1005d718(*puVar18,puVar18[1],0x10098008,0,&DAT_10098020,0x400);
        if ((uVar20 & 1) == 0) {
          FUN_10074d40(puVar18);
          FUN_1007a0e0(puVar18,0x10);
          goto LAB_1005b860;
        }
        local_308 = 0;
        local_340 = (int *)0x0;
        uVar16 = (*pcVar23)();
        (*extraout_w11_16)(uVar16,0,&local_308,&local_340);
      }
      piVar9[0x73b] = (int)puVar18;
    }
    piVar5 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piVar5 = param_1 + 0x148;
    }
    iVar15 = FUN_10056460(piVar5,param_2,0,&DAT_100970b8);
    local_398 = piVar9 + 0x680;
    *local_398 = iVar15;
    if (iVar15 != 0) {
      local_380[0] = param_1 + 0x5db0;
      iVar15 = FUN_1005f768(piVar5,param_2,iVar15,0,*local_380[0]);
      local_394 = (code *)(piVar9 + 0x681);
      *(int *)local_394 = iVar15;
      if (iVar15 != 0) {
        iVar15 = FUN_10056460(piVar5,param_2,3,&DAT_10097118);
        local_388 = piVar9 + 0x682;
        *local_388 = iVar15;
        if (iVar15 != 0) {
          iVar15 = FUN_1005f768(piVar5,param_2,iVar15,3,*local_380[0]);
          local_384 = piVar9 + 0x683;
          *local_384 = iVar15;
          if (iVar15 != 0) {
            if ((DAT_1009f920 & 1) == 0) {
              DAT_1009f920 = DAT_1009f920 | 1;
              lRam1009f828 = (ulonglong)uStack_364 << 0x20;
              _DAT_1009f820 = 0x200000002;
              uRam1009f83c = CONCAT44(uStack_364,&DAT_1009f718);
              DAT_1009f830 = 0;
              _DAT_1009f834 = 0x100000000;
              DAT_1009f844 = 5;
              lRam1009f850 = (ulonglong)uStack_364 << 0x20;
              local_370 = 0x200000003;
              uStack_368 = 0;
              _DAT_1009f848 = 0x100000003;
              lRam1009f864 = (ulonglong)uStack_364 << 0x20;
              DAT_1009f858 = 5;
              _DAT_1009f85c = 0x200000003;
              DAT_1009f86c = 5;
            }
            (*pcVar23)();
            iVar15 = (*extraout_w11_17)(param_1 + 0x143,param_2,1,&DAT_1009f5e0,0);
            local_390 = local_38c + 0x1b4;
            *local_390 = iVar15;
            if (iVar15 != 0) {
              if ((DAT_1009f924 & 1) == 0) {
                DAT_1009f924 = DAT_1009f924 | 1;
                uRam1009f7d8 = CONCAT44(uStack_364,&DAT_1009f688);
                _DAT_1009f7d0 = 0x100000000;
                lRam1009f7ec = (ulonglong)uStack_364 << 0x20;
                DAT_1009f7e0 = 0;
                _DAT_1009f7e4 = 0x100000003;
                lRam1009f800 = (ulonglong)uStack_364 << 0x20;
                DAT_1009f7f4 = 0;
                uStack_368 = 0;
                _DAT_1009f7f8 = 0x200000003;
                DAT_1009f808 = 0;
                local_370 = 4;
                lRam1009f814 = (ulonglong)uStack_364 << 0x20;
                _DAT_1009f80c = 4;
                DAT_1009f81c = 0;
              }
              (*pcVar23)();
              uVar19 = (*extraout_w11_18)(param_1 + 0x143,param_2,1,&DAT_1009f700,0);
              piVar1 = local_38c;
              piVar13 = local_38c + 0x1d0;
              *piVar13 = (int)uVar19;
              if ((int)uVar19 != 0) {
                piVar6 = param_1 + 0xa6;
                local_34c = local_38c + 0x617;
                local_38c = piVar13;
                uVar20 = FUN_1005d3b0(uVar19,*piVar6,2,&DAT_1009f614,local_34c);
                if ((uVar20 & 1) != 0) {
                  local_348 = piVar1 + 0x5ec;
                  uVar20 = FUN_1005d3b0(uVar20,*piVar6,0x2b,&DAT_1009f6a0,local_348);
                  if ((uVar20 & 1) != 0) {
                    uVar20 = FUN_1005d3b0(uVar20,*piVar6,4,&DAT_1009f6f8,piVar1 + 0x5e8);
                    if ((uVar20 & 1) != 0) {
                      puVar18 = (undefined4 *)FUN_1007a040(8);
                      local_344 = piVar1 + 0x61a;
                      *local_344 = (int)puVar18;
                      piVar13 = piVar1 + 0x619;
                      *piVar13 = (int)puVar18;
                      uVar16 = 0;
                      if (puVar18 != (undefined4 *)0x0) {
                        *puVar18 = &PTR_s_POSITION_1009f5f8;
                        *(undefined4 *)(*piVar13 + 4) = 1;
                        iVar15 = FUN_100582b8(piVar5,param_2,piVar1 + 0x684,0x1040,0);
                        local_340 = piVar1 + 0x1b3;
                        *local_340 = iVar15;
                        if (iVar15 != 0) {
                          piVar6 = (int *)0x0;
                          if (param_1 != (int *)0x0) {
                            piVar6 = param_1 + 0x142;
                          }
                          iVar15 = FUN_100582b8(piVar5,param_2,piVar1 + 0x69c,0x200,piVar6);
                          piVar6 = local_340;
                          piVar1[0x1b2] = iVar15;
                          if (iVar15 != 0) {
                            iVar15 = FUN_1005e400(piVar5,param_2,0);
                            piVar13 = piVar9 + 0x736;
                            *piVar13 = iVar15;
                            if (iVar15 != 0) {
                              iVar15 = FUN_1005e400(piVar5,param_2,2);
                              piVar1 = piVar9 + 0x737;
                              *piVar1 = iVar15;
                              if (iVar15 != 0) {
                                iVar15 = FUN_1005e400(piVar5,param_2,3);
                                piVar6 = piVar9 + 0x738;
                                *piVar6 = iVar15;
                                if (iVar15 != 0) {
                                  iVar15 = FUN_1005e400(piVar5,param_2,1);
                                  local_38c = piVar9 + 0x739;
                                  *local_38c = iVar15;
                                  if (iVar15 != 0) {
                                    iVar15 = FUN_1005ddd0(piVar5,param_2,0,0x100,1);
                                    piVar12 = local_338;
                                    piVar11 = local_38c;
                                    piVar9[0x73a] = iVar15;
                                    if (iVar15 != 0) {
                                      piVar13 = piVar9 + 0x750;
                                      *piVar13 = *local_380[0];
                                      piVar9[0x751] = (int)piVar5;
                                      piVar9[0x752] = (int)param_2;
                                      piVar9[0x75a] = *local_380[0];
                                      piVar9[0x75b] = (int)piVar5;
                                      piVar9[0x75c] = (int)param_2;
                                      FUN_10071520(piVar9 + 0x684,piVar5,param_2,0,0x800,0x200000,
                                                   0xc00000);
                                      FUN_10071520(piVar9 + 0x69c,piVar5,param_2,0,0x400,0x800000,
                                                   0x8000000);
                                      FUN_10071520(piVar9 + 0x6b4,piVar5,param_2,0,0x400,0x400000,
                                                   0x4000000);
                                      FUN_10071520(piVar9 + 0x6cc,piVar5,param_2,0,0x400,0x800000,
                                                   0x4000000);
                                      FUN_10071520(piVar9 + 0x6e4,piVar5,param_2,1,0x400,0x800000,
                                                   0x8000000);
                                      piVar9[0x70c] = 0x2000000;
                                      piVar9[0x70d] = 0;
                                      (*(code *)PTR_FUN_1009d08c)(piVar9 + 0x710);
                                      piVar9[0x71e] = -1;
                                      piVar9[0x71f] = -1;
                                      piVar9[0x722] = 0x4000000;
                                      piVar9[0x723] = 0;
                                      (*(code *)PTR_FUN_1009d08c)(piVar9 + 0x726);
                                      piVar9[0x734] = -1;
                                      piVar9[0x735] = -1;
                                      piVar9[0x702] = 0x400;
                                      piVar9[0x703] = 0x800000;
                                      piVar9[0x704] = 0;
                                      (*(code *)PTR_FUN_1009d08c)(piVar9 + 0x6fc);
                                      piVar9[0x73f] = (int)piVar13;
                                      piVar9[0x743] = (int)piVar13;
                                      piVar9[0x747] = (int)piVar13;
                                      piVar9[0x74b] = (int)piVar13;
                                      piVar9[0x74f] = (int)piVar13;
                                      piVar9[0x764] = *local_38c;
                                      piVar9[0x1cc] = 1;
                                      piVar9[0x1cd] = 0;
                                      piVar9[0x1bc] = -1;
                                      piVar9[0x1c0] = 0;
                                      piVar9[0x1c1] = 3;
                                      piVar9[0x1ce] = 1;
                                      piVar9[0x1cf] = 0;
                                      piVar9[0x1d2] = 1;
                                      piVar9[0x1d3] = 0;
                                      *(undefined1 *)(param_1 + 0x139) = 1;
                                      if ((param_1[0xae] == 0) ||
                                         (uVar20 = FUN_10075f00(FUN_10076030), (uVar20 & 1) == 0)) {
                                        piVar12[6] = 0;
                                        piVar12[7] = 0;
                                      }
                                      uVar16 = (*pcVar23)();
                                      (*extraout_w11_19)(uVar16,auStack_168);
                                      piVar9[0x1b1] = local_68;
                                      piVar9[0x1b0] = local_33c;
                                      cVar14 = '\x01';
                                      uVar24 = 0;
                                      if (param_1[0x146] == 0) {
                                        return 1;
                                      }
                                      do {
                                        if (cVar14 == '\0') goto LAB_1005bff4;
                                        uVar16 = (*pcVar23)();
                                        cVar14 = (*extraout_w11_20)(uVar16,param_2);
                                        uVar24 = uVar24 + 1;
                                      } while (uVar24 < (uint)param_1[0x146]);
                                      if (cVar14 != '\0') {
                                        return 1;
                                      }
LAB_1005bff4:
                                      FUN_1005a9b0(param_1,param_2);
                                      FUN_1005ac08(param_1,param_2);
                                      goto LAB_1005c208;
                                    }
                                    iVar15 = *local_38c;
                                    if (iVar15 != 0) {
                                      FUN_1005e140(iVar15);
                                      FUN_1007a0e0(iVar15,0x50);
                                    }
                                    *piVar11 = 0;
                                  }
                                  iVar15 = *piVar6;
                                  if (iVar15 != 0) {
                                    FUN_1005e140(iVar15);
                                    FUN_1007a0e0(iVar15,0x50);
                                  }
                                  *piVar6 = 0;
                                }
                                iVar15 = *piVar1;
                                if (iVar15 != 0) {
                                  FUN_1005e140(iVar15);
                                  FUN_1007a0e0(iVar15,0x50);
                                }
                                *piVar1 = 0;
                              }
                              iVar15 = *piVar13;
                              if (iVar15 != 0) {
                                FUN_1005e140(iVar15);
                                FUN_1007a0e0(iVar15,0x50);
                              }
                              *piVar13 = 0;
                            }
                            FUN_1006c070(param_1,param_2);
                            goto LAB_1005c178;
                          }
                          iVar15 = *local_340;
                          if (iVar15 != 0) {
                            FUN_10058110(iVar15);
                            FUN_1007a0e0(iVar15,0x78);
                          }
                          *piVar6 = 0;
                        }
                        uVar16 = FUN_1007a0e0(*piVar13,8);
                        *piVar13 = 0;
                        *local_344 = 0;
                      }
                      uVar20 = FUN_1005d4d8(uVar16,4,piVar1 + 0x5e8);
                    }
                    uVar20 = FUN_1005d4d8(uVar20,0x2b,local_348);
                  }
                  FUN_1005d4d8(uVar20,2,local_34c);
                }
                piVar5 = local_38c;
                uVar16 = (*pcVar23)();
                (*extraout_w11_21)(uVar16);
                *piVar5 = 0;
                piVar13 = local_38c;
              }
              local_38c = piVar13;
              piVar5 = local_390;
              uVar16 = (*pcVar23)();
              (*extraout_w11_22)(uVar16);
              *piVar5 = 0;
            }
LAB_1005c178:
            piVar5 = local_384;
            iVar15 = *local_384;
            if (iVar15 != 0) {
              FUN_1005f260(iVar15);
              FUN_1007a0e0(iVar15,0x968);
            }
            *piVar5 = 0;
          }
          piVar5 = local_388;
          iVar15 = *local_388;
          if (iVar15 != 0) {
            FUN_100563d0(iVar15);
            FUN_1007a0e0(iVar15,0x28);
          }
          *piVar5 = 0;
        }
        pcVar10 = local_394;
        iVar15 = *(int *)local_394;
        if (iVar15 != 0) {
          FUN_1005f260(iVar15);
          FUN_1007a0e0(iVar15,0x968);
        }
        *(int *)pcVar10 = 0;
      }
      piVar5 = local_398;
      iVar15 = *local_398;
      if (iVar15 != 0) {
        FUN_100563d0(iVar15);
        FUN_1007a0e0(iVar15,0x28);
      }
      *piVar5 = 0;
    }
LAB_1005c208:
    FUN_10055510(local_334);
  }
  piVar5 = local_350;
  uVar16 = (*pcVar23)();
  (*extraout_w11_23)(uVar16);
  *piVar5 = 0;
LAB_1005c240:
  *local_330 = *local_330 + -1;
  return 0;
}

