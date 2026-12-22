/*
 * FUN_1004b950 at 1004b950
 * undefined FUN_1004b950(void)
 * Address ranges: 1004b950-1004c65b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004b950(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  code *pcVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  undefined8 uVar13;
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
  int local_80;
  int *local_7c;
  undefined4 *local_78;
  int *local_74;
  int *local_70;
  int *local_6c;
  int *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined1 auStack_58 [8];
  int local_50;
  
  iVar8 = FUN_10101318(DAT_1015d110,0);
  *(int *)(param_1 + 0xd9b4) = iVar8;
  if (iVar8 == 0) {
    return 0;
  }
  iVar8 = FUN_1011e290(0x20000);
  piVar1 = (int *)(param_1 + 0x18);
  *piVar1 = iVar8;
  if (iVar8 == 0) goto LAB_1004c630;
  iVar8 = FUN_1011e290(0x2000);
  *(int *)(param_1 + 0x1c) = iVar8;
  if (iVar8 == 0) {
    FUN_1011e2b0(*piVar1);
    *piVar1 = 0;
    goto LAB_1004c630;
  }
  *(char *)(param_1 + 0x82) = (char)param_2[1];
  *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)((int)param_2 + 5);
  *(undefined1 *)(param_1 + 0x84) = *(undefined1 *)((int)param_2 + 6);
  *(undefined1 *)(param_1 + 0x85) = *(undefined1 *)((int)param_2 + 7);
  iVar8 = *param_2;
  *(int *)(param_1 + 0x78) = iVar8;
  *(int *)(param_1 + 0x7c) = iVar8 << 4;
  *(char *)(param_1 + 0x86) = (char)param_2[2];
  *(undefined1 *)(param_1 + 0x87) = *(undefined1 *)((int)param_2 + 9);
  FUN_10140bf0(param_1 + 0x20,0,8);
  piVar1 = (int *)(param_1 + 0x10);
  iVar8 = *(int *)(param_1 + 0xd9b4) + *piVar1 * 0x1700;
  *(int *)(param_1 + 0xd9b8) = iVar8 + 0x6c0;
  *(int *)(param_1 + 0xd9bc) = *(int *)(param_1 + 0xd9b4) + *piVar1 * 0x18 + 0x520;
  FUN_1011cea0(iVar8 + 0x1880);
  iVar8 = *piVar1;
  iVar10 = *(int *)(param_1 + 0xd9b4);
  *(int *)(param_1 + 0xd9ec) = iVar10;
  *(int *)(param_1 + 0xd9f0) = iVar8;
  *(undefined1 *)(param_1 + 0xda20) = *(undefined1 *)(param_1 + 0xc);
  *(int *)(param_1 + 0xda18) = iVar10;
  *(int *)(param_1 + 0xda1c) = iVar8;
  iVar5 = *(int *)(*(int *)(param_1 + 0xd9c4) + 0xd0);
  *(int *)(param_1 + 0xd9c0) = iVar5;
  if (iVar5 == 0) goto LAB_1004c630;
  iVar5 = 0;
  if (iVar10 != 0) {
    iVar5 = iVar10 + 0x520;
  }
  puVar9 = (undefined4 *)FUN_1011e1a0(0x30);
  if (puVar9 == (undefined4 *)0x0) {
LAB_1004c5f0:
    *(undefined4 *)(param_1 + 0xd9c8) = 0;
  }
  else {
    *puVar9 = &PTR_FUN_10149cb0;
    local_74 = puVar9 + 1;
    local_74[0] = 0;
    local_74[1] = 0;
    local_70 = puVar9 + 2;
    *(undefined8 *)(puVar9 + 3) = 0;
    *(undefined8 *)(puVar9 + 5) = 0;
    local_6c = puVar9 + 7;
    local_6c[0] = 4;
    local_6c[1] = 0;
    local_68 = puVar9 + 8;
    *(undefined8 *)(puVar9 + 9) = 0x200;
    local_64 = puVar9 + 10;
    local_7c = puVar9 + 0xb;
    *local_7c = 0;
    iVar10 = (*(code *)PTR_FUN_10154050)(0,0,0,0);
    *local_7c = iVar10;
    if (iVar10 == 0) {
LAB_1004c5e8:
      FUN_1004c840(puVar9);
      goto LAB_1004c5f0;
    }
    *local_74 = iVar5;
    *local_70 = iVar8;
    *local_6c = 0;
    *local_68 = 1;
    pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar11 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    uVar11 = (*extraout_w11)(uVar11,0);
    *local_64 = uVar11;
    uVar12 = FUN_10108950(puVar9);
    if ((uVar12 & 1) == 0) {
      (*(code *)PTR_FUN_10154048)(*local_7c);
      *local_7c = 0;
      goto LAB_1004c5e8;
    }
    local_74 = (int *)(param_1 + 0xd9c8);
    iVar8 = *piVar1;
    *local_74 = (int)puVar9;
    local_64 = (undefined4 *)0x0;
    if (*(int *)(param_1 + 0xd9b4) != 0) {
      local_64 = (undefined4 *)(*(int *)(param_1 + 0xd9b4) + 0x520);
    }
    puVar9 = (undefined4 *)FUN_1011e1a0(0x30);
    piVar2 = local_74;
    if (puVar9 != (undefined4 *)0x0) {
      *puVar9 = &PTR_FUN_10149cb0;
      local_68 = puVar9 + 1;
      local_68[0] = 0;
      local_68[1] = 0;
      local_6c = puVar9 + 2;
      *(undefined8 *)(puVar9 + 3) = 0;
      *(undefined8 *)(puVar9 + 5) = 0;
      local_70 = puVar9 + 7;
      local_70[0] = 4;
      local_70[1] = 0;
      local_60 = puVar9 + 8;
      *(undefined8 *)(puVar9 + 9) = 0x200;
      local_78 = puVar9 + 10;
      local_7c = puVar9 + 0xb;
      *local_7c = 0;
      iVar10 = (*(code *)PTR_FUN_10154050)(0,0,0,0);
      *local_7c = iVar10;
      if (iVar10 != 0) {
        *local_68 = (int)local_64;
        *local_6c = iVar8;
        *local_70 = 1;
        *local_60 = 1;
        uVar11 = (*pcVar7)();
        uVar11 = (*extraout_w11_00)(uVar11,1);
        *local_78 = uVar11;
        uVar12 = FUN_10108950(puVar9);
        if ((uVar12 & 1) != 0) {
          *(undefined4 **)(param_1 + 0xd9cc) = puVar9;
          iVar5 = *(int *)(param_1 + 0x74) << 0xc;
          *(int *)(param_1 + 0xd9d8) = iVar5;
          iVar10 = *(int *)(param_1 + 0xd9b4);
          iVar8 = 0;
          if (iVar10 != 0) {
            iVar8 = iVar10 + 0x508;
          }
          iVar4 = 0;
          if (iVar10 != 0) {
            iVar4 = iVar10 + 0x520;
          }
          iVar8 = FUN_10103c78(iVar4,*piVar1,*(int *)(param_1 + 0xd9b8) + 0x13b0,iVar5,iVar8);
          piVar2 = (int *)(param_1 + 0xd9d4);
          *piVar2 = iVar8;
          if (iVar8 != 0) {
            iVar10 = *(int *)(param_1 + 0xd9b4);
            iVar8 = 0;
            if (iVar10 != 0) {
              iVar8 = iVar10 + 0x508;
            }
            iVar5 = 0;
            if (iVar10 != 0) {
              iVar5 = iVar10 + 0x520;
            }
            iVar8 = FUN_10103c78(iVar5,*piVar1,*(int *)(param_1 + 0xd9b8) + 0x1410,0x4000,iVar8);
            *(int *)(param_1 + 0xd9d0) = iVar8;
            if (iVar8 != 0) {
              iVar8 = 0;
              if (*(int *)(param_1 + 0xd9b4) != 0) {
                iVar8 = *(int *)(param_1 + 0xd9b4) + 0x520;
              }
              iVar8 = FUN_10103c78(iVar8,*piVar1,0,0xbc0,0);
              *(int *)(param_1 + 0xd9dc) = iVar8;
              if (iVar8 != 0) {
                iVar8 = 0;
                if (*(int *)(param_1 + 0xd9b4) != 0) {
                  iVar8 = *(int *)(param_1 + 0xd9b4) + 0x520;
                }
                iVar8 = FUN_10103c78(iVar8,*piVar1,*(int *)(param_1 + 0xd9b8) + 0x1350,0x8000,0);
                *(int *)(param_1 + 0xd9e4) = iVar8;
                if (iVar8 != 0) {
                  iVar8 = FUN_100f9f58(*(int *)(param_1 + 0xd9b4) + 0x520,*piVar1,0x960,0,0);
                  *(int *)(param_1 + 0xd9e0) = iVar8;
                  if (iVar8 != 0) {
                    uVar12 = FUN_100ff2f8(*(undefined4 *)(*(int *)(param_1 + 0xd9b8) + 0x134c),iVar8
                                          ,*(int *)(param_1 + 0xd9b8) + 0x1470,0,0x960,&DAT_10156080
                                          ,0,0);
                    if ((uVar12 & 1) != 0) {
                      FUN_100fb648(*(undefined4 *)(*(int *)(param_1 + 0xd9b8) + 0x134c),
                                   *(undefined4 *)(param_1 + 0xd9e0),0,1,0);
                      FUN_100fb648(*(undefined4 *)(*(int *)(param_1 + 0xd9b8) + 0x1344),
                                   *(undefined4 *)(param_1 + 0xd9e0),0,1,0xc0);
                      iVar8 = 0;
                      if (*(int *)(param_1 + 0xd9b4) != 0) {
                        iVar8 = *(int *)(param_1 + 0xd9b4) + 0x520;
                      }
                      iVar8 = FUN_10103c78(iVar8,*piVar1,0,0xa0,0);
                      *(int *)(param_1 + 0xda54) = iVar8;
                      if (iVar8 != 0) {
                        iVar8 = 0;
                        if (*(int *)(param_1 + 0xd9b4) != 0) {
                          iVar8 = *(int *)(param_1 + 0xd9b4) + 0x520;
                        }
                        iVar8 = FUN_10103c78(iVar8,*piVar1,0,0x440,0);
                        *(int *)(param_1 + 0xd9e8) = iVar8;
                        if (iVar8 != 0) {
                          iVar8 = 0;
                          if (*(int *)(param_1 + 0xd9b4) != 0) {
                            iVar8 = *(int *)(param_1 + 0xd9b4) + 0x520;
                          }
                          iVar8 = FUN_10103c78(iVar8,*piVar1,0,0x80,0);
                          *(int *)(param_1 + 0xda5c) = iVar8;
                          if (iVar8 != 0) {
                            iVar8 = 0;
                            if (*(int *)(param_1 + 0xd9b4) != 0) {
                              iVar8 = *(int *)(param_1 + 0xd9b4) + 0x520;
                            }
                            iVar8 = FUN_10103c78(iVar8,*piVar1,0,
                                                 *(int *)(param_1 + 0x7c) + 0xffU & 0xffffff00,0);
                            *(int *)(param_1 + 0xda58) = iVar8;
                            if (iVar8 != 0) {
                              iVar8 = 0;
                              if (*(int *)(param_1 + 0xd9b4) != 0) {
                                iVar8 = *(int *)(param_1 + 0xd9b4) + 0x520;
                              }
                              iVar8 = FUN_10103c78(iVar8,*piVar1,0,0x10,0);
                              *(int *)(param_1 + 0xda60) = iVar8;
                              if (iVar8 != 0) {
                                FUN_100fac70(*(int *)(*(int *)(param_1 + 0xd9b8) + 0x134c) + 4,0);
                                FUN_100673f0(param_1);
                                FUN_1011ec60(param_1 + 0xda70,0,0x400);
                                *(undefined4 *)(param_1 + 0xda70) =
                                     *(undefined4 *)(param_1 + 0xd9c0);
                                *(undefined4 *)(param_1 + 0xdaa0) = 2;
                                uVar11 = (*pcVar7)();
                                uVar13 = (*extraout_w11_02)(uVar11);
                                *(undefined8 *)(param_1 + 0xdae8) = uVar13;
                                uVar6 = *(uint *)(*(int *)(param_1 + 0xd9c4) + 0xc0);
                                *(uint *)(param_1 + 0xdb48) = uVar6;
                                local_78 = *(undefined4 **)(*(int *)(param_1 + 0xd9b8) + 0x1618);
                                local_7c = (int *)(uVar6 >> 0x10);
                                uVar11 = (*pcVar7)();
                                (*extraout_w11_03)(uVar11,&local_80);
                                uVar3 = uVar6 & 0xffff;
                                local_80 = local_80 + *(int *)((int)local_78 + 0x18) * uVar3;
                                *(int *)(param_1 + 0xdb88) = local_80;
                                *(uint *)(param_1 + 0xdb4c) = uVar6;
                                local_78 = *(undefined4 **)(*(int *)(param_1 + 0xd9b8) + 0x1618);
                                uVar11 = (*pcVar7)();
                                (*extraout_w11_04)(uVar11,&local_80);
                                local_80 = local_80 + *(int *)((int)local_78 + 0x18) * uVar3;
                                *(int *)(param_1 + 0xdb8c) = local_80;
                                *(uint *)(param_1 + 0xdb50) = uVar6;
                                local_78 = *(undefined4 **)(*(int *)(param_1 + 0xd9b8) + 0x1618);
                                uVar11 = (*pcVar7)();
                                (*extraout_w11_05)(uVar11,&local_80);
                                local_80 = local_80 + *(int *)((int)local_78 + 0x18) * uVar3;
                                *(int *)(param_1 + 0xdb90) = local_80;
                                *(uint *)(param_1 + 0xdb54) = uVar6;
                                local_78 = *(undefined4 **)(*(int *)(param_1 + 0xd9b8) + 0x1618);
                                uVar11 = (*pcVar7)();
                                (*extraout_w11_06)(uVar11,&local_80);
                                local_80 = local_80 + *(int *)((int)local_78 + 0x18) * uVar3;
                                *(int *)(param_1 + 0xdb94) = local_80;
                                *(uint *)(param_1 + 0xdb58) = uVar6;
                                local_78 = *(undefined4 **)(*(int *)(param_1 + 0xd9b8) + 0x1618);
                                uVar11 = (*pcVar7)();
                                (*extraout_w11_07)(uVar11,&local_80);
                                local_80 = local_80 + *(int *)((int)local_78 + 0x18) * uVar3;
                                *(int *)(param_1 + 0xdb98) = local_80;
                                *(uint *)(param_1 + 0xdb5c) = uVar6;
                                local_78 = *(undefined4 **)(*(int *)(param_1 + 0xd9b8) + 0x1618);
                                uVar11 = (*pcVar7)();
                                (*extraout_w11_08)(uVar11,&local_80);
                                local_80 = local_80 + *(int *)((int)local_78 + 0x18) * uVar3;
                                *(int *)(param_1 + 0xdb9c) = local_80;
                                *(uint *)(param_1 + 0xdb60) = uVar6;
                                local_78 = *(undefined4 **)(*(int *)(param_1 + 0xd9b8) + 0x1618);
                                uVar11 = (*pcVar7)();
                                (*extraout_w11_09)(uVar11,&local_80);
                                local_80 = local_80 + *(int *)((int)local_78 + 0x18) * uVar3;
                                *(int *)(param_1 + 0xdba0) = local_80;
                                *(uint *)(param_1 + 0xdb64) = uVar6;
                                iVar8 = *(int *)(*(int *)(param_1 + 0xd9b8) + 0x1618);
                                uVar11 = (*pcVar7)();
                                (*extraout_w11_10)(uVar11,&local_80);
                                *(uint *)(param_1 + 0xdba4) =
                                     local_80 + *(int *)(iVar8 + 0x18) * uVar3;
                                *(undefined4 *)(param_1 + 0xdaa8) = 1;
                                *(undefined8 *)(param_1 + 0xdab0) = 0;
                                *(undefined8 *)(param_1 + 0xdab8) = 0;
                                *(undefined8 *)(param_1 + 56000) = 0;
                                *(undefined8 *)(param_1 + 0xdac8) = 0;
                                *(undefined4 *)(param_1 + 0xdce0) = 0;
                                *(int *)(param_1 + 0xdc98) = *piVar2;
                                *(undefined4 *)(param_1 + 0xdcd8) =
                                     *(undefined4 *)(param_1 + 0xd9d0);
                                *(undefined4 *)(param_1 + 0xda14) =
                                     *(undefined4 *)(param_1 + 0xd9b8);
                                FUN_10103df0(*piVar2 + 0x38,auStack_58,2,0,0);
                                iVar8 = local_50;
                                if (local_50 != 0) {
                                  FUN_10103df0(*(int *)(param_1 + 0xd9d0) + 0x38,auStack_58,2,0,0);
                                  if (local_50 != 0) {
                                    iVar10 = *(int *)(param_1 + 0x4c);
                                    if (iVar10 != *(int *)(param_1 + 0x48)) {
                                      *(int *)(param_1 + 0x58) = iVar10 - *(int *)(param_1 + 0x44);
                                    }
                                    *(int *)(param_1 + 0x4c) = iVar8;
                                    *(int *)(param_1 + 0x44) = iVar8;
                                    *(int *)(param_1 + 100) = local_50;
                                    *(undefined8 *)(param_1 + 0x50) = 0;
                                    *(undefined8 *)(param_1 + 0x58) = 0;
                                    *(undefined8 *)(param_1 + 0x68) = 0;
                                    *(int *)(param_1 + 0x48) = iVar8;
                                    return 1;
                                  }
                                  piVar1 = (int *)(*(int *)(param_1 + 0xd9d4) + 0x2c);
                                  if (*piVar1 != 0) {
                                    *piVar1 = 0;
                                  }
                                }
                                return 1;
                              }
                              if (*(int *)(param_1 + 0xda58) != 0) {
                                FUN_1004c660(*(int *)(param_1 + 0xda58),1);
                              }
                            }
                            if (*(int *)(param_1 + 0xda5c) != 0) {
                              FUN_1004c660(*(int *)(param_1 + 0xda5c),1);
                            }
                          }
                          if (*(int *)(param_1 + 0xd9e8) != 0) {
                            FUN_1004c660(*(int *)(param_1 + 0xd9e8),1);
                          }
                        }
                        if (*(int *)(param_1 + 0xda54) != 0) {
                          FUN_1004c660(*(int *)(param_1 + 0xda54),1);
                        }
                      }
                    }
                    uVar11 = (*pcVar7)();
                    (*extraout_w11_01)(uVar11);
                    *(undefined4 *)(param_1 + 0xd9e0) = 0;
                  }
                  if (*(int *)(param_1 + 0xd9e4) != 0) {
                    FUN_1004c660(*(int *)(param_1 + 0xd9e4),1);
                  }
                  *(undefined4 *)(param_1 + 0xd9e4) = 0;
                }
                if (*(int *)(param_1 + 0xd9dc) != 0) {
                  FUN_1004c660(*(int *)(param_1 + 0xd9dc),1);
                }
                *(undefined4 *)(param_1 + 0xd9dc) = 0;
              }
              if (*(int *)(param_1 + 0xd9d0) != 0) {
                FUN_1004c660(*(int *)(param_1 + 0xd9d0),1);
              }
              *(undefined4 *)(param_1 + 0xd9d0) = 0;
            }
            if (*piVar2 != 0) {
              FUN_1004c660(*piVar2,1);
            }
            *piVar2 = 0;
          }
          piVar2 = (int *)(param_1 + 0xd9c8);
          if (*(int *)(param_1 + 0xd9cc) != 0) {
            FUN_1004c840(*(int *)(param_1 + 0xd9cc));
          }
          goto LAB_1004c5a8;
        }
        (*(code *)PTR_FUN_10154048)(*local_7c);
        *local_7c = 0;
      }
      FUN_1004c840(puVar9);
      piVar2 = local_74;
    }
LAB_1004c5a8:
    *(undefined4 *)(param_1 + 0xd9cc) = 0;
    if (*(int *)(param_1 + 0xd9c8) != 0) {
      FUN_1004c840(*(int *)(param_1 + 0xd9c8));
    }
    *piVar2 = 0;
  }
  FUN_1011e2b0(*(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_1011e2b0(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
LAB_1004c630:
  FUN_100f1718(*(undefined4 *)(param_1 + 0xd9b4));
  *(undefined4 *)(param_1 + 0xd9b4) = 0;
  return 0;
}

