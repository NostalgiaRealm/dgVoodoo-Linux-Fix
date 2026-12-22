/*
 * FUN_100c3228 at 100c3228
 * undefined FUN_100c3228(void)
 * Address ranges: 100c3228-100c36b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c3228(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  code *extraout_w11;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 local_f8;
  undefined8 local_f0;
  float local_e8;
  float *local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  float local_b8;
  float fStack_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  uint local_98;
  uint uStack_94;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 auStack_78 [16];
  uint local_68;
  uint local_60;
  undefined8 local_54;
  
  *(undefined4 *)(param_1 + 0x1cf34) = param_3;
  *(undefined4 *)(param_1 + 0x1cf30) = *(undefined4 *)(param_1 + 0x1d044);
  *(undefined4 *)(param_1 + 0x1cf58) = *(undefined4 *)(param_1 + 0x1d048);
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5,auStack_78);
  *(undefined8 *)(param_1 + 0x1cf8c) = local_54;
  piVar1 = (int *)(param_1 + 0x1cf24);
  uVar5 = FUN_101397c0(*piVar1 + 0x1680,param_1 + 0x1cf2c);
  FUN_10132438(*(undefined4 *)(*piVar1 + 0x1344),uVar5);
  FUN_10133930(*(undefined4 *)(*piVar1 + 0x1344),uVar5);
  FUN_101339c0(*(undefined4 *)(*piVar1 + 0x1344),5);
  local_90 = 0;
  local_80 = 0;
  local_a0 = 0;
  local_98 = local_68 >> (ulonglong)(param_2[8] & 0x1f);
  if (local_98 == 0) {
    local_98 = 1;
  }
  local_e8 = (float)local_98;
  uStack_94 = local_60 >> (ulonglong)(param_2[8] & 0x1f);
  if (uStack_94 == 0) {
    uStack_94 = 1;
  }
  uVar4 = (ulonglong)uStack_94;
  local_7c = 0x3f800000;
  local_88 = local_e8;
  fStack_84 = (float)uVar4;
  FUN_10134870(*(undefined4 *)(*piVar1 + 0x1344),1,&local_90);
  FUN_10134760(*(undefined4 *)(*piVar1 + 0x1344),1,&local_a0);
  local_e4 = (float *)(param_1 + 0x1ce50);
  *local_e4 = local_e8;
  *(float *)(param_1 + 0x1ce54) = (float)uVar4;
  *(undefined4 *)(param_1 + 0x1ceb0) = param_2[0xb];
  *(undefined4 *)(param_1 + 0x1ceb4) = param_2[0xc];
  *(float *)(param_1 + 0x1cf00) = (float)(uint)param_2[0xb];
  *(float *)(param_1 + 0x1cf04) = (float)(uint)param_2[0xc];
  fVar7 = (float)param_2[4];
  fVar9 = (float)param_2[6];
  if (fVar7 < fVar9) {
    fVar7 = fVar9 - 0.495;
  }
  *(float *)(param_1 + 0x1ceb8) = fVar7;
  fVar7 = (float)param_2[5];
  fVar9 = (float)param_2[7];
  if (fVar7 < fVar9) {
    fVar7 = fVar9 - 0.495;
  }
  *(float *)(param_1 + 0x1cebc) = fVar7;
  FUN_1013b210(*(int *)(param_1 + 0x1cfa0) + 0x38,&local_f8,2,
               *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc),
               *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938));
  if ((undefined8 *)local_f0 != (undefined8 *)0x0) {
    uVar10 = *(undefined8 *)local_e4;
    uVar8 = *(undefined8 *)(local_e4 + 6);
    uVar6 = *(undefined8 *)(local_e4 + 4);
    ((undefined8 *)local_f0)[1] = *(undefined8 *)(local_e4 + 2);
    *(undefined8 *)local_f0 = uVar10;
    ((undefined8 *)local_f0)[3] = uVar8;
    ((undefined8 *)local_f0)[2] = uVar6;
    uVar10 = *(undefined8 *)(local_e4 + 8);
    uVar8 = *(undefined8 *)(local_e4 + 0xe);
    uVar6 = *(undefined8 *)(local_e4 + 0xc);
    ((undefined8 *)local_f0)[5] = *(undefined8 *)(local_e4 + 10);
    ((undefined8 *)local_f0)[4] = uVar10;
    ((undefined8 *)local_f0)[7] = uVar8;
    ((undefined8 *)local_f0)[6] = uVar6;
    uVar10 = *(undefined8 *)(local_e4 + 0x10);
    uVar8 = *(undefined8 *)(local_e4 + 0x16);
    uVar6 = *(undefined8 *)(local_e4 + 0x14);
    ((undefined8 *)local_f0)[9] = *(undefined8 *)(local_e4 + 0x12);
    ((undefined8 *)local_f0)[8] = uVar10;
    ((undefined8 *)local_f0)[0xb] = uVar8;
    ((undefined8 *)local_f0)[10] = uVar6;
    uVar10 = *(undefined8 *)(local_e4 + 0x18);
    uVar8 = *(undefined8 *)(local_e4 + 0x1e);
    uVar6 = *(undefined8 *)(local_e4 + 0x1c);
    ((undefined8 *)local_f0)[0xd] = *(undefined8 *)(local_e4 + 0x1a);
    ((undefined8 *)local_f0)[0xc] = uVar10;
    ((undefined8 *)local_f0)[0xf] = uVar8;
    ((undefined8 *)local_f0)[0xe] = uVar6;
    uVar10 = *(undefined8 *)(local_e4 + 0x20);
    uVar8 = *(undefined8 *)(local_e4 + 0x26);
    uVar6 = *(undefined8 *)(local_e4 + 0x24);
    ((undefined8 *)local_f0)[0x11] = *(undefined8 *)(local_e4 + 0x22);
    ((undefined8 *)local_f0)[0x10] = uVar10;
    ((undefined8 *)local_f0)[0x13] = uVar8;
    ((undefined8 *)local_f0)[0x12] = uVar6;
    uVar10 = *(undefined8 *)(local_e4 + 0x28);
    uVar8 = *(undefined8 *)(local_e4 + 0x2e);
    uVar6 = *(undefined8 *)(local_e4 + 0x2c);
    ((undefined8 *)local_f0)[0x15] = *(undefined8 *)(local_e4 + 0x2a);
    ((undefined8 *)local_f0)[0x14] = uVar10;
    ((undefined8 *)local_f0)[0x17] = uVar8;
    ((undefined8 *)local_f0)[0x16] = uVar6;
    piVar2 = (int *)(*(int *)(param_1 + 0x1cfa0) + 0x2c);
    if (*piVar2 != 0) {
      *piVar2 = 0;
    }
    FUN_10133c60(*(undefined4 *)(*piVar1 + 0x1344),0,local_f8);
  }
  local_e0 = *param_2;
  uStack_dc = param_2[1];
  local_d0 = param_2[2];
  fStack_d4 = (float)param_2[5];
  uVar6 = 1;
  local_d8 = (float)param_2[4];
  local_c8 = (float)param_2[6];
  uStack_bc = param_2[3];
  fStack_b4 = (float)param_2[7];
  piVar2 = (int *)(param_1 + 0x1cf10);
  if (*piVar2 == 0x100) {
    *piVar2 = 0;
    uVar6 = 2;
  }
  uStack_cc = uStack_dc;
  fStack_c4 = fStack_d4;
  local_c0 = local_e0;
  local_b8 = local_d8;
  local_b0 = local_d0;
  uStack_ac = uStack_bc;
  local_a8 = local_c8;
  fStack_a4 = fStack_b4;
  FUN_1013b210(*(int *)(param_1 + 0x1cf9c) + 0x38,&local_f8,uVar6,
               *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc),
               *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938));
  if ((undefined8 *)local_f0 != (undefined8 *)0x0) {
    local_f0._0_4_ = (undefined8 *)local_f0 + *piVar2 * 8;
    *(undefined8 *)local_f0 = CONCAT44(uStack_dc,local_e0);
    ((undefined8 *)local_f0)[1] = CONCAT44(fStack_d4,local_d8);
    ((undefined8 *)local_f0)[2] = CONCAT44(uStack_cc,local_d0);
    ((undefined8 *)local_f0)[3] = CONCAT44(fStack_c4,local_c8);
    ((undefined8 *)local_f0)[4] = CONCAT44(uStack_bc,local_c0);
    ((undefined8 *)local_f0)[5] = CONCAT44(fStack_b4,local_b8);
    ((undefined8 *)local_f0)[6] = CONCAT44(uStack_ac,local_b0);
    ((undefined8 *)local_f0)[7] = CONCAT44(fStack_a4,local_a8);
    piVar3 = (int *)(*(int *)(param_1 + 0x1cf9c) + 0x2c);
    if (*piVar3 != 0) {
      *piVar3 = 0;
    }
  }
  local_f0 = 0x1000004000;
  FUN_101340f0(*(undefined4 *)(*piVar1 + 0x1344),0,1,&local_f8);
  FUN_10134d80(*(undefined4 *)(*piVar1 + 0x1344),4,1,*piVar2 << 2,0);
  *piVar2 = *piVar2 + 1;
  return;
}

