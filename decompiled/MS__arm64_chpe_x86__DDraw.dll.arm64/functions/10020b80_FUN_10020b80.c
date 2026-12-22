/*
 * FUN_10020b80 at 10020b80
 * undefined FUN_10020b80(void)
 * Address ranges: 10020b80-1002138b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10020b80(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  code *pcVar12;
  char cVar13;
  int iVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined1 uVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  float local_170;
  float local_16c;
  undefined4 *local_164;
  int local_138;
  int local_134;
  int *local_130;
  int local_12c;
  undefined1 auStack_128 [8];
  int local_120;
  int iStack_11c;
  int local_118;
  int iStack_114;
  int local_110;
  int iStack_10c;
  int local_108;
  int iStack_104;
  float local_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  int local_e0;
  int iStack_dc;
  int local_d8;
  undefined8 local_d4;
  undefined4 local_cc;
  int local_c8;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined8 local_b4;
  undefined8 local_ac;
  undefined8 local_a4;
  undefined8 local_9c;
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [32];
  uint local_60;
  
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_130 = (int *)(param_8 + 4);
  iVar7 = 0;
  if (param_8 != 0) {
    iVar7 = param_8 + -0xc0;
  }
  iVar3 = param_8 + -0xc0;
  if (*local_130 == 0) {
    iVar3 = iVar7;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar3,param_6,param_7,0);
  (*pcVar12)();
  local_16c = (float)(*extraout_w11_00)(iVar3);
  (*pcVar12)();
  local_170 = (float)(*extraout_w11_01)(iVar3);
  iVar7 = param_6 + *(int *)(iVar3 + 0x2c) * param_7;
  (*pcVar12)();
  cVar13 = (*extraout_w11_02)(iVar3);
  if ((((cVar13 == '\0') || (*(int *)(iVar3 + 0x34) - 3U < 3)) || (*(int *)(iVar3 + 0x148) == 0)) ||
     (iVar14 = (*(code *)PTR_FUN_100c925c)(*(int *)(iVar3 + 0x150) + iVar7 * 0x20 + 0x10),
     iVar14 != 0)) {
    local_12c = 0;
    (*pcVar12)();
    (*extraout_w11_03)(iVar3,param_6,param_7,0);
    local_164 = (undefined4 *)(iVar3 + 0x68);
    iVar1 = 0x58;
    puVar20 = (undefined4 *)(iVar3 + 100);
    iVar14 = 0x54;
    puVar19 = (undefined4 *)(iVar3 + 0x7c);
  }
  else {
    local_164 = (undefined4 *)(iVar3 + 0x15c);
    iVar1 = 0x14c;
    iVar14 = 0x148;
    puVar20 = (undefined4 *)(iVar3 + 0x158);
    local_170 = 1.0;
    local_16c = 1.0;
    puVar19 = (undefined4 *)(iVar3 + 0x170);
    local_12c = iVar3;
  }
  iVar1 = *(int *)(iVar3 + iVar1);
  local_110 = (int)param_1;
  iStack_10c = (int)param_2;
  local_108 = (int)param_3;
  if (param_3 - (float)local_108 != 0.0) {
    local_108 = local_108 + 1;
  }
  iStack_104 = (int)param_4;
  if (param_4 - (float)iStack_104 != 0.0) {
    iStack_104 = iStack_104 + 1;
  }
  param_3 = local_16c * param_3;
  param_4 = local_170 * param_4;
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar3 + iVar14);
  }
  (*pcVar12)();
  (*extraout_w11_04)(iVar1,auStack_80);
  if ((local_60 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_60 & 0x3f) & 1) != 0)) {
    bVar11 = true;
  }
  else {
    bVar11 = false;
  }
  if ((local_60 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_60 & 0x3f) & 1) != 0)) {
    bVar10 = true;
  }
  else {
    bVar10 = false;
  }
  if (*local_130 != 0) {
    piVar2 = (int *)&DAT_00000034;
    if (param_8 != 0) {
      piVar2 = (int *)(param_8 + -0x8c);
    }
    if (*piVar2 - 3U < 3) {
      bVar9 = true;
      goto LAB_10020e98;
    }
  }
  bVar9 = false;
LAB_10020e98:
  *(int *)(*(int *)(*(int *)(param_5 + 0xcf24) + 0x1344) + 0x948) = param_5;
  piVar2 = (int *)(*(int *)(*(int *)(param_5 + 0xcf24) + 0x1344) + 0x634);
  *piVar2 = *piVar2 + 1;
  FUN_10088858(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x1344),
               *(undefined4 *)(param_5 + 0xcf2c));
  FUN_100895e0(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x1344),
               *(undefined4 *)(param_5 + 0xcf2c));
  uVar15 = 0x10;
  if (!bVar9) {
    uVar15 = 4;
  }
  FUN_10088ba8(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x1344),iVar1,iVar7,0,uVar15);
  local_120 = (int)(local_16c * param_1);
  iStack_11c = (int)(local_170 * param_2);
  local_118 = (int)param_3;
  if (param_3 - (float)local_118 != 0.0) {
    local_118 = local_118 + 1;
  }
  iStack_114 = (int)param_4;
  if (param_4 - (float)iStack_114 != 0.0) {
    iStack_114 = iStack_114 + 1;
  }
  if (bVar9) {
    FUN_1007e6f0(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x1620),&local_138,*local_164,iVar7);
    uVar5 = *(uint *)(&DAT_100ca780 + *(int *)(iVar3 + 0x1c) * 0x2c);
    if (uVar5 == 0) {
      local_164 = (undefined4 *)0x0;
    }
    else {
      local_164 = (undefined4 *)(float)((double)(uVar5 & param_9) / (double)uVar5);
    }
    (*pcVar12)();
    cVar13 = (*extraout_w11_05)(iVar3);
    uVar18 = 0;
    if (cVar13 == '\0') {
      uVar17 = 1;
    }
    else {
      FUN_10088ba8(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x1344),iVar1,
                   param_6 + (*(int *)(iVar3 + 0x24) + param_7) * *(int *)(iVar3 + 0x2c),0,0x10);
      uVar18 = 0;
      uVar5 = *(uint *)(&DAT_100ca784 + *(int *)(iVar3 + 0x1c) * 0x2c);
      if (uVar5 != 0) {
        uVar8 = (uVar5 & 0xaaaaaaaa) >> 1 | (uVar5 & 0x55555555) << 1;
        uVar8 = (uVar8 & 0xcccccccc) >> 2 | (uVar8 & 0x33333333) << 2;
        uVar8 = (uVar8 & 0xf0f0f0f0) >> 4 | (uVar8 & 0xf0f0f0f) << 4;
        uVar8 = (uVar8 & 0xff00ff00) >> 8 | (uVar8 & 0xff00ff) << 8;
        uVar18 = (undefined1)
                 ((uVar5 & param_9) >>
                 (ulonglong)((uint)LZCOUNT(uVar8 >> 0x10 | uVar8 << 0x10) & 0x1f));
      }
      uVar17 = 3;
    }
    FUN_1008aae0(local_164,*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x1344),local_138,uVar17,
                 uVar18,1,&local_120);
  }
  else {
    uVar17 = FUN_1007e6f0(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x161c),&local_134,*puVar20,
                          iVar7);
    local_138 = *local_130;
    if (local_138 == 0) {
      uVar15 = 0;
    }
    else {
      puVar4 = (undefined4 *)&DAT_00000008;
      if (param_8 != 0) {
        puVar4 = (undefined4 *)(param_8 + -0xb8);
      }
      uVar15 = *puVar4;
    }
    uVar6 = *(undefined4 *)(iVar3 + 0x1c);
    uVar16 = FUN_10035990(uVar17,uVar6,uVar15,param_9,!bVar10 && !bVar11,auStack_90);
    if ((uVar16 & 1) == 0) {
      local_134 = 0xd008;
      if (bVar10 || bVar11) {
        local_134 = 0xd004;
      }
      if (local_138 == 0) {
        uVar15 = 0;
      }
      else {
        puVar4 = (undefined4 *)&DAT_00000008;
        if (param_8 != 0) {
          puVar4 = (undefined4 *)(param_8 + -0xb8);
        }
        uVar15 = *puVar4;
      }
      FUN_10035a78(param_5,uVar6,uVar15,param_9);
      uVar15 = FUN_100203f8(*(int *)(param_5 + 0xcf24) + 0x1640,&DAT_100c3b70);
      *(undefined4 *)(param_5 + 0xcf48) = uVar15;
      uVar15 = FUN_100201c0(*(int *)(param_5 + 0xcf24) + 0x1660);
      *(undefined4 *)(param_5 + 0xcf50) = uVar15;
      local_f0 = 0;
      uStack_e8 = 0;
      *(undefined4 *)(param_5 + 0xcf58) = *(undefined4 *)(param_5 + 0xd048);
      local_d4 = 0;
      local_cc = 0;
      local_c4 = 0;
      local_b4 = 0;
      local_9c = 0;
      local_bc = 0;
      local_ac = 0;
      local_a4 = 0;
      local_100 = local_16c * param_1;
      fStack_fc = local_170 * param_2;
      local_f8 = param_3;
      fStack_f4 = param_4;
      local_e0 = param_6;
      iStack_dc = param_7;
      local_d8 = iVar7;
      FUN_1007e6f0(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x161c),auStack_128,*puVar20,iVar7);
      FUN_1008a260(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x1344),1,auStack_128,0,0);
      uVar15 = FUN_10020730(*(int *)(param_5 + 0xcf24) + 0x1630,&DAT_100c3b00);
      *(undefined4 *)(param_5 + 0xcf88) = 0;
      *(undefined4 *)(param_5 + 0xcf54) = uVar15;
      *(undefined4 *)(param_5 + 0xcf64) = 1;
      *(undefined4 *)(param_5 + 0xcf68) = *puVar19;
      *(undefined4 *)(param_5 + 0xcf6c) = 0;
      local_c8 = iVar1;
      FUN_1001ab70(param_5,&local_100,*(undefined4 *)(local_134 + param_5));
    }
    else {
      FUN_1008aa40(*(undefined4 *)(*(int *)(param_5 + 0xcf24) + 0x1344),local_134,auStack_90,1,
                   &local_120);
    }
  }
  if (local_12c == 0) {
    (*pcVar12)();
    (*extraout_w11_06)(iVar3,iVar7,&local_110);
  }
  else {
    FUN_1002bd08(local_12c,iVar7,&local_110);
  }
  (*pcVar12)();
  (*extraout_w11_07)(iVar3,param_6,param_7);
  FUN_100887c0(*(int *)(*(int *)(param_5 + 0xcf24) + 0x1344) + 4,0);
  return;
}

