/*
 * FUN_10042ce0 at 10042ce0
 * undefined FUN_10042ce0(void)
 * Address ranges: 10042ce0-1004357b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10042ce0(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined2 *puVar3;
  short sVar4;
  bool bVar5;
  code *pcVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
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
  uint uVar13;
  undefined1 auVar14 [16];
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined8 *local_178;
  int local_174;
  undefined4 *local_170;
  int *local_16c;
  undefined *puStack_168;
  undefined8 local_164;
  undefined *local_15c;
  undefined8 local_158;
  undefined *local_150;
  undefined8 local_14c;
  undefined *local_144;
  undefined8 local_140;
  undefined *local_138;
  undefined8 local_134;
  undefined *local_12c;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  
  iVar7 = FUN_10128280(DAT_1019ac50);
  piVar1 = (int *)(param_1 + 0x148);
  *piVar1 = iVar7;
  if (iVar7 == 0) {
    return 0;
  }
  piVar2 = (int *)(param_1 + 0x14c);
  local_48 = 0;
  local_16c = (int *)(param_1 + 0x150);
  local_17c = 0;
  uStack_68 = 0x100000001;
  local_70 = 0x100000001;
  local_50 = 8;
  *local_16c = iVar7 + *piVar2 * 0x1510 + 0x510;
  pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puStack_168 = &DAT_10193374;
  local_15c = &DAT_10193374;
  local_164 = 0x400000004;
  local_158 = 0x400000004;
  local_14c = 0x400000004;
  local_140 = 0x400000004;
  local_134 = 0x400000004;
  local_128 = 0x400000004;
  local_60 = 0x10000001c;
  uStack_58 = 0;
  local_150 = &DAT_10193374;
  local_144 = &DAT_10193374;
  local_138 = &DAT_10193374;
  local_12c = &DAT_10193374;
  uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar7 = (*extraout_w11)(uVar8,&local_70,&puStack_168,&local_17c);
  if (-1 < iVar7) {
    local_110 = 0;
    local_120 = 0x40000001c;
    uStack_118 = 0xffffffff00000000;
    uVar8 = (*pcVar6)();
    iVar7 = (*extraout_w11_00)(uVar8,local_17c,&local_120,(undefined4 *)(param_1 + 0x13c));
    if (-1 < iVar7) {
      local_180 = 0;
      local_b8 = 8;
      local_d8 = 0x100000001;
      uStack_d0 = 0x600000001;
      local_c8 = 0x10000001c;
      uStack_c0 = 0;
      local_b0 = 4;
      local_170 = (undefined4 *)(param_1 + 0x13c);
      uVar8 = (*pcVar6)();
      iVar7 = (*extraout_w11_01)(uVar8,&local_d8,&puStack_168,&local_180);
      if (-1 < iVar7) {
        local_f8 = 0;
        local_108 = 0x90000001c;
        uStack_100 = 0xffffffff00000000;
        uVar8 = (*pcVar6)();
        iVar7 = (*extraout_w11_02)(uVar8,local_180,&local_108,param_1 + 0x140);
        if (-1 < iVar7) {
          local_90 = 0x1c;
          uStack_88 = 8;
          local_80 = 0;
          uStack_98 = 0x100000001;
          local_a0 = 0x100000001;
          local_184 = 0;
          uVar8 = (*pcVar6)();
          iVar7 = (*extraout_w11_03)(uVar8,&local_a0,&puStack_168,&local_184);
          if (-1 < iVar7) {
            local_e0 = 0;
            local_f0 = 0x80000001c;
            uStack_e8 = 0xffffffff00000000;
            uVar8 = (*pcVar6)();
            iVar7 = (*extraout_w11_04)(uVar8,local_184,&local_f0);
            if (-1 < iVar7) {
              uVar8 = (*pcVar6)();
              (*extraout_w11_05)(uVar8);
              uVar8 = (*pcVar6)();
              (*extraout_w11_06)(uVar8);
              uVar8 = (*pcVar6)();
              auVar14 = (*extraout_w11_07)(uVar8);
              uVar8 = DAT_1019ac50;
              bVar5 = true;
              uVar13 = 0;
              local_174 = *(int *)(*piVar1 + *piVar2 * 0x1510 + 0x520);
              local_178 = (undefined8 *)(param_1 + 0x8c);
              puVar3 = &DAT_101931b0;
              if (local_174 != 0xa000) {
                puVar3 = &DAT_10193188;
              }
              *(undefined8 *)(param_1 + 0x94) = 0;
              *local_178 = 0;
              *(undefined8 *)(param_1 + 0xa4) = 0;
              *(undefined8 *)(param_1 + 0x9c) = 0;
              *(undefined8 *)(param_1 + 0xb4) = 0;
              *(undefined8 *)(param_1 + 0xac) = 0;
              *(undefined8 *)(param_1 + 0xc4) = 0;
              *(undefined8 *)(param_1 + 0xbc) = 0;
              *(undefined8 *)(param_1 + 0xcc) = 0;
              do {
                uVar12 = auVar14._0_8_;
                if (!bVar5) goto LAB_1004344c;
                sVar4 = puVar3[uVar13];
                auVar14._8_2_ = sVar4;
                auVar14._0_8_ = uVar12;
                auVar14._10_6_ = 0;
                if (sVar4 != 0) {
                  uVar9 = FUN_10155230(uVar8,sVar4,&DAT_1018a660);
                  iVar7 = FUN_10155290(uVar8,puVar3[uVar13],&DAT_1018a660);
                  if (iVar7 != 0) {
                    uVar10 = (*pcVar6)();
                    iVar11 = (*extraout_w11_08)(uVar10,iVar7,uVar9,0);
                    if (-1 < iVar11) {
                      auVar14 = FUN_10156270(iVar7);
                      goto LAB_100430fc;
                    }
                  }
                  auVar14 = FUN_10156270(iVar7);
                  bVar5 = false;
                }
LAB_100430fc:
                uVar9 = DAT_1019ac50;
                uVar13 = uVar13 + 1;
              } while (uVar13 < 0x12);
              if (bVar5) {
                bVar5 = true;
                uVar13 = 0;
                puVar3 = (undefined2 *)0x10193128;
                if (local_174 < 0xb000) {
                  puVar3 = &DAT_10193118;
                }
                *(undefined8 *)(param_1 + 0x120) = 0;
                *(undefined8 *)(param_1 + 0x118) = 0;
                *(undefined8 *)(param_1 + 0x128) = 0;
                do {
                  if (!bVar5) goto LAB_10043444;
                  sVar4 = puVar3[uVar13];
                  if (sVar4 != 0) {
                    uVar8 = FUN_10155230(uVar9,sVar4,&DAT_1018a660);
                    iVar7 = FUN_10155290(uVar9,puVar3[uVar13],&DAT_1018a660);
                    if (iVar7 != 0) {
                      uVar10 = (*pcVar6)();
                      iVar11 = (*extraout_w11_09)(uVar10,iVar7,uVar8,0);
                      if (-1 < iVar11) {
                        FUN_10156270(iVar7);
                        goto LAB_1004320c;
                      }
                    }
                    FUN_10156270(iVar7);
                    bVar5 = false;
                  }
LAB_1004320c:
                  uVar8 = DAT_1019ac50;
                  uVar13 = uVar13 + 1;
                } while (uVar13 < 6);
                if (bVar5) {
                  bVar5 = true;
                  uVar13 = 0;
                  puVar3 = (undefined2 *)0x10193160;
                  if (local_174 < 0xb000) {
                    puVar3 = &DAT_10193138;
                  }
                  *(undefined8 *)(param_1 + 0xdc) = 0;
                  *(undefined8 *)(param_1 + 0xd4) = 0;
                  *(undefined8 *)(param_1 + 0xec) = 0;
                  *(undefined8 *)(param_1 + 0xe4) = 0;
                  *(undefined8 *)(param_1 + 0xfc) = 0;
                  *(undefined8 *)(param_1 + 0xf4) = 0;
                  *(undefined8 *)(param_1 + 0x10c) = 0;
                  *(undefined8 *)(param_1 + 0x104) = 0;
                  *(undefined4 *)(param_1 + 0x114) = 0;
                  do {
                    if (!bVar5) goto LAB_1004343c;
                    sVar4 = puVar3[uVar13];
                    if (sVar4 != 0) {
                      uVar9 = FUN_10155230(uVar8,sVar4,&DAT_1018a660);
                      iVar7 = FUN_10155290(uVar8,puVar3[uVar13],&DAT_1018a660);
                      if (iVar7 != 0) {
                        uVar10 = (*pcVar6)();
                        iVar11 = (*extraout_w11_10)(uVar10,iVar7,uVar9,0);
                        if (-1 < iVar11) {
                          FUN_10156270(iVar7);
                          goto LAB_10043320;
                        }
                      }
                      FUN_10156270(iVar7);
                      bVar5 = false;
                    }
LAB_10043320:
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < 0x11);
                  if (bVar5) {
                    auVar14 = FUN_101285b0(*piVar1,*piVar2,DAT_1019ac50,1,&DAT_10193110,
                                           &DAT_101930d0,param_1 + 0x138,param_1 + 0x134);
                    if ((auVar14._0_8_ & 1) != 0) {
                      bVar5 = true;
                      uVar13 = 0;
                      do {
                        uVar8 = DAT_1019ac50;
                        sVar4 = puVar3[uVar13];
                        if (sVar4 == 0) {
                          iVar7 = param_1 + uVar13 * 4;
                          *(undefined4 *)(iVar7 + 4) = 0;
                          *(undefined4 *)(iVar7 + 0x48) = 0;
                        }
                        else {
                          uVar9 = FUN_10155230(DAT_1019ac50,sVar4,&DAT_1018a660);
                          auVar14 = FUN_10155290(uVar8,sVar4,&DAT_1018a660);
                          iVar7 = auVar14._0_4_;
                          if (iVar7 != 0) {
                            iVar11 = param_1 + uVar13 * 4;
                            *(int *)(iVar11 + 4) = iVar7;
                            *(undefined4 *)(iVar11 + 0x48) = uVar9;
                          }
                          bVar5 = (bool)(iVar7 != 0 & bVar5);
                        }
                        uVar13 = uVar13 + 1;
                      } while (uVar13 < 0x11);
                      if (bVar5) {
                        return 1;
                      }
                      FUN_10128740(auVar14._0_8_,auVar14._8_8_,1,param_1 + 0x138,param_1 + 0x134);
                    }
                  }
LAB_1004343c:
                  FUN_10128810();
                }
LAB_10043444:
                auVar14 = FUN_10128888();
              }
LAB_1004344c:
              FUN_10128530(auVar14._0_8_,auVar14._8_8_,0x12,local_178);
              FUN_10128a40(*piVar1,*piVar2,*local_170);
              goto LAB_10043540;
            }
            uVar8 = (*pcVar6)();
            (*extraout_w11_11)(uVar8);
          }
          uVar8 = (*pcVar6)();
          (*extraout_w11_12)(uVar8);
        }
        uVar8 = (*pcVar6)();
        (*extraout_w11_13)(uVar8);
      }
      uVar8 = (*pcVar6)();
      (*extraout_w11_14)(uVar8);
    }
    uVar8 = (*pcVar6)();
    (*extraout_w11_15)(uVar8);
  }
LAB_10043540:
  FUN_10128338(*piVar1);
  *piVar1 = 0;
  *local_16c = 0;
  return 0;
}

