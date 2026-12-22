/*
 * FUN_10021848 at 10021848
 * undefined FUN_10021848(void)
 * Address ranges: 10021848-10022203
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10021848(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  ulonglong uVar10;
  bool bVar11;
  char cVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  int iVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int iVar19;
  int iVar20;
  int iVar21;
  undefined4 local_1d4;
  undefined1 auStack_1d0 [4];
  undefined4 local_1cc;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined **local_1b0;
  int iStack_1ac;
  int *local_1a8;
  ulonglong local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined1 auStack_18c [12];
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined8 local_174;
  undefined8 uStack_16c;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined4 local_138;
  undefined1 local_134;
  undefined8 local_130;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  float fStack_118;
  float fStack_114;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 uStack_dc;
  undefined8 uStack_d4;
  undefined8 uStack_cc;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  ulonglong local_a0;
  undefined8 uStack_98;
  undefined1 auStack_80 [32];
  uint local_60;
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  bVar11 = param_2 != 0;
  iVar15 = 0;
  if (bVar11) {
    iVar15 = param_2 + -0xc0;
  }
  piVar3 = (int *)&DAT_000000fc;
  if (bVar11) {
    piVar3 = (int *)(param_2 + 0x3c);
  }
  iVar21 = 0;
  iVar18 = *(int *)(&DAT_100c3808 + *piVar3 * 4);
  iVar5 = 0x48;
  if (bVar11) {
    iVar5 = param_2 + -0x78;
  }
  piVar6 = (int *)&DAT_00000054;
  if (bVar11) {
    piVar6 = (int *)(param_2 + -0x6c);
  }
  iVar20 = *piVar6;
  piVar2 = (int *)&DAT_00000060;
  if (bVar11) {
    piVar2 = (int *)(param_2 + -0x60);
  }
  iVar19 = *piVar2;
  piVar2 = (int *)&DAT_000000e8;
  if (bVar11) {
    piVar2 = (int *)(param_2 + 0x28);
  }
  local_1cc = param_3;
  if (*piVar2 == 0) goto LAB_10021c18;
  uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar12 = (*extraout_w11)(uVar13);
  if (cVar12 == '\0') {
LAB_10021a70:
    piVar1 = (int *)&DAT_000000e4;
    if (param_2 != 0) {
      piVar1 = (int *)(param_2 + 0x24);
    }
    iVar21 = 0;
    if (*(int *)(*piVar1 + 0xd7c) == 0) {
      FUN_10079958(*(undefined4 *)(param_1 + 0xcf20),*piVar1,1);
    }
    if (*(int *)(*piVar1 + 0xd7c) != 0) {
      local_134 = 1;
      local_140 = 0;
      local_138 = 0;
      uStack_158 = 0;
      local_160 = 0;
      uStack_148 = 0;
      uStack_150 = 0;
      (*(code *)PTR_FUN_100c92cc)
                (&uStack_150,0,0,*(undefined4 *)(*piVar2 + 0x14),*(undefined4 *)(*piVar2 + 0x18));
      puVar7 = (undefined4 *)&DAT_00000018;
      if (param_2 != 0) {
        puVar7 = (undefined4 *)(param_2 + -0xa8);
      }
      puVar4 = (undefined4 *)&DAT_00000014;
      if (param_2 != 0) {
        puVar4 = (undefined4 *)(param_2 + -0xac);
      }
      (*(code *)PTR_FUN_100c92cc)(&local_160,0,0,*puVar4,*puVar7);
      if (*piVar6 != *(int *)(*piVar1 + 0xd7c)) {
        FUN_10024220(iVar5,1,1);
        iVar18 = *piVar1;
        FUN_10023848(iVar5,*(undefined4 *)(iVar18 + 0xd7c),*(undefined4 *)(iVar18 + 0xd84),
                     *(undefined4 *)(iVar18 + 0xd88),
                     *(undefined4 *)(&DAT_100c3808 + *(int *)(iVar18 + 0x2c) * 4));
      }
      iVar5 = 0;
      if (*piVar2 != 0) {
        iVar5 = *piVar2 + 0xc0;
      }
      iVar18 = 0xc0;
      if (param_2 != 0) {
        iVar18 = param_2;
      }
      iVar20 = 0;
      if (iVar15 != 0) {
        iVar20 = iVar18;
      }
      FUN_100213a0(param_1,0,0,0,0,iVar20,iVar5,&local_160);
    }
    iVar20 = *(int *)(*piVar1 + 0xd7c);
    iVar19 = *(int *)(*piVar1 + 0xd84);
    iVar18 = *(int *)(&DAT_100c3808 + *piVar3 * 4);
  }
  else {
    iVar8 = *piVar2;
    piVar1 = (int *)(iVar8 + 0x54);
    if (*piVar1 == 0) goto LAB_10021c18;
    uVar13 = (*pcVar9)();
    (*extraout_w11_00)(uVar13,auStack_80);
    if ((0x1c < local_60) || ((0x19800a00U >> (ulonglong)(local_60 & 0x1f) & 1) == 0))
    goto LAB_10021c18;
    iVar21 = *(int *)(iVar8 + 0x58);
    iVar18 = 0x44;
    if (*(int *)(iVar8 + 0x1c) == 0x15) {
      iVar18 = 0x54;
    }
    iVar18 = *(int *)(iVar18 + param_1);
    FUN_1002b450(iVar8,0,0,0);
    if (*(int *)(iVar8 + 0x58) == 0) {
      if (*(int *)(iVar8 + 0xfc) == 0) {
        FUN_1002a840(iVar8);
      }
      iVar19 = *(int *)(iVar8 + 0x108);
      if (iVar19 == -1) goto LAB_10021a04;
    }
    else {
LAB_10021a04:
      piVar1 = (int *)&DAT_000000e4;
      if (param_2 != 0) {
        piVar1 = (int *)(param_2 + 0x24);
      }
      FUN_10079958(*(undefined4 *)(param_1 + 0xcf20),*piVar1,1);
      if ((param_4[5] != 0) || (iVar18 != *(int *)(&DAT_100c3808 + *piVar3 * 4))) goto LAB_10021a70;
      iVar19 = *(int *)(*piVar1 + 0xd84);
      piVar1 = (int *)(*piVar1 + 0xd7c);
    }
    iVar20 = *piVar1;
  }
LAB_10021c18:
  uStack_b8 = 0;
  local_c0 = 0;
  local_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  if (iVar20 != 0) {
    (*pcVar9)();
    puVar14 = (undefined8 *)(*extraout_w11_01)(iVar20,&local_130);
    uStack_b8 = puVar14[1];
    local_c0 = *puVar14;
    local_a8 = puVar14[3];
    local_b0 = puVar14[2];
    uStack_98 = puVar14[5];
    local_a0 = puVar14[4];
  }
  uVar10 = local_a8;
  local_1c0 = 0;
  uStack_1b8 = CONCAT44((undefined4)local_a8,(int)local_b0);
  local_1a0 = local_b0;
  iVar15 = (*(code *)PTR_FUN_100c925c)(param_4 + 1);
  if (iVar15 == 0) {
    uStack_1b8 = *(undefined8 *)(param_4 + 3);
    local_1c0 = *(undefined8 *)(param_4 + 1);
  }
  if (param_4[5] != 0) {
    piVar6 = (int *)&DAT_000000e4;
    if (param_2 != 0) {
      piVar6 = (int *)(param_2 + 0x24);
    }
    bVar11 = iVar20 == *(int *)(*piVar6 + 0xd7c);
    uVar17 = (uint)bVar11;
    uVar13 = 1;
    if (bVar11) {
      uVar13 = 2;
    }
    FUN_10079958(*(undefined4 *)(param_1 + 0xcf20),*piVar6,uVar13);
    if (*(int *)(*piVar6 + uVar17 * 4 + 0xd7c) != 0) {
      *(int *)(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 0x948) = param_1;
      piVar2 = (int *)(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 0x634);
      *piVar2 = *piVar2 + 1;
      puVar7 = (undefined4 *)&DAT_0000001c;
      if (*param_4 != 0) {
        puVar7 = (undefined4 *)(*param_4 + -0xa4);
      }
      FUN_10035c30(param_1,*puVar7,local_a0 & 0xffffffff,param_4[6]);
      FUN_10088858(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),
                   *(undefined4 *)(param_1 + 0xcf2c));
      FUN_100895e0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),
                   *(undefined4 *)(param_1 + 0xcf2c));
      FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),iVar20,0,0,0x80);
      FUN_10088ba8(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),
                   *(undefined4 *)(*piVar6 + uVar17 * 4 + 0xd7c),0,0,4);
      uVar13 = FUN_100203f8(*(int *)(param_1 + 0xcf24) + 0x1640,&DAT_100c3b70);
      *(undefined4 *)(param_1 + 0xcf48) = uVar13;
      uVar13 = FUN_10020730(*(int *)(param_1 + 0xcf24) + 0x1630,&DAT_100c3b00);
      *(undefined4 *)(param_1 + 0xcf54) = uVar13;
      uVar13 = FUN_100201c0(*(int *)(param_1 + 0xcf24) + 0x1660);
      *(undefined4 *)(param_1 + 0xcf50) = uVar13;
      *(undefined4 *)(param_1 + 0xcf58) = *(undefined4 *)(param_1 + 0xd048);
      *(undefined4 *)(param_1 + 0xcf64) = 1;
      iVar15 = *(int *)(*piVar6 + 0x2c);
      *(undefined4 *)(param_1 + 0xcf88) = 0;
      *(undefined4 *)(param_1 + 0xcf68) = *(undefined4 *)(&DAT_100c3808 + iVar15 * 4);
      *(undefined4 *)(param_1 + 0xcf6c) = 0;
      iVar15 = *(int *)(param_1 + 0xcf24);
      uVar16 = FUN_10087420(*(undefined4 *)(iVar15 + 0x1628),1,
                            *(undefined4 *)(*(int *)(iVar15 + 0x1340) + 0xc),
                            *(undefined8 *)(*(int *)(iVar15 + 0x1344) + 0x938),&local_198);
      if ((uVar16 & 1) != 0) {
        FUN_100894f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),1,auStack_18c);
        FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1618),&local_1d4,iVar19,0);
        uVar13 = (*pcVar9)();
        (*extraout_w11_02)(uVar13,1,local_190,local_1d4,0);
        FUN_100894f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),1,auStack_18c);
        FUN_10089b00(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),6,local_198);
        FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x161c),auStack_1d0,
                     *(undefined4 *)(*piVar6 + 0xd88),uVar17);
        FUN_1008a260(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1344),1,auStack_1d0,0,0);
        local_130 = 0;
        local_120 = 0;
        local_110 = 0;
        uStack_108 = 0;
        local_100 = 0;
        fStack_124 = (float)(uVar10 & 0xffffffff);
        local_128 = (float)(local_1a0 & 0xffffffff);
        uStack_f4 = 0;
        local_f8 = *(undefined4 *)(*piVar6 + uVar17 * 4 + 0xd7c);
        uStack_e4 = 0;
        uStack_cc = 0;
        uStack_ec = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        iVar15 = 0x1f;
        if (param_4[5] == 4) {
          iVar15 = 0x20;
        }
        fStack_118 = local_128;
        fStack_114 = fStack_124;
        FUN_1001ab70(param_1,&local_130,*(undefined4 *)(param_1 + iVar15 * 4 + 0xcfa4));
        iVar19 = *(int *)(*piVar6 + 0xd84) + uVar17;
        iVar20 = *(int *)(*piVar6 + uVar17 * 4 + 0xd7c);
        iVar18 = *(int *)(&DAT_100c3808 + *piVar3 * 4);
      }
      FUN_100887c0(*(int *)(*(int *)(param_1 + 0xcf24) + 0x1344) + 4,0);
    }
  }
  local_1b0 = &PTR_FUN_100bfff4;
  iVar15 = *(int *)(param_1 + 4);
  local_180 = *(undefined4 *)(iVar15 + 0xc);
  local_17c = *(undefined4 *)(iVar15 + 0x10);
  local_178 = *(undefined4 *)(iVar15 + 0x14);
  uStack_16c = uStack_1b8;
  local_174 = local_1c0;
  local_164 = *(undefined4 *)(&DAT_100c14a8 + *(int *)(iVar15 + 0xca) * 4);
  puVar7 = (undefined4 *)&DAT_000000e4;
  if (param_2 != 0) {
    puVar7 = (undefined4 *)(param_2 + 0x24);
  }
  iStack_1ac = param_1;
  local_1a8 = param_4;
  FUN_100801a8(*(undefined4 *)(param_1 + 0xcf20),*puVar7,iVar20,iVar19,iVar21,iVar18,local_1cc,
               &local_180,&local_1b0);
  piVar3 = (int *)(param_1 + 0xd07c);
  do {
    cVar12 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
    if (bVar11) {
      *piVar3 = *piVar3 + -1;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  DataMemoryBarrier(2,3);
  (*(code *)PTR_FUN_100c9140)(*(undefined4 *)(param_1 + 0xd080));
  if (param_2 != 0) {
    (*pcVar9)();
    (*extraout_w11_03)(param_2,1);
  }
  return;
}

