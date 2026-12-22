/*
 * FUN_100c9df8 at 100c9df8
 * undefined FUN_100c9df8(void)
 * Address ranges: 100c9df8-100ca823
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c9df8(int param_1,int param_2,undefined4 param_3,int *param_4)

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
  undefined4 local_1d8;
  undefined1 auStack_1d4 [4];
  int *local_1d0;
  undefined4 *local_1cc;
  undefined4 local_1c8;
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
  iVar18 = *(int *)(&DAT_1018a9c8 + *piVar3 * 4);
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
  local_1c8 = param_3;
  if (*piVar2 == 0) goto LAB_100ca1c8;
  uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  cVar12 = (*extraout_w11)(uVar13);
  if (cVar12 == '\0') {
LAB_100ca020:
    piVar1 = (int *)&DAT_000000e4;
    if (param_2 != 0) {
      piVar1 = (int *)(param_2 + 0x24);
    }
    iVar21 = 0;
    if (*(int *)(*piVar1 + 0xd7c) == 0) {
      FUN_1012e7f0(*(undefined4 *)(param_1 + 0x1cf20),*piVar1,1);
    }
    if (*(int *)(*piVar1 + 0xd7c) != 0) {
      local_134 = 1;
      local_140 = 0;
      local_138 = 0;
      uStack_158 = 0;
      local_160 = 0;
      uStack_148 = 0;
      uStack_150 = 0;
      (*(code *)PTR_FUN_10191270)
                (&uStack_150,0,0,*(undefined4 *)(*piVar2 + 0x14),*(undefined4 *)(*piVar2 + 0x18));
      puVar7 = (undefined4 *)&DAT_00000018;
      if (param_2 != 0) {
        puVar7 = (undefined4 *)(param_2 + -0xa8);
      }
      puVar4 = (undefined4 *)&DAT_00000014;
      if (param_2 != 0) {
        puVar4 = (undefined4 *)(param_2 + -0xac);
      }
      (*(code *)PTR_FUN_10191270)(&local_160,0,0,*puVar4,*puVar7);
      if (*piVar6 != *(int *)(*piVar1 + 0xd7c)) {
        FUN_100cc8b0(iVar5,1,1);
        iVar18 = *piVar1;
        FUN_100cbe98(iVar5,*(undefined4 *)(iVar18 + 0xd7c),*(undefined4 *)(iVar18 + 0xd84),
                     *(undefined4 *)(iVar18 + 0xd88),
                     *(undefined4 *)(&DAT_1018a9c8 + *(int *)(iVar18 + 0x2c) * 4));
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
      FUN_100c9960(param_1,0,0,0,0,iVar20,iVar5,&local_160);
    }
    iVar20 = *(int *)(*piVar1 + 0xd7c);
    iVar19 = *(int *)(*piVar1 + 0xd84);
    iVar18 = *(int *)(&DAT_1018a9c8 + *piVar3 * 4);
  }
  else {
    iVar8 = *piVar2;
    piVar1 = (int *)(iVar8 + 0x54);
    if (*piVar1 == 0) goto LAB_100ca1c8;
    uVar13 = (*pcVar9)();
    (*extraout_w11_00)(uVar13,auStack_80);
    if ((0x1c < local_60) || ((0x19800a00U >> (ulonglong)(local_60 & 0x1f) & 1) == 0))
    goto LAB_100ca1c8;
    iVar21 = *(int *)(iVar8 + 0x58);
    iVar18 = 0x44;
    if (*(int *)(iVar8 + 0x1c) == 0x15) {
      iVar18 = 0x54;
    }
    iVar18 = *(int *)(iVar18 + param_1);
    FUN_100d4580(iVar8,0,0,0);
    if (*(int *)(iVar8 + 0x58) == 0) {
      if (*(int *)(iVar8 + 0xfc) == 0) {
        FUN_100d3950(iVar8);
      }
      iVar19 = *(int *)(iVar8 + 0x108);
      if (iVar19 == -1) goto LAB_100c9fb4;
    }
    else {
LAB_100c9fb4:
      piVar1 = (int *)&DAT_000000e4;
      if (param_2 != 0) {
        piVar1 = (int *)(param_2 + 0x24);
      }
      FUN_1012e7f0(*(undefined4 *)(param_1 + 0x1cf20),*piVar1,1);
      if ((param_4[5] != 0) || (iVar18 != *(int *)(&DAT_1018a9c8 + *piVar3 * 4))) goto LAB_100ca020;
      iVar19 = *(int *)(*piVar1 + 0xd84);
      piVar1 = (int *)(*piVar1 + 0xd7c);
    }
    iVar20 = *piVar1;
  }
LAB_100ca1c8:
  local_1cc = (undefined4 *)(param_2 + 0x24);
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
  iVar15 = (*(code *)PTR_FUN_10191214)(param_4 + 1);
  if (iVar15 == 0) {
    uStack_1b8 = *(undefined8 *)(param_4 + 3);
    local_1c0 = *(undefined8 *)(param_4 + 1);
  }
  local_1d0 = param_4 + 5;
  if (*local_1d0 != 0) {
    piVar6 = (int *)&DAT_000000e4;
    if (param_2 != 0) {
      piVar6 = (int *)(param_2 + 0x24);
    }
    bVar11 = iVar20 == *(int *)(*piVar6 + 0xd7c);
    uVar13 = 1;
    if (bVar11) {
      uVar13 = 2;
    }
    uVar17 = (uint)bVar11;
    FUN_1012e7f0(*(undefined4 *)(param_1 + 0x1cf20),*piVar6,uVar13);
    if (*(int *)(*piVar6 + uVar17 * 4 + 0xd7c) != 0) {
      piVar2 = (int *)(param_1 + 0x1cf24);
      *(int *)(*(int *)(*piVar2 + 0x1344) + 0x948) = param_1;
      piVar1 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x634);
      *piVar1 = *piVar1 + 1;
      puVar7 = (undefined4 *)&DAT_0000001c;
      if (*param_4 != 0) {
        puVar7 = (undefined4 *)(*param_4 + -0xa4);
      }
      FUN_100e0a90(param_1,*puVar7,local_a0 & 0xffffffff,param_4[6]);
      FUN_10132438(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_1 + 0x1cf2c));
      FUN_101337d0(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_1 + 0x1cf2c));
      FUN_10132788(*(undefined4 *)(*piVar2 + 0x1344),iVar20,0,0,0x80);
      FUN_10132788(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(*piVar6 + uVar17 * 4 + 0xd7c),0
                   ,0,4);
      uVar13 = FUN_100c8da0(*piVar2 + 0x1640,&DAT_1018ae10);
      *(undefined4 *)(param_1 + 0x1cf48) = uVar13;
      uVar13 = FUN_100685f0(*piVar2 + 0x1630,&DAT_1018ada8);
      *(undefined4 *)(param_1 + 0x1cf54) = uVar13;
      uVar13 = FUN_10068230(*piVar2 + 0x1660,&DAT_1018ade0);
      *(undefined4 *)(param_1 + 0x1cf50) = uVar13;
      *(undefined4 *)(param_1 + 0x1cf58) = *(undefined4 *)(param_1 + 0x1d048);
      *(undefined4 *)(param_1 + 0x1cf64) = 1;
      *(undefined4 *)(param_1 + 0x1cf68) =
           *(undefined4 *)(&DAT_1018a9c8 + *(int *)(*piVar6 + 0x2c) * 4);
      *(undefined4 *)(param_1 + 0x1cf6c) = 0;
      iVar15 = *piVar2;
      *(undefined4 *)(param_1 + 0x1cf88) = 0;
      uVar16 = FUN_101403b0(*(undefined4 *)(iVar15 + 0x1628),1,
                            *(undefined4 *)(*(int *)(iVar15 + 0x1340) + 0xc),
                            *(undefined8 *)(*(int *)(iVar15 + 0x1344) + 0x938),&local_198);
      if ((uVar16 & 1) != 0) {
        FUN_101336e0(*(undefined4 *)(*piVar2 + 0x1344),1,auStack_18c);
        FUN_10130d40(*(undefined4 *)(*piVar2 + 0x1618),&local_1d8,iVar19,0);
        uVar13 = (*pcVar9)();
        (*extraout_w11_02)(uVar13,1,local_190,local_1d8,0);
        FUN_101336e0(*(undefined4 *)(*piVar2 + 0x1344),1,auStack_18c);
        FUN_10133cf0(*(undefined4 *)(*piVar2 + 0x1344),6,local_198);
        FUN_10130d40(*(undefined4 *)(*piVar2 + 0x161c),auStack_1d4,*(undefined4 *)(*piVar6 + 0xd88),
                     uVar17);
        FUN_10134450(*(undefined4 *)(*piVar2 + 0x1344),1,auStack_1d4,0,0);
        local_130 = 0;
        local_120 = 0;
        local_110 = 0;
        uStack_108 = 0;
        local_100 = 0;
        fStack_124 = (float)(uVar10 & 0xffffffff);
        local_128 = (float)(local_1a0 & 0xffffffff);
        uStack_f4 = 0;
        uStack_e4 = 0;
        uStack_cc = 0;
        local_f8 = *(undefined4 *)(*piVar6 + uVar17 * 4 + 0xd7c);
        uStack_ec = 0;
        uStack_dc = 0;
        uStack_d4 = 0;
        iVar15 = 0x1f;
        if (*local_1d0 == 4) {
          iVar15 = 0x20;
        }
        fStack_118 = local_128;
        fStack_114 = fStack_124;
        FUN_100c3228(param_1,&local_130,*(undefined4 *)(param_1 + iVar15 * 4 + 0x1cfa4));
        iVar19 = *(int *)(*piVar6 + 0xd84) + uVar17;
        iVar20 = *(int *)(*piVar6 + uVar17 * 4 + 0xd7c);
        iVar18 = *(int *)(&DAT_1018a9c8 + *piVar3 * 4);
      }
      FUN_101323a0(*(int *)(*piVar2 + 0x1344) + 4,0);
    }
  }
  local_1b0 = &PTR_FUN_10184330;
  iVar15 = *(int *)(param_1 + 4);
  local_180 = *(undefined4 *)(iVar15 + 0xc);
  local_17c = *(undefined4 *)(iVar15 + 0x10);
  local_178 = *(undefined4 *)(iVar15 + 0x14);
  uStack_16c = uStack_1b8;
  local_174 = local_1c0;
  local_164 = *(undefined4 *)(&DAT_10186498 + *(int *)(iVar15 + 0xca) * 4);
  puVar7 = (undefined4 *)&DAT_000000e4;
  if (param_2 != 0) {
    puVar7 = local_1cc;
  }
  iStack_1ac = param_1;
  local_1a8 = param_4;
  FUN_10146648(*(undefined4 *)(param_1 + 0x1cf20),*puVar7,iVar20,iVar19,iVar21,iVar18,local_1c8,
               &local_180,&local_1b0);
  piVar3 = (int *)(param_1 + 0x1d07c);
  do {
    cVar12 = '\x01';
    bVar11 = (bool)ExclusiveMonitorPass(ZEXT48(piVar3),0x10);
    if (bVar11) {
      *piVar3 = *piVar3 + -1;
      cVar12 = ExclusiveMonitorsStatus();
    }
  } while (cVar12 != '\0');
  DataMemoryBarrier(2,3);
  (*(code *)PTR_FUN_10191100)(*(undefined4 *)(param_1 + 0x1d080));
  if (param_2 != 0) {
    (*pcVar9)();
    (*extraout_w11_03)(param_2,1);
  }
  return;
}

