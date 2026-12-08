/*
 * FUN_100f2b80 at 100f2b80
 * undefined FUN_100f2b80(void)
 * Address ranges: 100f2b80-100f409f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Removing unreachable block (ram,0x100f3450) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_100f2b80(int *param_1,int *param_2,int param_3)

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
  iVar12 = (*extraout_w11)(*piVar19,extraout_x1 & 0xffffffff,&DAT_1012f368,piVar10 + 0x148);
  if (iVar12 < 0) goto LAB_100f4064;
  piVar7 = param_1 + (int)param_2 * 0x5c0;
  local_38c = piVar7;
  uVar13 = (*pcVar23)(*piVar19,extraout_x1_00,piVar10 + 0x149);
  (*extraout_w11_00)(uVar13,&DAT_101291f0);
  local_384 = (int *)0x0;
  *(undefined1 *)((int)piVar10 + 0x535) = 0;
  uVar13 = (*pcVar23)();
  (*extraout_w11_01)(uVar13,&DAT_101291e0,&local_384);
  local_388 = (int *)0x0;
  uVar13 = (*pcVar23)();
  iVar12 = (*extraout_w11_02)(uVar13,&DAT_1012f378,&local_388);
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
    iVar12 = (*(code *)PTR_FUN_101340c0)(s___KernelBase_dll_1012f9ae + 2);
    *piVar1 = iVar12;
    iVar12 = (*(code *)PTR_FUN_101340c0)(s_Kernel32_dll_1012f9c0);
    piVar7[0x641] = iVar12;
    if (*piVar1 != 0) {
      iVar12 = (*(code *)PTR_FUN_1013409c)(*piVar1,s_WakeByAddressAll_1012f9d0);
      piVar7[0x642] = iVar12;
      iVar12 = (*(code *)PTR_FUN_1013409c)(*piVar1,s_WaitOnAddress_1012f9e8);
      piVar7[0x643] = iVar12;
      if ((piVar7[0x642] != 0) && (iVar12 != 0)) {
        local_394 = pcVar23;
        uVar22 = 0;
        local_398 = param_1;
        local_390 = param_2;
        do {
          iVar12 = FUN_100fece0(*piVar10 + 0x10);
          piVar1 = piVar19 + uVar22 * 5 + 0x29;
          piVar7[uVar22 * 5 + 0x64c] = iVar12;
          param_2 = local_390;
          pcVar23 = local_394;
          param_1 = local_398;
          if (iVar12 == 0) {
LAB_100f329c:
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
          iVar12 = (*(code *)PTR_FUN_10134048)(0,1,1,0);
          param_2 = local_390;
          pcVar23 = local_394;
          param_1 = local_398;
          piVar19[(uVar22 + 9) * 5] = iVar12;
          if (iVar12 == 0) {
            FUN_100fed00(*piVar21);
            goto LAB_100f329c;
          }
          uVar22 = uVar22 + 1;
        } while (uVar22 < 8);
        if (uVar22 == 8) {
          iVar12 = FUN_100fece0(piVar7[0x676] + 0x10);
          piVar7[0x674] = iVar12;
          piVar10 = param_1;
          if (iVar12 == 0) {
LAB_100f32c4:
            do {
              local_394 = pcVar23;
              local_398 = piVar10;
              (*(code *)PTR_FUN_10134044)(piVar19[(uVar22 + 8) * 5]);
              FUN_100fed00(piVar7[uVar22 * 5 + 0x647]);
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
            goto LAB_100f3308;
          }
          puVar3 = (undefined8 *)(iVar12 + 0xfU & 0xfffffff0);
          piVar7[0x673] = (int)puVar3;
          *puVar3 = 0;
          *(undefined4 *)(puVar3 + 1) = 0;
          iVar12 = (*(code *)PTR_FUN_1013404c)(0,0,0,0);
          piVar7[0x648] = iVar12;
          if (iVar12 == 0) {
LAB_100f3260:
            FUN_100fed00(piVar7[0x674]);
            piVar7[0x673] = 0;
            piVar7[0x674] = 0;
            piVar7[0x671] = 0;
            piVar7[0x672] = 0;
            piVar7[0x675] = 0;
            piVar10 = param_1;
            goto LAB_100f32c4;
          }
          iVar12 = (*(code *)PTR_FUN_10134098)(0);
          uVar13 = 0x40000;
          if (0x3ffff < *(uint *)(*(int *)(iVar12 + 0x3c) + iVar12 + 0x60)) {
            uVar13 = 0;
          }
          iVar12 = (*(code *)PTR_FUN_10134060)(0,uVar13,FUN_100fd4c0,piVar19,0,0);
          piVar7[0x647] = iVar12;
          if (iVar12 == 0) {
            (*(code *)PTR_FUN_10134044)(piVar7[0x648]);
            goto LAB_100f3260;
          }
        }
        else {
          piVar10 = param_1;
          if (uVar22 != 0) goto LAB_100f32c4;
LAB_100f3308:
          (*(code *)PTR_FUN_10134078)(piVar7[0x640]);
          piVar7[0x642] = 0;
          piVar7[0x643] = 0;
          (*(code *)PTR_FUN_10134078)(piVar7[0x641]);
          piVar7[0x644] = 0;
          piVar7[0x640] = 0;
          piVar7[0x641] = 0;
        }
        *(bool *)((int)piVar7 + 0x19eb) = uVar22 == 8;
      }
    }
    if (piVar7[0x641] != 0) {
      iVar12 = (*(code *)PTR_FUN_1013409c)(piVar7[0x641],s_GetSystemCpuSetInformation_1012f9f8);
      puVar2 = (uint *)(piVar7 + 0x645);
      piVar7[0x644] = iVar12;
      puVar2[0] = 0;
      puVar2[1] = 0;
      if (iVar12 != 0) {
        local_34c = (int *)0x0;
        local_380 = (int *)0x0;
        uVar13 = (*(code *)PTR_FUN_1013407c)();
        iVar12 = (*(code *)PTR_FUN_101340a0)(uVar13,&local_34c,&local_380);
        if (iVar12 != 0) {
          uVar13 = (*(code *)PTR_FUN_10134080)();
          iVar12 = (*(code *)PTR_FUN_101340a8)(uVar13,&local_370);
          if ((iVar12 != 0) && (local_380 != (int *)0x0)) {
            local_3a0 = (int *)0x0;
            (*(code *)PTR_FUN_1013407c)();
            (*pcVar23)();
            (*extraout_w11_14)(0,0,&local_3a0);
            local_3a0 = (int *)((uint)local_3a0 >> 5);
            if (local_3a0 != (int *)0x0) {
              iVar12 = FUN_100fece0((int)local_3a0 * 0x20);
              if (iVar12 != 0) {
                local_390 = (int *)((int)local_3a0 << 5);
                (*(code *)PTR_FUN_1013407c)();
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
              FUN_100fec90(iVar12,0x20);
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
      puVar15 = (undefined4 *)FUN_100febf0(0x10);
      if (puVar15 == (undefined4 *)0x0) {
LAB_100f3664:
        puVar15 = (undefined4 *)0x0;
      }
      else {
        *puVar15 = piVar19;
        puVar15[1] = param_2;
        *(undefined8 *)(puVar15 + 2) = 0;
        uVar17 = FUN_100e0068(*puVar15,puVar15[1],0x1012f398,0,&DAT_1012f3b0,0x400,0);
        if ((uVar17 & 1) == 0) {
          FUN_100f6f50(puVar15);
          FUN_100fec90(puVar15,0x10);
          goto LAB_100f3664;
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
    iVar12 = FUN_100e8e80(piVar19,param_2,0,&DAT_1012f2a8);
    local_3a0 = piVar7 + 0x680;
    *local_3a0 = iVar12;
    if (iVar12 != 0) {
      local_380 = param_1 + 0x5db0;
      iVar12 = FUN_100e09d8(piVar19,param_2,iVar12,0,*local_380);
      local_398 = piVar7 + 0x681;
      *local_398 = iVar12;
      if (iVar12 != 0) {
        iVar12 = FUN_100e8e80(piVar19,param_2,3,&DAT_1012f308);
        local_394 = (code *)(piVar7 + 0x682);
        *(int *)local_394 = iVar12;
        if (iVar12 != 0) {
          iVar12 = FUN_100e09d8(piVar19,param_2,iVar12,3,*local_380);
          local_388 = piVar7 + 0x683;
          *local_388 = iVar12;
          if (iVar12 != 0) {
            if ((DAT_1013d2d4 & 1) == 0) {
              DAT_1013d2d4 = DAT_1013d2d4 | 1;
              lRam1013d238 = (ulonglong)uStack_364 << 0x20;
              _DAT_1013d230 = 0x200000002;
              uRam1013d24c = CONCAT44(uStack_364,&DAT_10137578);
              DAT_1013d240 = 0;
              _DAT_1013d244 = 0x100000000;
              DAT_1013d254 = 5;
              lRam1013d260 = (ulonglong)uStack_364 << 0x20;
              local_370 = 0x200000003;
              uStack_368 = 0;
              _DAT_1013d258 = 0x100000003;
              lRam1013d274 = (ulonglong)uStack_364 << 0x20;
              DAT_1013d268 = 5;
              _DAT_1013d26c = 0x200000003;
              DAT_1013d27c = 5;
            }
            (*pcVar23)();
            iVar12 = (*extraout_w11_17)(param_1 + 0x143,param_2,1,&DAT_10137440,0);
            local_384 = local_38c + 0x1b4;
            *local_384 = iVar12;
            if (iVar12 != 0) {
              if ((DAT_1013d2d8 & 1) == 0) {
                DAT_1013d2d8 = DAT_1013d2d8 | 1;
                uRam1013d1e8 = CONCAT44(uStack_364,&DAT_101374e8);
                _DAT_1013d1e0 = 0x100000000;
                lRam1013d1fc = (ulonglong)uStack_364 << 0x20;
                DAT_1013d1f0 = 0;
                _DAT_1013d1f4 = 0x100000003;
                lRam1013d210 = (ulonglong)uStack_364 << 0x20;
                DAT_1013d204 = 0;
                uStack_368 = 0;
                _DAT_1013d208 = 0x200000003;
                DAT_1013d218 = 0;
                local_370 = 4;
                lRam1013d224 = (ulonglong)uStack_364 << 0x20;
                _DAT_1013d21c = 4;
                DAT_1013d22c = 0;
              }
              (*pcVar23)();
              uVar16 = (*extraout_w11_18)(param_1 + 0x143,param_2,1,&DAT_10137560,0);
              piVar10 = local_38c;
              local_390 = local_38c + 0x1d0;
              *local_390 = (int)uVar16;
              if ((int)uVar16 == 0) {
LAB_100f3f6c:
                piVar21 = local_384;
                uVar13 = (*pcVar23)();
                (*extraout_w11_22)(uVar13);
              }
              else {
                piVar1 = param_1 + 0xa6;
                local_38c = local_38c + 0x617;
                uVar17 = FUN_100e6c40(uVar16,*piVar1,2,&DAT_10137474,local_38c);
                if ((uVar17 & 1) == 0) {
LAB_100f3f3c:
                  piVar19 = local_390;
                  uVar13 = (*pcVar23)();
                  (*extraout_w11_21)(uVar13);
                  *piVar19 = 0;
                  goto LAB_100f3f6c;
                }
                local_34c = piVar10 + 0x5ec;
                uVar17 = FUN_100e6c40(uVar17,*piVar1,0x2b,&DAT_10137500,local_34c);
                if ((uVar17 & 1) == 0) {
LAB_100f3f30:
                  FUN_100e6d68(uVar17,2,local_38c);
                  goto LAB_100f3f3c;
                }
                local_348 = piVar10 + 0x5e8;
                uVar17 = FUN_100e6c40(uVar17,*piVar1,4,&DAT_10137558,local_348);
                if ((uVar17 & 1) == 0) {
LAB_100f3f24:
                  uVar17 = FUN_100e6d68(uVar17,0x2b,local_34c);
                  goto LAB_100f3f30;
                }
                puVar15 = (undefined4 *)FUN_100febf0(8);
                local_37c[0] = piVar10 + 0x61a;
                *local_37c[0] = (int)puVar15;
                piVar1 = piVar10 + 0x619;
                *piVar1 = (int)puVar15;
                uVar13 = 0;
                if (puVar15 == (undefined4 *)0x0) {
LAB_100f3f18:
                  uVar17 = FUN_100e6d68(uVar13,4,local_348);
                  goto LAB_100f3f24;
                }
                *puVar15 = &PTR_s_POSITION_10137458;
                *(undefined4 *)(*piVar1 + 4) = 1;
                iVar12 = FUN_100e9228(piVar19,param_2,piVar10 + 0x684,0x1040,0);
                piVar21 = piVar10 + 0x1b3;
                *piVar21 = iVar12;
                if (iVar12 == 0) {
LAB_100f3f00:
                  uVar13 = FUN_100fec90(*piVar1,8);
                  *piVar1 = 0;
                  *local_37c[0] = 0;
                  goto LAB_100f3f18;
                }
                piVar4 = (int *)0x0;
                if (param_1 != (int *)0x0) {
                  piVar4 = param_1 + 0x142;
                }
                iVar12 = FUN_100e9228(piVar19,param_2,piVar10 + 0x69c,0x200,piVar4);
                local_344 = piVar10 + 0x1b2;
                *local_344 = iVar12;
                if (iVar12 == 0) {
                  if (*piVar21 != 0) {
                    FUN_10046ef0(*piVar21,1);
                  }
                  *piVar21 = 0;
                  goto LAB_100f3f00;
                }
                iVar12 = FUN_100df240(piVar19,param_2,0);
                local_37c[0] = piVar7 + 0x736;
                *local_37c[0] = iVar12;
                if (iVar12 != 0) {
                  iVar12 = FUN_100df240(piVar19,param_2,2);
                  piVar10 = piVar7 + 0x737;
                  *piVar10 = iVar12;
                  if (iVar12 != 0) {
                    iVar12 = FUN_100df240(piVar19,param_2,3);
                    piVar1 = piVar7 + 0x738;
                    *piVar1 = iVar12;
                    if (iVar12 != 0) {
                      iVar12 = FUN_100df240(piVar19,param_2,1);
                      local_38c = piVar7 + 0x739;
                      *local_38c = iVar12;
                      if (iVar12 != 0) {
                        iVar12 = FUN_100ed478(piVar19,param_2,0,0x100,1);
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
                          FUN_100ea310(piVar7 + 0x684,piVar19,param_2,0,0x800,0x200000,0xc00000);
                          FUN_100ea310(piVar7 + 0x69c,piVar19,param_2,0,0x400,0x800000,0x8000000);
                          FUN_100ea310(piVar7 + 0x6b4,piVar19,param_2,0,0x400,0x400000,0x4000000);
                          FUN_100ea310(piVar7 + 0x6cc,piVar19,param_2,0,0x400,0x800000,0x4000000);
                          FUN_100ea310(piVar7 + 0x6e4,piVar19,param_2,1,0x400,0x800000,0x8000000);
                          piVar7[0x70c] = 0x2000000;
                          piVar7[0x70d] = 0;
                          (*(code *)PTR_FUN_101340b8)(piVar7 + 0x710);
                          piVar7[0x71e] = -1;
                          piVar7[0x71f] = -1;
                          piVar7[0x722] = 0x4000000;
                          piVar7[0x723] = 0;
                          (*(code *)PTR_FUN_101340b8)(piVar7 + 0x726);
                          piVar7[0x734] = -1;
                          piVar7[0x735] = -1;
                          piVar7[0x702] = 0x400;
                          piVar7[0x703] = 0x800000;
                          piVar7[0x704] = 0;
                          (*(code *)PTR_FUN_101340b8)(piVar7 + 0x6fc);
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
                             (uVar17 = FUN_100f0010(FUN_100f0140), (uVar17 & 1) == 0)) {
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
                            if (cVar11 == '\0') goto LAB_100f3e04;
                            uVar13 = (*pcVar23)();
                            cVar11 = (*extraout_w11_20)(uVar13,param_2);
                            uVar22 = uVar22 + 1;
                          } while (uVar22 < (uint)param_1[0x146]);
                          if (cVar11 != '\0') {
                            return 1;
                          }
LAB_100f3e04:
                          FUN_100f27a0(param_1,param_2);
                          FUN_100f2a10(param_1,param_2);
                          goto LAB_100f402c;
                        }
                        iVar12 = *local_38c;
                        if (iVar12 != 0) {
                          FUN_100def80(iVar12);
                          FUN_100fec90(iVar12,0x50);
                        }
                        *piVar4 = 0;
                      }
                      iVar12 = *piVar1;
                      if (iVar12 != 0) {
                        FUN_100def80(iVar12);
                        FUN_100fec90(iVar12,0x50);
                      }
                      *piVar1 = 0;
                    }
                    iVar12 = *piVar10;
                    if (iVar12 != 0) {
                      FUN_100def80(iVar12);
                      FUN_100fec90(iVar12,0x50);
                    }
                    *piVar10 = 0;
                  }
                  piVar19 = local_37c[0];
                  iVar12 = *local_37c[0];
                  if (iVar12 != 0) {
                    FUN_100def80(iVar12);
                    FUN_100fec90(iVar12,0x50);
                  }
                  *piVar19 = 0;
                }
                piVar19 = local_344;
                if (*local_344 != 0) {
                  FUN_10046ef0(*local_344,1);
                }
                iVar12 = *piVar21;
                *piVar19 = 0;
                if (iVar12 != 0) {
                  FUN_10046ef0(iVar12,1);
                }
              }
              *piVar21 = 0;
            }
            piVar19 = local_388;
            iVar12 = *local_388;
            if (iVar12 != 0) {
              FUN_100e04d0(iVar12);
              FUN_100fec90(iVar12,0x968);
            }
            *piVar19 = 0;
          }
          pcVar8 = local_394;
          iVar12 = *(int *)local_394;
          if (iVar12 != 0) {
            FUN_100e8df0(iVar12);
            FUN_100fec90(iVar12,0x28);
          }
          *(int *)pcVar8 = 0;
        }
        piVar19 = local_398;
        iVar12 = *local_398;
        if (iVar12 != 0) {
          FUN_100e04d0(iVar12);
          FUN_100fec90(iVar12,0x968);
        }
        *piVar19 = 0;
      }
      piVar19 = local_3a0;
      iVar12 = *local_3a0;
      if (iVar12 != 0) {
        FUN_100e8df0(iVar12);
        FUN_100fec90(iVar12,0x28);
      }
      *piVar19 = 0;
    }
LAB_100f402c:
    FUN_100fd890(local_338);
  }
  piVar19 = local_350;
  uVar13 = (*pcVar23)();
  (*extraout_w11_23)(uVar13);
  *piVar19 = 0;
LAB_100f4064:
  *local_334 = *local_334 + -1;
  return 0;
}

