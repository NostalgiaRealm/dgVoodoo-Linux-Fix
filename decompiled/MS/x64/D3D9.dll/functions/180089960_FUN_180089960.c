/*
 * FUN_180089960 at 180089960
 * undefined __fastcall FUN_180089960(longlong param_1, float * param_2, uint param_3, uint param_4, uint param_5, char param_6, uint param_7)
 * Address ranges: 180089960-180089df9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180089960(longlong param_1,float *param_2,uint param_3,uint param_4,uint param_5,
                  char param_6,uint param_7)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  longlong lVar11;
  byte bVar12;
  int *piVar13;
  undefined *puVar14;
  longlong lVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar18;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined4 uVar19;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 uVar20;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 auStack_f0 [3];
  undefined8 local_d8 [5];
  undefined8 local_b0;
  undefined8 local_a8;
  
  if ((char)param_7 == '\0') {
    fVar16 = param_2[6];
    fVar24 = param_2[4];
    fVar21 = param_2[7];
    fVar23 = param_2[5];
    fVar25 = ((fVar16 - fVar24) / (param_2[2] - *param_2)) * 0.495;
    fVar26 = ((fVar21 - fVar23) / (param_2[3] - param_2[1])) * 0.495;
    if ((int)param_5 < 0) {
      cVar4 = FUN_1800a8320(param_5);
      if (cVar4 != '\0') {
LAB_180089a1e:
        (**(code **)(**(longlong **)(param_2 + 0x12) + 0x50))
                  (*(longlong **)(param_2 + 0x12),&local_108);
        bVar12 = SUB41(param_2[10],0) & 0x1f;
        bVar1 = SUB41(param_2[10],0) & 0x1f;
        uVar10 = 1;
        if ((uint)local_108 >> bVar12 != 0) {
          uVar10 = (uint)local_108 >> bVar12;
        }
        fVar16 = (float)uVar10;
        uVar10 = 1;
        if (local_108._4_4_ >> bVar1 != 0) {
          uVar10 = local_108._4_4_ >> bVar1;
        }
        fVar21 = (float)uVar10;
        fVar25 = fVar25 / fVar16;
        fVar26 = fVar26 / fVar21;
        if (param_6 == '\0') {
          fVar22 = 0.5;
        }
        else {
          fVar22 = 1.0;
        }
        fVar24 = (fVar22 + param_2[4]) / fVar16;
        fVar23 = (fVar22 + param_2[5]) / fVar21;
        fVar16 = (fVar22 + param_2[6]) / fVar16;
        fVar21 = (fVar22 + param_2[7]) / fVar21;
      }
    }
    else if (param_5 - 4 < 2) goto LAB_180089a1e;
    param_2[4] = fVar24 - fVar25;
    param_2[5] = fVar23 - fVar26;
    param_2[6] = fVar16 - fVar25;
    param_2[7] = fVar21 - fVar26;
  }
  uVar10 = param_5;
  if (((int)param_5 < 0) && (((byte)param_5 & 0xf) == 2)) {
    FUN_1800abac0(&param_7,param_1,param_4);
    uVar10 = ~(param_7 << 8) & 0x40000000 | (param_7 & 0xfff00) << 10 | param_5 & 0x8003ffff;
  }
  lVar15 = 3;
  if ((int)uVar10 < 0) {
    lVar5 = FUN_18008836c((longlong *)(param_1 + 0x1d0c0),uVar10,*(int *)(param_1 + 0x1cf5c) == 3);
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x1cf70 + (ulonglong)uVar10 * 8);
  }
  uVar17 = 0;
  uVar18 = 0;
  uVar19 = 0;
  uVar20 = 0;
  local_108 = 0;
  uStack_100 = 0;
  if (-1 < (int)uVar10) {
    uVar6 = FUN_18008c730(param_1,local_d8,local_d8 + 1,local_d8 + 2,local_d8 + 3,param_4);
    if ((char)uVar6 == '\0') {
      local_d8[3] = 0;
      local_d8[2] = 0;
      local_d8[1] = 0;
      local_d8[0] = 0;
    }
    if (param_3 == 0) {
      local_d8[4] = *(undefined8 *)(param_1 + 0x1d318);
    }
    else {
      local_d8[4] = 0;
    }
    uVar10 = 7;
    local_b0 = *(undefined8 *)(param_2 + 0x14);
    local_a8 = *(undefined8 *)(param_2 + 0x16);
    uVar17 = extraout_XMM0_Da_00;
    uVar18 = extraout_XMM0_Db_00;
    uVar19 = extraout_XMM0_Dc_00;
    uVar20 = extraout_XMM0_Dd_00;
    goto LAB_180089ca3;
  }
  uVar8 = uVar10 & 0x400;
  uVar10 = uVar10 & 0xf;
  bVar12 = (-(uVar8 != 0) & 2U) + 1;
  if (uVar10 == 2) {
LAB_180089bd2:
    bVar2 = false;
    bVar3 = false;
  }
  else {
    if (uVar10 == 1) {
      bVar3 = true;
      bVar12 = (-(uVar8 != 0) & 2U) + 0xd;
    }
    else {
      if (uVar10 != 0) goto LAB_180089bd2;
      bVar12 = (-(uVar8 != 0) & 2U) + 5;
      bVar3 = false;
    }
    bVar2 = true;
    FUN_18008c730(param_1,&local_108,&uStack_100,&local_f8,auStack_f0,param_4);
    uVar17 = extraout_XMM0_Da;
    uVar18 = extraout_XMM0_Db;
    uVar19 = extraout_XMM0_Dc;
    uVar20 = extraout_XMM0_Dd;
  }
  local_d8[0] = *(undefined8 *)(param_2 + 0x14);
  lVar11 = 1;
  if ((bVar12 & 2) == 0) {
    puVar9 = local_d8 + 1;
    lVar15 = 2;
  }
  else {
    local_d8[1] = *(undefined8 *)(param_2 + 0x16);
    puVar9 = local_d8 + 2;
    lVar11 = 2;
  }
  if (bVar2) {
    *puVar9 = local_108;
    lVar11 = lVar15;
  }
  uVar10 = (uint)lVar11;
  if (bVar3) {
    uVar10 = uVar10 + 1;
    local_d8[lVar11] = uStack_100;
  }
LAB_180089ca3:
  local_f8 = 0;
  auStack_f0[0] = 0;
  local_108 = CONCAT44(uVar18,uVar17);
  uStack_100 = CONCAT44(uVar20,uVar19);
  FUN_1800da6c8(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),4,
                (longlong)&local_108,0);
  if (uVar10 < 0x10) {
    FUN_1800fa68c((undefined1 *)(local_d8 + uVar10),0,(ulonglong)(0x10 - uVar10) << 3);
  }
  FUN_1800da3c0(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),0,0x10,
                (longlong)local_d8);
  piVar13 = (int *)0x0;
  param_2[0x16] = 0.0;
  param_2[0x17] = 0.0;
  param_2[0x14] = 0.0;
  param_2[0x15] = 0.0;
  FUN_1800a9984(param_1,(ulonglong)param_3,0,0);
  FUN_1800d9f1c(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),
                (int *)&DAT_1800fd370,piVar13,-1,'\0');
  piVar13 = (int *)&DAT_1800fd478;
  if (*(longlong *)(param_2 + 0xc) != 0) {
    piVar13 = (int *)&DAT_1800fd510;
  }
  uVar6 = 0;
  FUN_1800d9ff0(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),piVar13,0);
  puVar14 = &DAT_1800fd4e8;
  FUN_1800da174(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),
                (uint *)&DAT_1800fd4e8);
  puVar7 = (uint *)&DAT_1800fd4b0;
  if (param_6 != '\0') {
    puVar7 = (uint *)&DAT_1800fd330;
  }
  FUN_1800da2a4(*(longlong *)(param_1 + 0x1cf60),(ulonglong)*(uint *)(param_1 + 0x68),puVar14,uVar6,
                puVar7);
  param_5 = CONCAT31(param_5._1_3_,1);
  FUN_1800892c0(param_1,param_2,lVar5,(int)uVar6,param_5);
  return;
}

