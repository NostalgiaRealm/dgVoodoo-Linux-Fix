/*
 * FUN_100c90d8 at 100c90d8
 * undefined FUN_100c90d8(void)
 * Address ranges: 100c90d8-100c9943
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c90d8(float param_1,float param_2,float param_3,float param_4,int param_5,int param_6,
                 int param_7,int param_8,uint param_9)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  code *pcVar13;
  char cVar14;
  int iVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  undefined8 uVar18;
  undefined1 uVar19;
  undefined4 *puVar20;
  undefined4 *puVar21;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  float local_16c;
  float local_168;
  undefined4 *local_164;
  int local_134;
  int local_130;
  int *local_12c;
  int local_128;
  undefined1 auStack_124 [4];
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
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_12c = (int *)(param_8 + 4);
  iVar8 = 0;
  if (param_8 != 0) {
    iVar8 = param_8 + -0xc0;
  }
  iVar4 = param_8 + -0xc0;
  if (*local_12c == 0) {
    iVar4 = iVar8;
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar4,param_6,param_7,0);
  (*pcVar13)();
  local_168 = (float)(*extraout_w11_00)(iVar4);
  (*pcVar13)();
  local_16c = (float)(*extraout_w11_01)(iVar4);
  iVar8 = param_6 + *(int *)(iVar4 + 0x2c) * param_7;
  (*pcVar13)();
  cVar14 = (*extraout_w11_02)(iVar4);
  if ((((cVar14 == '\0') || (*(int *)(iVar4 + 0x34) - 3U < 3)) || (*(int *)(iVar4 + 0x148) == 0)) ||
     (iVar15 = (*(code *)PTR_FUN_10191214)(*(int *)(iVar4 + 0x150) + iVar8 * 0x20 + 0x10),
     iVar15 != 0)) {
    local_128 = 0;
    (*pcVar13)();
    (*extraout_w11_03)(iVar4,param_6,param_7,0);
    local_164 = (undefined4 *)(iVar4 + 0x68);
    iVar1 = 0x58;
    puVar21 = (undefined4 *)(iVar4 + 100);
    iVar15 = 0x54;
    puVar20 = (undefined4 *)(iVar4 + 0x7c);
  }
  else {
    local_164 = (undefined4 *)(iVar4 + 0x15c);
    iVar1 = 0x14c;
    iVar15 = 0x148;
    puVar21 = (undefined4 *)(iVar4 + 0x158);
    local_16c = 1.0;
    local_168 = 1.0;
    puVar20 = (undefined4 *)(iVar4 + 0x170);
    local_128 = iVar4;
  }
  iVar1 = *(int *)(iVar4 + iVar1);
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
  param_3 = local_168 * param_3;
  param_4 = local_16c * param_4;
  if (iVar1 == 0) {
    iVar1 = *(int *)(iVar4 + iVar15);
  }
  (*pcVar13)();
  (*extraout_w11_04)(iVar1,auStack_80);
  if ((local_60 < 0x39) && ((0x100000a19800a00U >> ((ulonglong)local_60 & 0x3f) & 1) != 0)) {
    bVar12 = true;
  }
  else {
    bVar12 = false;
  }
  if ((local_60 < 0x37) && ((0x40020400010404U >> ((ulonglong)local_60 & 0x3f) & 1) != 0)) {
    bVar11 = true;
  }
  else {
    bVar11 = false;
  }
  if (*local_12c != 0) {
    piVar2 = (int *)&DAT_00000034;
    if (param_8 != 0) {
      piVar2 = (int *)(param_8 + -0x8c);
    }
    if (*piVar2 - 3U < 3) {
      bVar10 = true;
      goto LAB_100c93e0;
    }
  }
  bVar10 = false;
LAB_100c93e0:
  piVar2 = (int *)(param_5 + 0x1cf24);
  *(int *)(*(int *)(*piVar2 + 0x1344) + 0x948) = param_5;
  piVar3 = (int *)(*(int *)(*piVar2 + 0x1344) + 0x634);
  *piVar3 = *piVar3 + 1;
  FUN_10132438(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_5 + 0x1cf2c));
  FUN_101337d0(*(undefined4 *)(*piVar2 + 0x1344),*(undefined4 *)(param_5 + 0x1cf2c));
  uVar16 = 0x10;
  if (!bVar10) {
    uVar16 = 4;
  }
  FUN_10132788(*(undefined4 *)(*piVar2 + 0x1344),iVar1,iVar8,0,uVar16);
  local_120 = (int)(local_168 * param_1);
  iStack_11c = (int)(local_16c * param_2);
  local_118 = (int)param_3;
  if (param_3 - (float)local_118 != 0.0) {
    local_118 = local_118 + 1;
  }
  iStack_114 = (int)param_4;
  if (param_4 - (float)iStack_114 != 0.0) {
    iStack_114 = iStack_114 + 1;
  }
  if (bVar10) {
    FUN_10130d40(*(undefined4 *)(*piVar2 + 0x1620),&local_134,*local_164,iVar8);
    uVar6 = *(uint *)(&DAT_10194210 + *(int *)(iVar4 + 0x1c) * 0x2c);
    if (uVar6 == 0) {
      local_164 = (undefined4 *)0x0;
    }
    else {
      local_164 = (undefined4 *)(float)((double)(uVar6 & param_9) / (double)uVar6);
    }
    (*pcVar13)();
    cVar14 = (*extraout_w11_05)(iVar4);
    uVar19 = 0;
    if (cVar14 == '\0') {
      uVar18 = 1;
    }
    else {
      FUN_10132788(*(undefined4 *)(*piVar2 + 0x1344),iVar1,
                   param_6 + (*(int *)(iVar4 + 0x24) + param_7) * *(int *)(iVar4 + 0x2c),0,0x10);
      uVar19 = 0;
      uVar6 = *(uint *)(&DAT_10194214 + *(int *)(iVar4 + 0x1c) * 0x2c);
      if (uVar6 != 0) {
        uVar9 = (uVar6 & 0xaaaaaaaa) >> 1 | (uVar6 & 0x55555555) << 1;
        uVar9 = (uVar9 & 0xcccccccc) >> 2 | (uVar9 & 0x33333333) << 2;
        uVar9 = (uVar9 & 0xf0f0f0f0) >> 4 | (uVar9 & 0xf0f0f0f) << 4;
        uVar9 = (uVar9 & 0xff00ff00) >> 8 | (uVar9 & 0xff00ff) << 8;
        uVar19 = (undefined1)
                 ((uVar6 & param_9) >>
                 (ulonglong)((uint)LZCOUNT(uVar9 >> 0x10 | uVar9 << 0x10) & 0x1f));
      }
      uVar18 = 3;
    }
    FUN_10134cd0(local_164,*(undefined4 *)(*piVar2 + 0x1344),local_134,uVar18,uVar19,1,&local_120);
  }
  else {
    uVar18 = FUN_10130d40(*(undefined4 *)(*piVar2 + 0x161c),&local_130,*puVar21,iVar8);
    local_134 = *local_12c;
    if (local_134 == 0) {
      uVar16 = 0;
    }
    else {
      puVar5 = (undefined4 *)&DAT_00000008;
      if (param_8 != 0) {
        puVar5 = (undefined4 *)(param_8 + -0xb8);
      }
      uVar16 = *puVar5;
    }
    uVar7 = *(undefined4 *)(iVar4 + 0x1c);
    uVar17 = FUN_100e0768(uVar18,uVar7,uVar16,param_9,!bVar11 && !bVar12,auStack_90);
    if ((uVar17 & 1) == 0) {
      local_130 = 0x1d008;
      if (bVar11 || bVar12) {
        local_130 = 0x1d004;
      }
      if (local_134 == 0) {
        uVar16 = 0;
      }
      else {
        puVar5 = (undefined4 *)&DAT_00000008;
        if (param_8 != 0) {
          puVar5 = (undefined4 *)(param_8 + -0xb8);
        }
        uVar16 = *puVar5;
      }
      FUN_100e0850(param_5,uVar7,uVar16,param_9);
      uVar16 = FUN_100c8da0(*piVar2 + 0x1640,&DAT_1018ae10);
      *(undefined4 *)(param_5 + 0x1cf48) = uVar16;
      uVar16 = FUN_10068230(*piVar2 + 0x1660,&DAT_1018ade0);
      local_f0 = 0;
      uStack_e8 = 0;
      local_d4 = 0;
      local_cc = 0;
      *(undefined4 *)(param_5 + 0x1cf50) = uVar16;
      local_c4 = 0;
      local_b4 = 0;
      local_9c = 0;
      local_bc = 0;
      local_ac = 0;
      *(undefined4 *)(param_5 + 0x1cf58) = *(undefined4 *)(param_5 + 0x1d048);
      local_a4 = 0;
      local_100 = local_168 * param_1;
      fStack_fc = local_16c * param_2;
      local_f8 = param_3;
      fStack_f4 = param_4;
      local_e0 = param_6;
      iStack_dc = param_7;
      local_d8 = iVar8;
      FUN_10130d40(*(undefined4 *)(*piVar2 + 0x161c),auStack_124,*puVar21,iVar8);
      FUN_10134450(*(undefined4 *)(*piVar2 + 0x1344),1,auStack_124,0,0);
      uVar16 = FUN_100685f0(*piVar2 + 0x1630,&DAT_1018ada8);
      *(undefined4 *)(param_5 + 0x1cf54) = uVar16;
      *(undefined4 *)(param_5 + 0x1cf88) = 0;
      *(undefined4 *)(param_5 + 0x1cf64) = 1;
      *(undefined4 *)(param_5 + 0x1cf68) = *puVar20;
      *(undefined4 *)(param_5 + 0x1cf6c) = 0;
      local_c8 = iVar1;
      FUN_100c3228(param_5,&local_100,*(undefined4 *)(local_130 + param_5));
    }
    else {
      FUN_10134c30(*(undefined4 *)(*piVar2 + 0x1344),local_130,auStack_90,1,&local_120);
    }
  }
  if (local_128 == 0) {
    (*pcVar13)();
    (*extraout_w11_06)(iVar4,iVar8,&local_110);
  }
  else {
    FUN_100d54b8(local_128,iVar8,&local_110);
  }
  (*pcVar13)();
  (*extraout_w11_07)(iVar4,param_6,param_7);
  FUN_101323a0(*(int *)(*piVar2 + 0x1344) + 4,0);
  return;
}

