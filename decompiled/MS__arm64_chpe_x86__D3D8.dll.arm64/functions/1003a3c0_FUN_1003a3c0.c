/*
 * FUN_1003a3c0 at 1003a3c0
 * undefined FUN_1003a3c0(void)
 * Address ranges: 1003a3c0-1003abe7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1003a3c0(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined4 *puVar8;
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
  int local_10c;
  int local_108;
  int *local_104;
  int *local_100;
  int local_f8 [4];
  undefined *local_e8;
  undefined8 local_e4;
  int local_d8 [6];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  iVar5 = FUN_100f1660(DAT_1015d110);
  piVar3 = (int *)(param_1 + 0xd9b0);
  *piVar3 = iVar5;
  if (iVar5 == 0) {
    return 0;
  }
  iVar5 = FUN_1011e290(0x20000);
  piVar1 = (int *)(param_1 + 0x18);
  *piVar1 = iVar5;
  if (iVar5 == 0) goto LAB_1003a9ec;
  iVar5 = FUN_1011e290(0x2000);
  piVar2 = (int *)(param_1 + 0x1c);
  *piVar2 = iVar5;
  if (iVar5 != 0) {
    *(char *)(param_1 + 0x82) = (char)param_2[1];
    *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)((int)param_2 + 6);
    *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)((int)param_2 + 7);
    iVar5 = *param_2;
    local_100 = (int *)(param_1 + 0x7c);
    *(int *)(param_1 + 0x78) = iVar5;
    *local_100 = iVar5 << 4;
    *(char *)(param_1 + 0x86) = (char)param_2[2];
    *(undefined1 *)(param_1 + 0x87) = *(undefined1 *)((int)param_2 + 9);
    FUN_10140bf0(param_1 + 0x20,0,8);
    local_104 = (int *)(param_1 + 0x10);
    iVar5 = *local_104;
    iVar7 = *piVar3;
    local_d8[5] = 0;
    *(int *)(param_1 + 0xd9b4) = iVar7 + iVar5 * 0x1510 + 0x510;
    *(int *)(param_1 + 0xd9dc) = iVar7;
    *(int *)(param_1 + 0xd9e0) = iVar5;
    *(int *)(param_1 + 0xda10) = iVar7;
    *(int *)(param_1 + 0xda14) = iVar5;
    *(undefined1 *)(param_1 + 0xda18) = *(undefined1 *)(param_1 + 0xc);
    pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    local_d8[0] = *(int *)(param_1 + 0x74) << 0xc;
    local_d8[1] = 2;
    local_d8[2] = 1;
    local_d8[3] = 0x10000;
    local_d8[4] = 0;
    puVar8 = (undefined4 *)(param_1 + 0xd9d4);
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar5 = (*extraout_w11)(uVar6,local_d8,0,puVar8);
    if (-1 < iVar5) {
      local_b0 = 0;
      local_c0 = 0x200004000;
      uStack_b8 = 0x1000000000002;
      uVar6 = (*pcVar4)();
      iVar5 = (*extraout_w11_00)(uVar6,&local_c0,0);
      if (-1 < iVar5) {
        iVar5 = FUN_1003b330(param_1,0xbc0);
        *(int *)(param_1 + 0xd9c4) = iVar5;
        if (iVar5 != 0) {
          local_a8 = 0x8010;
          uStack_a0 = 4;
          local_98 = 0x801000000000;
          uVar6 = (*pcVar4)();
          iVar5 = (*extraout_w11_01)(uVar6,&local_a8,0);
          if (-1 < iVar5) {
            local_e4 = 0;
            local_90 = 0x100000970;
            uStack_88 = 4;
            local_80 = 0x97000000000;
            local_e8 = &DAT_10156080;
            uVar6 = (*pcVar4)();
            iVar5 = (*extraout_w11_02)(uVar6,&local_90,&local_e8);
            if (-1 < iVar5) {
              uVar6 = (*pcVar4)(**(undefined4 **)(param_1 + 0xd9b4),extraout_x1,param_1 + 0xd9d8);
              iVar5 = (*extraout_w11_03)(uVar6,&DAT_10155e90);
              if (-1 < iVar5) {
                local_10c = 0;
                iVar5 = *local_104;
                *(int *)(param_1 + 0xda00) = *piVar3;
                *(int *)(param_1 + 0xda04) = iVar5;
                local_78 = 0x2000000a0;
                uStack_70 = 0x1000000000004;
                local_68 = 0xa000000000;
                uVar6 = (*pcVar4)();
                iVar5 = (*extraout_w11_04)(uVar6,&local_78,0,&local_10c);
                if (iVar5 < 0) {
LAB_1003a8c4:
                  *(undefined4 *)(param_1 + 0xda30) = 0;
                }
                else {
                  *(int *)(param_1 + 0xda30) = local_10c;
                  if (local_10c != 0) {
                    local_108 = 0;
                    local_60 = 0x200000440;
                    uStack_58 = 0x1000000000004;
                    local_50 = 0x44000000000;
                    uVar6 = (*pcVar4)();
                    iVar5 = (*extraout_w11_05)(uVar6,&local_60,0,&local_108);
                    if (iVar5 < 0) {
LAB_1003a898:
                      *(undefined4 *)(param_1 + 0xda40) = 0;
                    }
                    else {
                      *(int *)(param_1 + 0xda40) = local_108;
                      if (local_108 != 0) {
                        iVar5 = FUN_1003b330(param_1,0x80);
                        *(int *)(param_1 + 0xda38) = iVar5;
                        if (iVar5 != 0) {
                          iVar5 = FUN_1003b330(param_1,*local_100);
                          *(int *)(param_1 + 0xda34) = iVar5;
                          if (iVar5 != 0) {
                            iVar5 = FUN_1003b330(param_1,1);
                            *(int *)(param_1 + 0xda3c) = iVar5;
                            if (iVar5 != 0) {
                              *(undefined4 *)(param_1 + 0xda44) =
                                   *(undefined4 *)(*piVar3 + *local_104 * 0x1510 + 0x520);
                              FUN_100673f0(param_1);
                              FUN_1011ec60(param_1 + 0xda48,0,0x4c0);
                              *(undefined1 *)(param_1 + 0xdf04) = 1;
                              *(undefined4 *)(param_1 + 0xdb8c) = *puVar8;
                              *(undefined4 *)(param_1 + 0xdbcc) = *(undefined4 *)(param_1 + 0xd9d0);
                              FUN_100f6608(*piVar3,extraout_x1_00,param_1);
                              uVar6 = (*pcVar4)();
                              iVar7 = (*extraout_w11_16)(uVar6,*puVar8,0,4,0,local_f8);
                              iVar5 = local_f8[0];
                              if (-1 < iVar7) {
                                uVar6 = (*pcVar4)();
                                iVar7 = (*extraout_w11_17)(uVar6,*(undefined4 *)(param_1 + 0xd9d0),0
                                                           ,4,0,local_f8);
                                if (iVar7 < 0) {
                                  puVar8 = (undefined4 *)(param_1 + 0xd9d4);
                                  uVar6 = (*pcVar4)();
                                  (*extraout_w11_18)(uVar6,*puVar8,0);
                                }
                                else {
                                  iVar7 = *(int *)(param_1 + 0x4c);
                                  if (iVar7 != *(int *)(param_1 + 0x48)) {
                                    *(int *)(param_1 + 0x58) = iVar7 - *(int *)(param_1 + 0x44);
                                  }
                                  *(int *)(param_1 + 0x4c) = iVar5;
                                  *(int *)(param_1 + 0x44) = iVar5;
                                  *(int *)(param_1 + 100) = local_f8[0];
                                  *(undefined8 *)(param_1 + 0x50) = 0;
                                  *(undefined8 *)(param_1 + 0x58) = 0;
                                  *(undefined8 *)(param_1 + 0x68) = 0;
                                  *(int *)(param_1 + 0x48) = iVar5;
                                }
                              }
                              (*(code *)PTR_FUN_101540c0)(*(int *)(param_1 + 0xd9b0) + 0x4a0);
                              return 1;
                            }
                            uVar6 = (*pcVar4)();
                            (*extraout_w11_06)(uVar6);
                            *(undefined4 *)(param_1 + 0xda34) = 0;
                          }
                          uVar6 = (*pcVar4)();
                          (*extraout_w11_07)(uVar6);
                          *(undefined4 *)(param_1 + 0xda38) = 0;
                        }
                        uVar6 = (*pcVar4)();
                        (*extraout_w11_08)(uVar6);
                        goto LAB_1003a898;
                      }
                    }
                    uVar6 = (*pcVar4)();
                    (*extraout_w11_09)(uVar6);
                    goto LAB_1003a8c4;
                  }
                }
                uVar6 = (*pcVar4)();
                (*extraout_w11_10)(uVar6);
                *(undefined4 *)(param_1 + 0xd9d8) = 0;
              }
              uVar6 = (*pcVar4)();
              (*extraout_w11_11)(uVar6);
              *(undefined4 *)(param_1 + 0xd9c8) = 0;
            }
            uVar6 = (*pcVar4)();
            (*extraout_w11_12)(uVar6);
            *(undefined4 *)(param_1 + 0xd9cc) = 0;
          }
          uVar6 = (*pcVar4)();
          (*extraout_w11_13)(uVar6);
          *(undefined4 *)(param_1 + 0xd9c4) = 0;
        }
        uVar6 = (*pcVar4)();
        (*extraout_w11_14)(uVar6);
        *(undefined4 *)(param_1 + 0xd9d0) = 0;
      }
      uVar6 = (*pcVar4)();
      (*extraout_w11_15)(uVar6);
      *puVar8 = 0;
    }
    FUN_1011e2b0(*piVar2);
    *piVar2 = 0;
  }
  FUN_1011e2b0(*piVar1);
  *piVar1 = 0;
LAB_1003a9ec:
  FUN_100f1718(*piVar3);
  *piVar3 = 0;
  return 0;
}

