/*
 * FUN_1001cc70 at 1001cc70
 * undefined FUN_1001cc70(void)
 * Address ranges: 1001cc70-1001d53b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001cc70(int param_1,float *param_2,int param_3,int param_4,uint param_5,
                 undefined8 *param_6,undefined4 param_7,int *param_8,char param_9,
                 undefined4 param_10,char param_11,undefined4 param_12,char param_13,
                 undefined4 param_14,char param_15)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint *puVar4;
  float *pfVar5;
  float fVar6;
  int iVar7;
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
  code *extraout_w11_15;
  code *pcVar12;
  float extraout_s0;
  float local_100;
  float local_fc;
  float local_f8;
  float *local_f4;
  float *local_f0;
  float *local_ec;
  int local_e8;
  int local_e4;
  int *local_e0;
  float *local_dc;
  undefined4 local_d8 [2];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [32];
  int local_90;
  undefined1 auStack_78 [32];
  int local_58;
  
  pcVar12 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_ec = (float *)(param_5 & 0xff);
  if (param_6 == (undefined8 *)0x0) {
    iVar7 = (int)param_2[3];
    iVar11 = (int)param_2[2];
    if (param_2[2] - (float)iVar11 != 0.0) {
      iVar11 = iVar11 + 1;
    }
    if (param_2[3] - (float)iVar7 != 0.0) {
      iVar7 = iVar7 + 1;
    }
    local_d0 = CONCAT44((int)param_2[1],(int)*param_2);
    uStack_c8 = CONCAT44(iVar7,iVar11);
  }
  else {
    uStack_c8 = param_6[1];
    local_d0 = *param_6;
  }
  bVar1 = true;
  local_e0 = param_8;
  local_d8[0] = param_7;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_f8 = (float)(*extraout_w11)(param_4);
  (*pcVar12)();
  local_100 = (float)(*extraout_w11_00)(param_4);
  (*pcVar12)();
  local_f0 = (float *)(*extraout_w11_01)(param_3);
  (*pcVar12)();
  uVar8 = (*extraout_w11_02)(param_3);
  iVar11 = 0;
  local_fc = extraout_s0;
  uVar9 = FUN_1000ce90(uVar8,param_3,param_4);
  if ((uVar9 & 1) == 0) {
    local_e8 = param_3 + 0x48;
    local_e4 = 0;
    iVar7 = param_4 + 0x48;
LAB_1001cf04:
    pfVar5 = param_2 + 0xc;
    (*pcVar12)();
    (*extraout_w11_05)(param_4,*extraout_w8,*pfVar5,1);
  }
  else {
    local_f4 = (float *)0x1;
    (*pcVar12)();
    cVar2 = (*extraout_w11_03)(param_4);
    if (cVar2 == '\0') {
      iVar7 = 0x48;
    }
    else {
      FUN_1002bb70(param_4,param_2[0xb],param_2[0xc]);
      local_f4 = (float *)0x0;
      iVar7 = 0x13c;
      local_100 = 1.0;
      local_f8 = 1.0;
    }
    iVar7 = iVar7 + param_4;
    (*pcVar12)();
    cVar2 = (*extraout_w11_04)(param_3);
    bVar1 = cVar2 == '\0';
    if (bVar1) {
      local_e8 = 0x48;
      iVar11 = 0;
    }
    else {
      FUN_1002bb70(param_3,param_2[8],param_2[9]);
      local_e8 = 0x13c;
      local_fc = 1.0;
      local_f0 = (float *)0x3f800000;
      iVar11 = param_3;
    }
    local_e8 = local_e8 + param_3;
    local_e4 = 1;
    if (local_f4 != (float *)0x0) goto LAB_1001cf04;
  }
  if (bVar1) {
    pfVar5 = param_2 + 9;
    pfVar10 = param_2 + 8;
    (*pcVar12)();
    (*extraout_w11_06)(param_3,*pfVar10,*pfVar5,0);
  }
  local_dc = param_2 + 4;
  *(ulonglong *)(param_2 + 2) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20) * local_fc,
                (float)*(undefined8 *)(param_2 + 2) * (float)local_f0);
  *(ulonglong *)param_2 =
       CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) * local_fc,
                (float)*(undefined8 *)param_2 * (float)local_f0);
  *(ulonglong *)(param_2 + 6) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) * local_100,
                (float)*(undefined8 *)(param_2 + 6) * local_f8);
  *(ulonglong *)local_dc =
       CONCAT44((float)((ulonglong)*(undefined8 *)local_dc >> 0x20) * local_100,
                (float)*(undefined8 *)local_dc * local_f8);
  uVar3 = (*pcVar12)();
  (*extraout_w11_07)(uVar3,auStack_78);
  if (*(int *)(param_4 + 0x34) - 3U < 3) {
    uVar9 = FUN_1001bf00(param_1,param_2,param_3,param_4);
    if ((uVar9 & 1) == 0) {
      return;
    }
    param_2 = param_2 + 10;
    (*pcVar12)();
    uVar9 = (ulonglong)(uint)*param_2;
    pcVar12 = extraout_w11_08;
    goto LAB_1001d510;
  }
  FUN_10035b08(param_1,*(undefined4 *)(param_4 + 0x1c),local_d8[0],local_e0,param_9,
               *(undefined1 *)(param_1 + 0xcf18),param_11,param_13,param_15);
  local_f4 = (float *)(local_e8 + 0xc);
  uVar3 = (*pcVar12)();
  (*extraout_w11_09)(uVar3,auStack_b0);
  if (local_e4 == 0) {
    if (local_58 == 0x3c) {
      FUN_1001f7a0(param_1,1,*(undefined4 *)(param_4 + 8));
    }
    if ((((uint)local_ec & 1) == 0) && (local_90 == 0x3c)) {
      FUN_1001f7a0(param_1,2,*(undefined4 *)(param_3 + 8));
    }
  }
  (*pcVar12)();
  puVar4 = (uint *)(*extraout_w11_10)(param_4,&local_ec);
  FUN_10035d70(param_1,&local_100,*(undefined4 *)(param_4 + 0x1c),*(undefined4 *)(param_3 + 0x1c),
               local_58,local_90,*puVar4 >> 0x14 & 3,param_11,param_13);
  local_ec = (float *)(iVar7 + 0xc);
  fVar6 = *local_ec;
  local_f8 = *(float *)(local_e8 + 0x10);
  if (local_f8 == 0.0) {
    local_f8 = *local_f4;
  }
  local_e0 = (int *)(param_1 + 0xcf24);
  FUN_1007e6f0(*(undefined4 *)(*local_e0 + 0x1618),&local_fc,*(undefined4 *)(iVar7 + 0x18),0);
  if ((local_100 == 1.12104e-44) &&
     (*local_ec != *local_f4 && ((param_9 == '\0' && param_15 == '\0') && param_11 == param_13))) {
LAB_1001d244:
    if (param_11 == '\0') {
      local_100 = 5.60519e-45;
    }
    else {
      local_100 = 8.40779e-45;
    }
    if (*(int *)(param_4 + 0x24) != 1) {
      local_100 = (float)((int)local_100 + 1);
    }
LAB_1001d26c:
    (*pcVar12)();
    fVar6 = (float)(*extraout_w11_12)(param_4);
    local_ec = *(float **)(*local_e0 + 0x1618);
    (*pcVar12)();
    uVar3 = (*extraout_w11_13)(param_4,0,1);
    pfVar5 = (float *)FUN_1007e6f0(local_ec,local_d8,uVar3,0);
    local_fc = *pfVar5;
    param_2[0x12] = fVar6;
    local_e4 = 1;
  }
  else {
    local_e4 = 0;
    pfVar5 = (float *)FUN_10034710(local_100);
    if (((uint)pfVar5 & 1) != 0) {
      if (extraout_w11_11 == 8) goto LAB_1001d244;
      goto LAB_1001d26c;
    }
  }
  if (((fVar6 == local_f8) && (local_f0 = param_2 + 0xb, *local_f0 == param_2[8])) &&
     (local_f4 = param_2 + 0xc, *local_f4 == param_2[9])) {
    FUN_10036470(*local_dc,param_2[5],param_2[6],param_2[7],pfVar5,auStack_c0);
    if (local_e4 != 0) {
      (*pcVar12)();
      iVar7 = (*extraout_w11_14)(param_4);
    }
    iVar7 = FUN_1001af78(param_1,param_4,iVar7,*local_f0,*local_f4,auStack_c0);
    if (iVar7 == 0) {
      return;
    }
    param_2[0xd] = 0.0;
    *local_f4 = 0.0;
    *local_f0 = 0.0;
    fVar6 = *(float *)(iVar7 + 0xc);
    pfVar5 = (float *)FUN_1007e6f0(*(undefined4 *)(*local_e0 + 0x1618),&local_dc,
                                   *(undefined4 *)(iVar7 + 0x18),0);
    local_fc = *pfVar5;
  }
  param_2[0xe] = local_f8;
  param_2[0x12] = fVar6;
  pfVar5 = (float *)FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x161c),&local_dc,
                                 *(undefined4 *)(local_e8 + 0x1c),param_2[10]);
  param_2[0x10] = *pfVar5;
  param_2[0x14] = local_fc;
  param_2[0x18] = *(float *)(local_e8 + 0x34);
  param_2[0x1a] = *(float *)(local_e8 + 0x34);
  FUN_1001b3b8(param_1,param_2,*(undefined4 *)(param_3 + 0x1c),*(undefined4 *)(param_4 + 0x1c),
               local_100,0,param_11,0);
  if (iVar11 != 0) {
    FUN_1002bd08(iVar11,param_2[10],&local_d0);
    return;
  }
  (*pcVar12)();
  uVar9 = extraout_x1 & 0xffffffff;
  pcVar12 = extraout_w11_15;
LAB_1001d510:
  (*pcVar12)(param_3,uVar9,&local_d0);
  return;
}

