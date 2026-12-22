/*
 * FUN_100a26c8 at 100a26c8
 * undefined FUN_100a26c8(void)
 * Address ranges: 100a26c8-100a2e4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a26c8(int param_1,float *param_2,int param_3,int param_4,uint param_5,
                 undefined8 *param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
                 undefined4 param_10,char param_11,undefined4 param_12,char param_13,
                 undefined4 param_14,undefined1 param_15)

{
  int *piVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong extraout_x1;
  float *pfVar10;
  undefined4 *extraout_w8;
  int iVar11;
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
  int extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *pcVar12;
  int iVar13;
  float extraout_s0;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float *local_e0;
  int local_dc;
  float *local_d8;
  float local_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [32];
  int local_90;
  undefined1 auStack_78 [32];
  int local_58;
  
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_e0 = (float *)(param_5 & 0xff);
  if (param_6 == (undefined8 *)0x0) {
    iVar13 = (int)param_2[3];
    iVar11 = (int)param_2[2];
    if (param_2[2] - (float)iVar11 != 0.0) {
      iVar11 = iVar11 + 1;
    }
    if (param_2[3] - (float)iVar13 != 0.0) {
      iVar13 = iVar13 + 1;
    }
    local_c0 = CONCAT44((int)param_2[1],(int)*param_2);
    uStack_b8 = CONCAT44(iVar13,iVar11);
  }
  else {
    uStack_b8 = param_6[1];
    local_c0 = *param_6;
  }
  bVar2 = true;
  local_d0 = param_8;
  uStack_cc = param_7;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_f0 = (float)(*extraout_w11)(param_4);
  (*pcVar12)();
  local_e8 = (float)(*extraout_w11_00)(param_4);
  (*pcVar12)();
  local_e4 = (float)(*extraout_w11_01)(param_3);
  (*pcVar12)();
  uVar8 = (*extraout_w11_02)(param_3);
  iVar11 = 0;
  uVar9 = FUN_10090930(uVar8,param_3,param_4);
  local_ec = extraout_s0;
  if ((uVar9 & 1) == 0) {
    local_dc = param_3 + 0x48;
    local_d4 = 0.0;
    iVar13 = param_4 + 0x48;
LAB_100a295c:
    pfVar7 = param_2 + 0xc;
    (*pcVar12)();
    (*extraout_w11_05)(param_4,*extraout_w8,*pfVar7,1);
  }
  else {
    local_d8 = (float *)0x1;
    (*pcVar12)();
    cVar3 = (*extraout_w11_03)(param_4);
    if (cVar3 == '\0') {
      iVar13 = 0x48;
    }
    else {
      FUN_100b27d0(param_4,param_2[0xb],param_2[0xc]);
      local_d8 = (float *)0x0;
      iVar13 = 0x13c;
      local_e8 = 1.0;
      local_f0 = 1.0;
    }
    iVar13 = iVar13 + param_4;
    (*pcVar12)();
    cVar3 = (*extraout_w11_04)(param_3);
    bVar2 = cVar3 == '\0';
    if (bVar2) {
      local_dc = 0x48;
      iVar11 = 0;
    }
    else {
      FUN_100b27d0(param_3,param_2[8],param_2[9]);
      local_dc = 0x13c;
      local_ec = 1.0;
      local_e4 = 1.0;
      iVar11 = param_3;
    }
    local_dc = local_dc + param_3;
    local_d4 = 1.4013e-45;
    if (local_d8 != (float *)0x0) goto LAB_100a295c;
  }
  if (bVar2) {
    pfVar7 = param_2 + 9;
    pfVar10 = param_2 + 8;
    (*pcVar12)();
    (*extraout_w11_06)(param_3,*pfVar10,*pfVar7,0);
  }
  *(ulonglong *)(param_2 + 2) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20) * local_ec,
                (float)*(undefined8 *)(param_2 + 2) * local_e4);
  *(ulonglong *)param_2 =
       CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) * local_ec,
                (float)*(undefined8 *)param_2 * local_e4);
  uVar8 = *(undefined8 *)(param_2 + 4);
  *(ulonglong *)(param_2 + 6) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) * local_e8,
                (float)*(undefined8 *)(param_2 + 6) * local_f0);
  *(ulonglong *)(param_2 + 4) =
       CONCAT44((float)((ulonglong)uVar8 >> 0x20) * local_e8,(float)uVar8 * local_f0);
  uVar4 = (*pcVar12)();
  (*extraout_w11_07)(uVar4,auStack_78);
  if (*(int *)(param_4 + 0x34) - 3U < 3) {
    uVar9 = FUN_100a1a88(param_1,param_2,param_3,param_4);
    if ((uVar9 & 1) == 0) {
      return;
    }
    param_2 = param_2 + 10;
    (*pcVar12)();
    uVar9 = (ulonglong)(uint)*param_2;
    pcVar12 = extraout_w11_08;
    goto LAB_100a2e20;
  }
  FUN_100bdab8(param_1,*(undefined4 *)(param_4 + 0x1c),uStack_cc,local_d0,param_9,
               *(undefined1 *)(param_1 + 0x1cf18),param_11,param_13,param_15);
  local_d8 = (float *)(local_dc + 0xc);
  uVar4 = (*pcVar12)();
  (*extraout_w11_09)(uVar4,auStack_b0);
  if (local_d4 == 0.0) {
    if (local_58 == 0x3c) {
      FUN_100a5ad0(param_1,1,*(undefined4 *)(param_4 + 8));
    }
    if ((((uint)local_e0 & 1) == 0) && (local_90 == 0x3c)) {
      FUN_100a5ad0(param_1,2,*(undefined4 *)(param_3 + 8));
    }
  }
  (*pcVar12)();
  puVar5 = (uint *)(*extraout_w11_10)(param_4,&local_e0);
  FUN_100bde30(param_1,&local_e8,*(undefined4 *)(param_4 + 0x1c),*(undefined4 *)(param_3 + 0x1c),
               local_58,local_90,*puVar5 >> 0x14 & 3,param_11,param_13);
  local_e0 = (float *)(iVar13 + 0xc);
  local_f0 = *local_e0;
  local_d4 = *(float *)(local_dc + 0x10);
  if (local_d4 == 0.0) {
    local_d4 = *local_d8;
  }
  piVar1 = (int *)(param_1 + 0x1cf24);
  FUN_100f9c00(*(undefined4 *)(*piVar1 + 0x1618),&local_e4,*(undefined4 *)(iVar13 + 0x18),0);
  if ((local_e8 == 1.12104e-44) && (*local_e0 != *local_d8 && param_11 == param_13)) {
LAB_100a2c84:
    if (param_11 == '\0') {
      local_e8 = 5.60519e-45;
    }
    else {
      local_e8 = 8.40779e-45;
    }
    if (*(int *)(param_4 + 0x24) != 1) {
      local_e8 = (float)((int)local_e8 + 1);
    }
LAB_100a2ca8:
    (*pcVar12)();
    local_f0 = (float)(*extraout_w11_12)(param_4);
    uVar4 = *(undefined4 *)(*piVar1 + 0x1618);
    (*pcVar12)();
    uVar6 = (*extraout_w11_13)(param_4,0,1);
    pfVar7 = (float *)FUN_100f9c00(uVar4,&local_e0,uVar6,0);
    local_e4 = *pfVar7;
    param_2[0x12] = local_f0;
  }
  else {
    uVar9 = FUN_100bc610(local_e8);
    if ((uVar9 & 1) != 0) {
      if (extraout_w11_11 == 8) goto LAB_100a2c84;
      goto LAB_100a2ca8;
    }
  }
  param_2[0xe] = local_d4;
  param_2[0x12] = local_f0;
  pfVar7 = (float *)FUN_100f9c00(*(undefined4 *)(*piVar1 + 0x161c),&local_e0,
                                 *(undefined4 *)(local_dc + 0x1c),param_2[10]);
  param_2[0x10] = *pfVar7;
  param_2[0x14] = local_e4;
  param_2[0x18] = *(float *)(local_dc + 0x34);
  param_2[0x1a] = *(float *)(local_dc + 0x34);
  FUN_100a0e88(param_1,param_2,*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_4 + 0x1c),
               local_e8,0,param_11,0);
  if (iVar11 != 0) {
    FUN_100b2968(iVar11,param_2[10],&local_c0);
    return;
  }
  (*pcVar12)();
  uVar9 = extraout_x1 & 0xffffffff;
  pcVar12 = extraout_w11_14;
LAB_100a2e20:
  (*pcVar12)(param_3,uVar9,&local_c0);
  return;
}

