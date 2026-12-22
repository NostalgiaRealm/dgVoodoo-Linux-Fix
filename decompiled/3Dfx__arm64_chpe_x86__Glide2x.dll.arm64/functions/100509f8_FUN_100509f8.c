/*
 * FUN_100509f8 at 100509f8
 * undefined FUN_100509f8(void)
 * Address ranges: 100509f8-100513a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100509f8(int *param_1,int *param_2,byte param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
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
  code *extraout_w11_24;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_15c;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  uint local_108;
  int iStack_104;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  int local_d8;
  int iStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  uint local_a8;
  int iStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  int iStack_78;
  int iStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  
  *(byte *)(param_1 + 0x12) = param_3;
  puVar1 = (uint *)(param_2 + 3);
  puVar2 = (uint *)(param_2 + 5);
  piVar3 = param_2 + 4;
  *(bool *)((int)param_1 + 0x49) = *puVar1 < *puVar2;
  param_1[10] = *param_2;
  param_1[0xb] = param_2[1];
  param_1[0xc] = param_2[2];
  param_1[8] = *puVar1;
  param_1[9] = *piVar3;
  iVar8 = 0x38;
  if (param_3 == 0) {
    iVar8 = 0x1c;
  }
  param_1[1] = iVar8;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0x11] = 0;
  param_1[5] = param_2[6];
  param_1[2] = param_2[7];
  param_1[3] = param_2[8];
  param_1[4] = param_2[9];
  *(byte *)((int)param_1 + 0x4a) = *(byte *)((int)param_1 + 0x4a) & 0xfd;
  FUN_10039488(param_1);
  iVar8 = *piVar3 * *puVar2 * 4 + 0x8000;
  param_1[0x16] = *puVar2;
  iVar7 = (*(code *)PTR_FUN_100a601c)(0,0,4,0,iVar8,0);
  param_1[0x13] = iVar7;
  iVar7 = (*(code *)PTR_FUN_100a60a0)(iVar7,0xf001f,0,0,iVar8);
  param_1[0x15] = iVar7;
  iVar8 = (*(code *)PTR_FUN_100a60a0)(param_1[0x13],0xf001f,0,0,iVar8);
  param_1[0x14] = iVar8;
  if (param_1[0x15] == 0) {
    return 0;
  }
  if ((param_1[2] == 9) ||
     (uVar11 = FUN_10050420(param_1,*param_2,param_2[1],param_2[2],param_1 + 0x2b,param_1 + 0x2c,
                            param_1 + 0x2d,param_1 + 0x2e,param_1 + 0x2f),
     pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer, (uVar11 & 1) == 0))
  goto LAB_10050f6c;
  uVar5 = *puVar2;
  iVar8 = *piVar3;
  local_e0 = 0;
  local_108 = *puVar1;
  piVar3 = param_1 + 0x31;
  local_100 = 0x100000001;
  uStack_f8 = 0x100000035;
  local_f0 = 0;
  uStack_e8 = 0x28;
  iStack_104 = iVar8;
  uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar7 = (*extraout_w11)(uVar9,&local_108,0,piVar3);
  if (-1 < iVar7) {
    piVar4 = param_1 + 0x32;
    uVar9 = (*pcVar6)();
    iVar7 = (*extraout_w11_00)(uVar9,&local_108,0,piVar4);
    if (-1 < iVar7) {
      local_168 = 0x400000039;
      local_160 = 0;
      local_15c = 0;
      uVar9 = (*pcVar6)();
      iVar7 = (*extraout_w11_01)(uVar9,*piVar3,&local_168,param_1 + 0x33);
      if (-1 < iVar7) {
        uVar9 = (*pcVar6)();
        iVar7 = (*extraout_w11_02)(uVar9,*piVar4,&local_168,param_1 + 0x34);
        if (-1 < iVar7) {
          local_128 = 0;
          local_138 = 0x400000039;
          uStack_130 = 0xffffffff00000000;
          uVar9 = (*pcVar6)();
          iVar7 = (*extraout_w11_03)(uVar9,*piVar3,&local_138,param_1 + 0x35);
          if (-1 < iVar7) {
            uVar11 = ZEXT48(param_1 + 0x36);
            uVar9 = (*pcVar6)();
            iVar7 = (*extraout_w11_04)(uVar9,*piVar4,&local_138,uVar11 & 0xffffffff);
            if (-1 < iVar7) {
              local_80 = 0;
              local_a0 = 0x100000001;
              uStack_98 = 0x100000039;
              local_90 = 0x300000000;
              uStack_88 = 0x3000000000000;
              local_a8 = uVar5;
              iStack_a4 = iVar8;
              uVar9 = (*pcVar6)();
              iVar8 = (*extraout_w11_05)(uVar9,&local_a8,0);
              if (-1 < iVar8) {
                local_b0 = 0;
                piVar3 = param_1 + 0x37;
                iVar8 = param_2[5];
                iVar7 = param_2[4];
                local_d8 = param_2[3];
                local_d0 = 0x100000001;
                uStack_c8 = 0x100000027;
                local_c0 = 0;
                uStack_b8 = 0x28;
                iStack_d4 = iVar7;
                uVar9 = (*pcVar6)();
                iVar10 = (*extraout_w11_12)(uVar9,&local_d8,0,piVar3);
                if (-1 < iVar10) {
                  piVar4 = param_1 + 0x38;
                  uVar9 = (*pcVar6)();
                  iVar10 = (*extraout_w11_13)(uVar9,&local_d8,0,piVar4);
                  if (-1 < iVar10) {
                    local_148 = 0;
                    local_144 = 0;
                    local_150 = 0x40000002a;
                    uVar9 = (*pcVar6)();
                    iVar10 = (*extraout_w11_14)(uVar9,*piVar3,&local_150,param_1 + 0x39);
                    if (-1 < iVar10) {
                      uVar11 = ZEXT48(param_1 + 0x3a);
                      uVar9 = (*pcVar6)();
                      iVar10 = (*extraout_w11_15)(uVar9,*piVar4,&local_150,uVar11 & 0xffffffff);
                      if (-1 < iVar10) {
                        local_110 = 0;
                        local_120 = 0x40000002a;
                        uStack_118 = 0xffffffff00000000;
                        uVar9 = (*pcVar6)();
                        iVar10 = (*extraout_w11_16)(uVar9,*piVar3,&local_120,param_1 + 0x3b);
                        if (-1 < iVar10) {
                          uVar9 = (*pcVar6)();
                          iVar10 = (*extraout_w11_17)(uVar9,*piVar4,&local_120,param_1 + 0x3c);
                          if (-1 < iVar10) {
                            local_50 = 0;
                            local_70 = 0x100000001;
                            uStack_68 = 0x10000002a;
                            local_60 = 0x300000000;
                            uStack_58 = 0x3000000000000;
                            iStack_78 = iVar8;
                            iStack_74 = iVar7;
                            uVar9 = (*pcVar6)();
                            iVar8 = (*extraout_w11_18)(uVar9,&iStack_78,0);
                            if (-1 < iVar8) {
                              if (((param_3 & 1) == 0) ||
                                 (uVar11 = FUN_100508a0(param_1,*param_2,param_2[1],param_2[2],
                                                        (char)param_2[10],param_1 + 0x3d,
                                                        param_1 + 0x3e), (uVar11 & 1) != 0)) {
                                if (param_1[0x2b] != 0) {
                                  param_1[0x2b] =
                                       *(int *)(param_1[0x29] + *param_1 * 0x28 + 0x30) +
                                       param_1[0x2b];
                                }
                                return 1;
                              }
                              FUN_10050300(param_1);
                              goto LAB_1005131c;
                            }
                            uVar9 = (*pcVar6)();
                            (*extraout_w11_19)(uVar9);
                            param_1[0x3c] = 0;
                          }
                          uVar9 = (*pcVar6)();
                          (*extraout_w11_20)(uVar9);
                          param_1[0x3b] = 0;
                        }
                        uVar9 = (*pcVar6)();
                        (*extraout_w11_21)(uVar9);
                        param_1[0x3c] = 0;
                      }
                      uVar9 = (*pcVar6)();
                      (*extraout_w11_22)(uVar9);
                      param_1[0x39] = 0;
                    }
                    uVar9 = (*pcVar6)();
                    (*extraout_w11_23)(uVar9);
                    *piVar4 = 0;
                  }
                  uVar9 = (*pcVar6)();
                  (*extraout_w11_24)(uVar9);
                  *piVar3 = 0;
                }
LAB_1005131c:
                FUN_100501e0(param_1);
                goto LAB_10050f64;
              }
              uVar9 = (*pcVar6)();
              (*extraout_w11_06)(uVar9);
              param_1[0x36] = 0;
            }
            uVar9 = (*pcVar6)();
            (*extraout_w11_07)(uVar9);
            param_1[0x35] = 0;
          }
          uVar9 = (*pcVar6)();
          (*extraout_w11_08)(uVar9);
          param_1[0x36] = 0;
        }
        uVar9 = (*pcVar6)();
        (*extraout_w11_09)(uVar9);
        param_1[0x33] = 0;
      }
      uVar9 = (*pcVar6)();
      (*extraout_w11_10)(uVar9);
      *piVar4 = 0;
    }
    uVar9 = (*pcVar6)();
    (*extraout_w11_11)(uVar9);
    *piVar3 = 0;
  }
LAB_10050f64:
  FUN_10050780(param_1);
LAB_10050f6c:
  FUN_10039380(param_1,param_1[0x15]);
  return 0;
}

