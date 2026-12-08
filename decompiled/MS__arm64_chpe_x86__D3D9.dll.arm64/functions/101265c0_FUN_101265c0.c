/*
 * FUN_101265c0 at 101265c0
 * undefined FUN_101265c0(void)
 * Address ranges: 101265c0-10127adf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x10126e90) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_101265c0(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  byte bVar5;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  int *piVar9;
  int *piVar10;
  char cVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  ulonglong extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 uVar18;
  int *piVar19;
  byte bVar20;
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
  int *piVar21;
  uint uVar22;
  code *pcVar23;
  int *local_3a0;
  undefined1 local_39c;
  int *local_398;
  code *local_394;
  int *local_390;
  int *local_38c;
  int *local_388;
  int *local_384;
  int *local_380;
  int *local_37c [3];
  undefined8 local_370;
  undefined4 uStack_368;
  uint uStack_364;
  int *local_350;
  int *local_34c;
  int *local_348;
  int *local_344;
  int local_340;
  int *local_33c;
  int *local_338;
  int *local_334;
  undefined8 local_330;
  undefined8 local_328;
  int local_320;
  int local_31c;
  undefined8 local_318;
  undefined8 local_310 [2];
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
  
  piVar19 = param_1 + (int)param_2 * 10 + 6;
  local_334 = param_1 + (int)param_2 * 10 + 9;
  iVar12 = *local_334;
  *local_334 = iVar12 + 1;
  pcVar23 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar12 + 1 != 1) {
    return 1;
  }
  piVar10 = param_1 + (int)param_2 * 6;
  local_350 = piVar10 + 0x148;
  local_344 = piVar10;
  local_340 = param_3;
  local_33c = piVar19;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar12 = (*extraout_w11)(*piVar19,extraout_x1 & 0xffffffff,&DAT_101671c8,piVar10 + 0x148);
  if (iVar12 < 0) goto LAB_10127aa4;
  piVar7 = param_1 + (int)param_2 * 0x5c0;
  local_38c = piVar7;
  uVar13 = (*pcVar23)(*piVar19,extraout_x1_00,piVar10 + 0x149);
  (*extraout_w11_00)(uVar13,&DAT_1015f5e0);
  local_384 = (int *)0x0;
  *(undefined1 *)((int)piVar10 + 0x535) = 0;
  uVar13 = (*pcVar23)();
  (*extraout_w11_01)(uVar13,&DAT_1015f5d0,&local_384);
  local_388 = (int *)0x0;
  uVar13 = (*pcVar23)();
  iVar12 = (*extraout_w11_02)(uVar13,&DAT_101671d8,&local_388);
  if (-1 < iVar12) {
    uVar13 = (*pcVar23)();
    (*extraout_w11_03)(uVar13,auStack_290);
    uVar13 = (*pcVar23)();
    (*extraout_w11_04)(uVar13,&local_320);
    if ((local_320 != local_174) || (uVar18 = 1, local_31c != local_170)) {
      uVar18 = 0;
    }
    *(undefined1 *)((int)piVar10 + 0x535) = uVar18;
    uVar13 = (*pcVar23)();
    (*extraout_w11_05)(uVar13);
  }
  uVar13 = (*pcVar23)();
  (*extraout_w11_06)(uVar13);
  uVar13 = (*pcVar23)();
  (*extraout_w11_07)(uVar13);
  uStack_2f8 = 0;
  local_300 = 0;
  uVar13 = (*pcVar23)();
  (*extraout_w11_08)(uVar13,1,&local_300,0x10);
  uStack_2c8 = 0;
  local_2d0 = 0;
  uStack_2b8 = 0;
  uStack_2c0 = 0;
  uStack_2a8 = 0;
  local_2b0 = 0;
  local_2a0 = 0;
  local_298 = 0;
  uVar13 = (*pcVar23)();
  (*extraout_w11_09)(uVar13,0,&local_2d0,0x3c);
  local_318 = 0;
  uVar13 = (*pcVar23)();
  (*extraout_w11_10)(uVar13,0x12,&local_318,8);
  uStack_2e8 = 0;
  local_2f0 = 0;
  local_2e0 = 0;
  uVar13 = (*pcVar23)();
  (*extraout_w11_11)(uVar13,0x15,&local_2f0,0x14);
  local_328 = 0;
  uVar13 = (*pcVar23)();
  iVar12 = (*extraout_w11_12)(uVar13,0x2c,&local_328,8);
  if (iVar12 < 0) {
    local_328 = 0;
  }
  local_330 = 0;
  uVar13 = (*pcVar23)();
  iVar14 = (*extraout_w11_13)(uVar13,0x2d,&local_330,8);
  iVar12 = 0;
  if (-1 < iVar14) {
    iVar12 = local_330._4_4_;
  }
  local_330 = CONCAT44(iVar12,(undefined4)local_330);
  if (((int)uStack_2f8 == 0) || (uStack_2f8._4_4_ == 0)) {
    uVar18 = 0;
  }
  else {
    uVar18 = 1;
  }
  *(undefined1 *)(local_350 + 4) = uVar18;
  *(bool *)((int)local_350 + 0x11) = uStack_2c0._4_4_ != 0;
  *(bool *)((int)local_350 + 0x12) = 0 < local_318._4_4_;
  *(bool *)((int)local_350 + 0x13) = 0xbfff < local_340 && (int)local_328 != 0;
  local_350[3] = (int)uStack_2e8;
  *(bool *)(local_350 + 5) = iVar12 != 0;
  piVar19 = piVar7 + 0x620;
  local_348 = (int *)((int)piVar7 + 0x19eb);
  local_338 = piVar19;
  if (*(char *)local_348 == '\0') {
    piVar10 = piVar7 + 0x676;
    piVar10[0] = 0x4000;
    piVar10[1] = 0;
    *(undefined1 *)((int)piVar7 + 0x19e9) = 1;
    *(undefined1 *)((int)piVar7 + 0x19ea) = 0;
    piVar7[0x67d] = 0;
    piVar7[0x67b] = 0;
    piVar7[0x67c] = 0;
    *piVar19 = 0;
    piVar1 = piVar7 + 0x640;
    *(undefined1 *)(piVar7 + 0x67a) = 1;
    iVar12 = (*(code *)PTR_FUN_1016d0c4)(s___KernelBase_dll_1016780e + 2);
    *piVar1 = iVar12;
    iVar12 = (*(code *)PTR_FUN_1016d0c4)(s_Kernel32_dll_10167838);
    piVar7[0x641] = iVar12;
    if (*piVar1 != 0) {
      iVar12 = (*(code *)PTR_FUN_1016d0a0)(*piVar1,s_WakeByAddressAll_10167820);
      piVar7[0x642] = iVar12;
      iVar12 = (*(code *)PTR_FUN_1016d0a0)(*piVar1,s_WaitOnAddress_10167868);
      piVar7[0x643] = iVar12;
      if ((piVar7[0x642] != 0) && (iVar12 != 0)) {
        local_394 = pcVar23;
        uVar22 = 0;
        local_398 = param_1;
        local_390 = param_2;
        do {
          iVar12 = FUN_10132720(*piVar10 + 0x10);
          piVar1 = piVar19 + uVar22 * 5 + 0x29;
          piVar7[uVar22 * 5 + 0x64c] = iVar12;
          param_2 = local_390;
          pcVar23 = local_394;
          param_1 = local_398;
          if (iVar12 == 0) {
LAB_10126cdc:
            (piVar19 + uVar22 * 5 + 0x2b)[0] = 0;
            (piVar19 + uVar22 * 5 + 0x2b)[1] = 0;
            piVar1[0] = 0;
            piVar1[1] = 0;
            piVar19[uVar22 * 5 + 0x2d] = 0;
            break;
          }
          puVar3 = (undefined8 *)(iVar12 + 0xfU & 0xfffffff0);
          piVar21 = piVar19 + uVar22 * 5 + 0x2b;
          *piVar21 = (int)puVar3;
          *puVar3 = 0;
          *(undefined4 *)(puVar3 + 1) = 0;
          *piVar1 = *piVar21;
          piVar19[uVar22 * 5 + 0x2a] = *piVar21;
          iVar12 = (*(code *)PTR_FUN_1016d04c)(0,1,1,0);
          param_2 = local_390;
          pcVar23 = local_394;
          param_1 = local_398;
          piVar19[(uVar22 + 9) * 5] = iVar12;
          if (iVar12 == 0) {
            FUN_10132740(*piVar21);
            goto LAB_10126cdc;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < 8);
        if (uVar22 == 8) {
          iVar12 = FUN_10132720(piVar7[0x676] + 0x10);
          piVar7[0x674] = iVar12;
          piVar10 = param_1;
          if (iVar12 == 0) {
LAB_10126d04:
            do {
              local_394 = pcVar23;
              local_398 = piVar10;
              (*(code *)PTR_FUN_1016d048)(piVar19[(uVar22 + 8) * 5]);
              FUN_10132740(piVar7[uVar22 * 5 + 0x647]);
              piVar10 = piVar7 + uVar22 * 5 + 0x644;
              uVar22 = uVar22 - 1;
              piVar10[2] = 0;
              piVar10[3] = 0;
              piVar10[0] = 0;
              piVar10[1] = 0;
              piVar10[4] = 0;
              piVar10 = local_398;
              pcVar23 = local_394;
            } while (uVar22 != 0);
            uVar22 = 0;
            param_1 = local_398;
            goto LAB_10126d48;
          }
          puVar3 = (undefined8 *)(iVar12 + 0xfU & 0xfffffff0);
          piVar7[0x673] = (int)puVar3;
          *puVar3 = 0;
          *(undefined4 *)(puVar3 + 1) = 0;
          iVar12 = (*(code *)PTR_FUN_1016d050)(0,0,0,0);
          piVar7[0x648] = iVar12;
          if (iVar12 == 0) {
LAB_10126ca0:
            FUN_10132740(piVar7[0x674]);
            piVar7[0x673] = 0;
            piVar7[0x674] = 0;
            piVar7[0x671] = 0;
            piVar7[0x672] = 0;
            piVar7[0x675] = 0;
            piVar10 = param_1;
            goto LAB_10126d04;
          }
          iVar12 = (*(code *)PTR_FUN_1016d09c)(0);
          uVar13 = 0x40000;
          if (0x3ffff < *(uint *)(*(int *)(iVar12 + 0x3c) + iVar12 + 0x60)) {
            uVar13 = 0;
          }
          iVar12 = (*(code *)PTR_FUN_1016d064)(0,uVar13,FUN_10130f00,piVar19,0,0);
          piVar7[0x647] = iVar12;
          if (iVar12 == 0) {
            (*(code *)PTR_FUN_1016d048)(piVar7[0x648]);
            goto LAB_10126ca0;
          }
        }
        else {
          piVar10 = param_1;
          if (uVar22 != 0) goto LAB_10126d04;
LAB_10126d48:
          (*(code *)PTR_FUN_1016d07c)(piVar7[0x640]);
          piVar7[0x642] = 0;
          piVar7[0x643] = 0;
          (*(code *)PTR_FUN_1016d07c)(piVar7[0x641]);
          piVar7[0x644] = 0;
          piVar7[0x640] = 0;
          piVar7[0x641] = 0;
        }
        *(bool *)((int)piVar7 + 0x19eb) = uVar22 == 8;
      }
    }
    if (piVar7[0x641] != 0) {
      iVar12 = (*(code *)PTR_FUN_1016d0a0)(piVar7[0x641],s_GetSystemCpuSetInformation_10167848);
      puVar2 = (uint *)(piVar7 + 0x645);
      piVar7[0x644] = iVar12;
      puVar2[0] = 0;
      puVar2[1] = 0;
      if (iVar12 != 0) {
        local_34c = (int *)0x0;
        local_380 = (int *)0x0;
        uVar13 = (*(code *)PTR_FUN_1016d080)();
        iVar12 = (*(code *)PTR_FUN_1016d0a4)(uVar13,&local_34c,&local_380);
        if (iVar12 != 0) {
          uVar13 = (*(code *)PTR_FUN_1016d084)();
          iVar12 = (*(code *)PTR_FUN_1016d0ac)(uVar13,&local_370);
          if ((iVar12 != 0) && (local_380 != (int *)0x0)) {
            local_3a0 = (int *)0x0;
            (*(code *)PTR_FUN_1016d080)();
            (*pcVar23)();
            (*extraout_w11_14)(0,0,&local_3a0);
            local_3a0 = (int *)((uint)local_3a0 >> 5);
            if (local_3a0 != (int *)0x0) {
              iVar12 = FUN_10132720((int)local_3a0 * 0x20);
              if (iVar12 != 0) {
                local_390 = (int *)((int)local_3a0 << 5);
                (*(code *)PTR_FUN_1016d080)();
                (*pcVar23)();
                iVar14 = (*extraout_w11_15)(iVar12,local_390,&local_3a0);
                if (iVar14 != 0) {
                  bVar20 = 0;
                  local_3a0 = (int *)((uint)local_3a0 >> 5);
                  piVar19 = (int *)0x0;
                  if (local_3a0 != (int *)0x0) {
                    do {
                      if ((*(short *)(iVar12 + 0xc + (int)piVar19 * 0x20) == local_370._4_2_) &&
                         (bVar5 = *(byte *)(iVar12 + (int)piVar19 * 0x20 + 0x12), bVar20 <= bVar5))
                      {
                        bVar20 = bVar5;
                      }
                      piVar19 = (int *)((int)piVar19 + 1);
                    } while (piVar19 < local_3a0);
                  }
                  piVar19 = (int *)0x0;
                  if (local_3a0 != (int *)0x0) {
                    do {
                      if (*(short *)(iVar12 + 0xc + (int)piVar19 * 0x20) == local_370._4_2_) {
                        iVar14 = iVar12 + (int)piVar19 * 0x20;
                        uVar6 = 1 << (ulonglong)(*(byte *)(iVar14 + 0xe) & 0x1f);
                        uVar22 = uVar6;
                        if (bVar20 <= *(byte *)(iVar14 + 0x12)) {
                          uVar22 = 0;
                        }
                        *puVar2 = uVar22 | *puVar2;
                        piVar7[0x646] = uVar6 | piVar7[0x646];
                      }
                      piVar19 = (int *)((int)piVar19 + 1);
                    } while (piVar19 < local_3a0);
                  }
                }
              }
              FUN_101326d0(iVar12,0x20);
            }
          }
        }
      }
    }
  }
  if ((char)*local_348 != '\0') {
    uVar22 = (uint)local_344[0x14b] >> 2 & 1;
    local_39c = (undefined1)uVar22;
    if (((local_344[0x14b] & 1U) != 0) || (uVar22 != 0)) {
      piVar19 = (int *)0x0;
      if (param_1 != (int *)0x0) {
        piVar19 = param_1 + 0x148;
      }
      puVar15 = (undefined4 *)FUN_10132630(0x10);
      if (puVar15 == (undefined4 *)0x0) {
LAB_101270a4:
        puVar15 = (undefined4 *)0x0;
      }
      else {
        *puVar15 = piVar19;
        puVar15[1] = param_2;
        *(undefined8 *)(puVar15 + 2) = 0;
        uVar17 = FUN_10112d28(*puVar15,puVar15[1],0x101671f8,0,&DAT_10167210,0x400,0);
        if ((uVar17 & 1) == 0) {
          FUN_1012a990(puVar15);
          FUN_101326d0(puVar15,0x10);
          goto LAB_101270a4;
        }
        local_310[0] = 0;
        local_37c[0] = (int *)0x0;
        uVar13 = (*pcVar23)();
        (*extraout_w11_16)(uVar13,0,local_310,local_37c);
      }
      piVar7[0x73b] = (int)puVar15;
    }
    piVar19 = (int *)0x0;
    if (param_1 != (int *)0x0) {
      piVar19 = param_1 + 0x148;
    }
    iVar12 = FUN_1011bb40(piVar19,param_2,0,&DAT_10167108);
    local_3a0 = piVar7 + 0x680;
    *local_3a0 = iVar12;
    if (iVar12 != 0) {
      local_380 = param_1 + 0x5db0;
      iVar12 = FUN_10113698(piVar19,param_2,iVar12,0,*local_380);
      local_398 = piVar7 + 0x681;
      *local_398 = iVar12;
      if (iVar12 != 0) {
        iVar12 = FUN_1011bb40(piVar19,param_2,3,&DAT_10167168);
        local_394 = (code *)(piVar7 + 0x682);
        *(int *)local_394 = iVar12;
        if (iVar12 != 0) {
          iVar12 = FUN_10113698(piVar19,param_2,iVar12,3,*local_380);
          local_388 = piVar7 + 0x683;
          *local_388 = iVar12;
          if (iVar12 != 0) {
            if ((DAT_10176c80 & 1) == 0) {
              DAT_10176c80 = DAT_10176c80 | 1;
              lRam10176c08 = (ulonglong)uStack_364 << 0x20;
              _DAT_10176c00 = 0x200000002;
              uRam10176c1c = CONCAT44(uStack_364,&DAT_10170b28);
              DAT_10176c10 = 0;
              _DAT_10176c14 = 0x100000000;
              DAT_10176c24 = 5;
              lRam10176c30 = (ulonglong)uStack_364 << 0x20;
              local_370 = 0x200000003;
              uStack_368 = 0;
              _DAT_10176c28 = 0x100000003;
              lRam10176c44 = (ulonglong)uStack_364 << 0x20;
              DAT_10176c38 = 5;
              _DAT_10176c3c = 0x200000003;
              DAT_10176c4c = 5;
            }
            (*pcVar23)();
            iVar12 = (*extraout_w11_17)(param_1 + 0x143,param_2,1,&DAT_101709f0,0);
            local_384 = local_38c + 0x1b4;
            *local_384 = iVar12;
            if (iVar12 != 0) {
              if ((DAT_10176c84 & 1) == 0) {
                DAT_10176c84 = DAT_10176c84 | 1;
                uRam10176bb8 = CONCAT44(uStack_364,&DAT_10170a98);
                _DAT_10176bb0 = 0x100000000;
                lRam10176bcc = (ulonglong)uStack_364 << 0x20;
                DAT_10176bc0 = 0;
                _DAT_10176bc4 = 0x100000003;
                lRam10176be0 = (ulonglong)uStack_364 << 0x20;
                DAT_10176bd4 = 0;
                uStack_368 = 0;
                _DAT_10176bd8 = 0x200000003;
                DAT_10176be8 = 0;
                local_370 = 4;
                lRam10176bf4 = (ulonglong)uStack_364 << 0x20;
                _DAT_10176bec = 4;
                DAT_10176bfc = 0;
              }
              (*pcVar23)();
              uVar16 = (*extraout_w11_18)(param_1 + 0x143,param_2,1,&DAT_10170b10,0);
              piVar10 = local_38c;
              local_390 = local_38c + 0x1d0;
              *local_390 = (int)uVar16;
              if ((int)uVar16 == 0) {
LAB_101279ac:
                piVar21 = local_384;
                uVar13 = (*pcVar23)();
                (*extraout_w11_22)(uVar13);
              }
              else {
                piVar1 = param_1 + 0xa6;
                local_38c = local_38c + 0x617;
                uVar17 = FUN_10119900(uVar16,*piVar1,2,&DAT_10170a24,local_38c);
                if ((uVar17 & 1) == 0) {
LAB_1012797c:
                  piVar19 = local_390;
                  uVar13 = (*pcVar23)();
                  (*extraout_w11_21)(uVar13);
                  *piVar19 = 0;
                  goto LAB_101279ac;
                }
                local_34c = piVar10 + 0x5ec;
                uVar17 = FUN_10119900(uVar17,*piVar1,0x2b,&DAT_10170ab0,local_34c);
                if ((uVar17 & 1) == 0) {
LAB_10127970:
                  FUN_10119a28(uVar17,2,local_38c);
                  goto LAB_1012797c;
                }
                local_348 = piVar10 + 0x5e8;
                uVar17 = FUN_10119900(uVar17,*piVar1,4,&DAT_10170b08,local_348);
                if ((uVar17 & 1) == 0) {
LAB_10127964:
                  uVar17 = FUN_10119a28(uVar17,0x2b,local_34c);
                  goto LAB_10127970;
                }
                puVar15 = (undefined4 *)FUN_10132630(8);
                local_37c[0] = piVar10 + 0x61a;
                *local_37c[0] = (int)puVar15;
                piVar1 = piVar10 + 0x619;
                *piVar1 = (int)puVar15;
                uVar13 = 0;
                if (puVar15 == (undefined4 *)0x0) {
LAB_10127958:
                  uVar17 = FUN_10119a28(uVar13,4,local_348);
                  goto LAB_10127964;
                }
                *puVar15 = &PTR_s_POSITION_10170a08;
                *(undefined4 *)(*piVar1 + 4) = 1;
                iVar12 = FUN_1011bee8(piVar19,param_2,piVar10 + 0x684,0x1040,0);
                piVar21 = piVar10 + 0x1b3;
                *piVar21 = iVar12;
                if (iVar12 == 0) {
LAB_10127940:
                  uVar13 = FUN_101326d0(*piVar1,8);
                  *piVar1 = 0;
                  *local_37c[0] = 0;
                  goto LAB_10127958;
                }
                piVar4 = (int *)0x0;
                if (param_1 != (int *)0x0) {
                  piVar4 = param_1 + 0x142;
                }
                iVar12 = FUN_1011bee8(piVar19,param_2,piVar10 + 0x69c,0x200,piVar4);
                local_344 = piVar10 + 0x1b2;
                *local_344 = iVar12;
                if (iVar12 == 0) {
                  if (*piVar21 != 0) {
                    FUN_100559e0(*piVar21,1);
                  }
                  *piVar21 = 0;
                  goto LAB_10127940;
                }
                iVar12 = FUN_10111f00(piVar19,param_2,0);
                local_37c[0] = piVar7 + 0x736;
                *local_37c[0] = iVar12;
                if (iVar12 != 0) {
                  iVar12 = FUN_10111f00(piVar19,param_2,2);
                  piVar10 = piVar7 + 0x737;
                  *piVar10 = iVar12;
                  if (iVar12 != 0) {
                    iVar12 = FUN_10111f00(piVar19,param_2,3);
                    piVar1 = piVar7 + 0x738;
                    *piVar1 = iVar12;
                    if (iVar12 != 0) {
                      iVar12 = FUN_10111f00(piVar19,param_2,1);
                      local_38c = piVar7 + 0x739;
                      *local_38c = iVar12;
                      if (iVar12 != 0) {
                        iVar12 = FUN_10120138(piVar19,param_2,0,0x100,1);
                        piVar9 = local_33c;
                        piVar4 = local_38c;
                        piVar7[0x73a] = iVar12;
                        if (iVar12 != 0) {
                          piVar10 = piVar7 + 0x750;
                          *piVar10 = *local_380;
                          piVar7[0x751] = (int)piVar19;
                          piVar7[0x752] = (int)param_2;
                          piVar7[0x75a] = *local_380;
                          piVar7[0x75b] = (int)piVar19;
                          piVar7[0x75c] = (int)param_2;
                          FUN_1011cfd0(piVar7 + 0x684,piVar19,param_2,0,0x800,0x200000,0xc00000);
                          FUN_1011cfd0(piVar7 + 0x69c,piVar19,param_2,0,0x400,0x800000,0x8000000);
                          FUN_1011cfd0(piVar7 + 0x6b4,piVar19,param_2,0,0x400,0x400000,0x4000000);
                          FUN_1011cfd0(piVar7 + 0x6cc,piVar19,param_2,0,0x400,0x800000,0x4000000);
                          FUN_1011cfd0(piVar7 + 0x6e4,piVar19,param_2,1,0x400,0x800000,0x8000000);
                          piVar7[0x70c] = 0x2000000;
                          piVar7[0x70d] = 0;
                          (*(code *)PTR_FUN_1016d0bc)(piVar7 + 0x710);
                          piVar7[0x71e] = -1;
                          piVar7[0x71f] = -1;
                          piVar7[0x722] = 0x4000000;
                          piVar7[0x723] = 0;
                          (*(code *)PTR_FUN_1016d0bc)(piVar7 + 0x726);
                          piVar7[0x734] = -1;
                          piVar7[0x735] = -1;
                          piVar7[0x702] = 0x400;
                          piVar7[0x703] = 0x800000;
                          piVar7[0x704] = 0;
                          (*(code *)PTR_FUN_1016d0bc)(piVar7 + 0x6fc);
                          piVar7[0x73f] = (int)piVar10;
                          piVar7[0x743] = (int)piVar10;
                          piVar7[0x747] = (int)piVar10;
                          piVar7[0x74b] = (int)piVar10;
                          piVar7[0x74f] = (int)piVar10;
                          piVar7[0x764] = *local_38c;
                          piVar7[0x1cc] = 1;
                          piVar7[0x1cd] = 0;
                          piVar7[0x1bc] = -1;
                          piVar7[0x1c0] = 0;
                          piVar7[0x1c1] = 3;
                          piVar7[0x1ce] = 1;
                          piVar7[0x1cf] = 0;
                          piVar7[0x1d2] = 1;
                          piVar7[0x1d3] = 0;
                          *(undefined1 *)(param_1 + 0x139) = 1;
                          if ((param_1[0xae] == 0) ||
                             (uVar17 = switchD_10123a18::caseD_10123a50(FUN_10123b80),
                             (uVar17 & 1) == 0)) {
                            piVar9[6] = 0;
                            piVar9[7] = 0;
                          }
                          uVar13 = (*pcVar23)();
                          (*extraout_w11_19)(uVar13,auStack_168);
                          piVar7[0x1b1] = local_68;
                          piVar7[0x1b0] = local_340;
                          cVar11 = '\x01';
                          uVar22 = 0;
                          if (param_1[0x146] == 0) {
                            return 1;
                          }
                          do {
                            if (cVar11 == '\0') goto LAB_10127844;
                            uVar13 = (*pcVar23)();
                            cVar11 = (*extraout_w11_20)(uVar13,param_2);
                            uVar22 = uVar22 + 1;
                          } while (uVar22 < (uint)param_1[0x146]);
                          if (cVar11 != '\0') {
                            return 1;
                          }
LAB_10127844:
                          FUN_101261e0(param_1,param_2);
                          FUN_10126450(param_1,param_2);
                          goto LAB_10127a6c;
                        }
                        iVar12 = *local_38c;
                        if (iVar12 != 0) {
                          FUN_10111c40(iVar12);
                          FUN_101326d0(iVar12,0x50);
                        }
                        *piVar4 = 0;
                      }
                      iVar12 = *piVar1;
                      if (iVar12 != 0) {
                        FUN_10111c40(iVar12);
                        FUN_101326d0(iVar12,0x50);
                      }
                      *piVar1 = 0;
                    }
                    iVar12 = *piVar10;
                    if (iVar12 != 0) {
                      FUN_10111c40(iVar12);
                      FUN_101326d0(iVar12,0x50);
                    }
                    *piVar10 = 0;
                  }
                  piVar19 = local_37c[0];
                  iVar12 = *local_37c[0];
                  if (iVar12 != 0) {
                    FUN_10111c40(iVar12);
                    FUN_101326d0(iVar12,0x50);
                  }
                  *piVar19 = 0;
                }
                piVar19 = local_344;
                if (*local_344 != 0) {
                  FUN_100559e0(*local_344,1);
                }
                iVar12 = *piVar21;
                *piVar19 = 0;
                if (iVar12 != 0) {
                  FUN_100559e0(iVar12,1);
                }
              }
              *piVar21 = 0;
            }
            piVar19 = local_388;
            iVar12 = *local_388;
            if (iVar12 != 0) {
              FUN_10113190(iVar12);
              FUN_101326d0(iVar12,0x968);
            }
            *piVar19 = 0;
          }
          pcVar8 = local_394;
          iVar12 = *(int *)local_394;
          if (iVar12 != 0) {
            FUN_1011bab0(iVar12);
            FUN_101326d0(iVar12,0x28);
          }
          *(int *)pcVar8 = 0;
        }
        piVar19 = local_398;
        iVar12 = *local_398;
        if (iVar12 != 0) {
          FUN_10113190(iVar12);
          FUN_101326d0(iVar12,0x968);
        }
        *piVar19 = 0;
      }
      piVar19 = local_3a0;
      iVar12 = *local_3a0;
      if (iVar12 != 0) {
        FUN_1011bab0(iVar12);
        FUN_101326d0(iVar12,0x28);
      }
      *piVar19 = 0;
    }
LAB_10127a6c:
    FUN_101312d0(local_338);
  }
  piVar19 = local_350;
  uVar13 = (*pcVar23)();
  (*extraout_w11_23)(uVar13);
  *piVar19 = 0;
LAB_10127aa4:
  *local_334 = *local_334 + -1;
  return 0;
}

