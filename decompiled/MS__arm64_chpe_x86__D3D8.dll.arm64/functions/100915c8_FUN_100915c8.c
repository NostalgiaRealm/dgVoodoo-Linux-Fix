/*
 * FUN_100915c8 at 100915c8
 * undefined FUN_100915c8(void)
 * Address ranges: 100915c8-10091e17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_100915c8(int param_1,float *param_2,int param_3,int param_4,uint param_5,
                 undefined8 *param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,
                 undefined4 param_10,char param_11,undefined4 param_12,char param_13,
                 undefined4 param_14,undefined1 param_15)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  uint *puVar6;
  float fVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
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
  float extraout_w11_11;
  code *extraout_w11_12;
  code *extraout_w11_13;
  code *extraout_w11_14;
  code *extraout_w11_15;
  int iVar12;
  float extraout_s0;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_110;
  float local_10c;
  float local_108;
  float *local_104;
  float *local_100;
  float local_fc;
  int local_f8;
  undefined4 *local_f4;
  int local_f0;
  float *local_ec;
  float *local_e8;
  int local_e4;
  int local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  float local_d4;
  int iStack_d0;
  float local_cc;
  int *local_c8;
  int local_c0;
  int iStack_bc;
  int local_b8;
  int iStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  int local_90;
  undefined1 auStack_70 [16];
  int local_60;
  
  local_f4 = (undefined4 *)(param_5 & 0xff);
  local_c8 = (int *)(param_1 + 0x1cf20);
  local_dc = param_7;
  uStack_d8 = param_8;
  FUN_100f6608(*local_c8,param_2,param_1);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_6 == (undefined8 *)0x0) {
    iVar12 = (int)param_2[3];
    iVar11 = (int)param_2[2];
    if (param_2[2] - (float)iVar11 != 0.0) {
      iVar11 = iVar11 + 1;
    }
    if (param_2[3] - (float)iVar12 != 0.0) {
      iVar12 = iVar12 + 1;
    }
    local_b0 = CONCAT44((int)param_2[1],(int)*param_2);
    uStack_a8 = CONCAT44(iVar12,iVar11);
  }
  else {
    uStack_a8 = param_6[1];
    local_b0 = *param_6;
  }
  bVar1 = true;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  local_110 = (float)(*extraout_w11)(param_4);
  (*pcVar2)();
  local_10c = (float)(*extraout_w11_00)(param_4);
  (*pcVar2)();
  local_fc = (float)(*extraout_w11_01)(param_3);
  (*pcVar2)();
  uVar8 = (*extraout_w11_02)(param_3);
  local_ec = param_2 + 0xb;
  local_f8 = 0;
  local_d4 = *local_ec;
  iStack_d0 = *(int *)(param_4 + 0x2c);
  local_e8 = param_2 + 10;
  local_cc = *local_e8;
  local_104 = param_2 + 9;
  local_100 = param_2 + 8;
  iVar11 = param_3 + 0x48;
  local_e0 = (int)*local_100 + (int)*local_104 * *(int *)(param_3 + 0x2c);
  iVar12 = param_4 + 0x48;
  local_108 = extraout_s0;
  uVar9 = FUN_10090930(uVar8,param_3,param_4);
  if ((uVar9 & 1) == 0) {
    local_e4 = 0;
LAB_100918a0:
    (*pcVar2)();
    (*extraout_w11_05)(param_4,*local_e8,*local_ec,1);
  }
  else {
    local_f0 = 1;
    (*pcVar2)();
    cVar3 = (*extraout_w11_03)(param_4);
    if (cVar3 != '\0') {
      FUN_1009d150(param_4,*local_e8,*local_ec);
      iVar12 = param_4 + 0xe8;
      local_f0 = 0;
      local_110 = 1.0;
      local_10c = 1.0;
    }
    (*pcVar2)();
    cVar3 = (*extraout_w11_04)(param_3);
    bVar1 = cVar3 == '\0';
    if (!bVar1) {
      local_f8 = param_3;
      FUN_1009d150(param_3,*local_100,*local_104);
      iVar11 = param_3 + 0xe8;
      local_108 = 1.0;
      local_fc = 1.0;
    }
    local_e4 = 1;
    if (local_f0 != 0) goto LAB_100918a0;
  }
  if (bVar1) {
    (*pcVar2)();
    (*extraout_w11_06)(param_3,*local_100,*local_104,0);
  }
  *(ulonglong *)(param_2 + 2) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 2) >> 0x20) * local_108,
                (float)*(undefined8 *)(param_2 + 2) * local_fc);
  *(ulonglong *)param_2 =
       CONCAT44((float)((ulonglong)*(undefined8 *)param_2 >> 0x20) * local_108,
                (float)*(undefined8 *)param_2 * local_fc);
  uVar8 = *(undefined8 *)(param_2 + 4);
  *(ulonglong *)(param_2 + 6) =
       CONCAT44((float)((ulonglong)*(undefined8 *)(param_2 + 6) >> 0x20) * local_10c,
                (float)*(undefined8 *)(param_2 + 6) * local_110);
  *(ulonglong *)(param_2 + 4) =
       CONCAT44((float)((ulonglong)uVar8 >> 0x20) * local_10c,(float)uVar8 * local_110);
  local_110 = *(float *)(iVar12 + 0x10);
  if (local_110 == 0.0) {
    local_110 = *(float *)(iVar12 + 0xc);
  }
  uVar5 = (*pcVar2)();
  (*extraout_w11_07)(uVar5,auStack_70);
  if (*(int *)(param_4 + 0x34) - 3U < 3) {
    bVar4 = FUN_10090788(param_1,param_2,param_3,param_4);
    if ((bVar4 & 1) != 0) {
      (*pcVar2)();
      (*extraout_w11_08)(param_3,local_e0,&local_b0);
    }
    goto LAB_10091ddc;
  }
  local_100 = (float *)(iVar11 + 0xc);
  uVar5 = (*pcVar2)();
  (*extraout_w11_09)(uVar5,auStack_a0);
  local_104 = (float *)(param_4 + 0x1c);
  FUN_100bdab8(param_1,*local_104,local_dc,uStack_d8,param_9,*(undefined1 *)(param_1 + 0x1cf18),
               param_11,param_13,param_15);
  if (local_e4 == 0) {
    if (local_60 == 0x3c) {
      FUN_10095700(param_1,1,*(undefined4 *)(param_4 + 8));
    }
    if ((((uint)local_f4 & 1) == 0) && (local_90 == 0x3c)) {
      FUN_10095700(param_1,2,*(undefined4 *)(param_3 + 8));
    }
  }
  (*pcVar2)();
  puVar6 = (uint *)(*extraout_w11_10)(param_4,&local_dc);
  local_f4 = (undefined4 *)(param_3 + 0x1c);
  FUN_100bde30(param_1,&local_10c,*local_104,*local_f4,local_60,local_90,*puVar6 >> 0x14 & 3,
               param_11,param_13);
  uVar9 = (ulonglong)(uint)local_10c;
  fVar7 = *(float *)(iVar12 + 0x14);
  local_108 = fVar7;
  if ((local_10c == 1.12104e-44) && (*(float *)(iVar12 + 0xc) != *local_100 && param_11 == param_13)
     ) {
LAB_10091b80:
    local_10c = 5.60519e-45;
    if (*(int *)(param_4 + 0x24) != 1) {
      local_10c = 7.00649e-45;
    }
LAB_10091b98:
    (*pcVar2)();
    fVar7 = (float)(*extraout_w11_12)(param_4,0);
    uVar9 = (ulonglong)(uint)local_10c;
    param_2[0xf] = local_110;
    fVar13 = fVar7;
    local_108 = fVar7;
  }
  else {
    uVar10 = FUN_100bc610(local_10c);
    fVar13 = extraout_w11_11;
    if ((uVar10 & 1) != 0) {
      if ((int)uVar9 == 8) goto LAB_10091b80;
      goto LAB_10091b98;
    }
  }
  if (fVar13 != 0.0) {
    bVar4 = 1;
    if (*(float *)(iVar12 + 0xc) == *local_100) {
      local_110 = 0.0;
      (*pcVar2)();
      (*extraout_w11_13)(fVar7,&local_110);
      fVar16 = param_2[7];
      fVar15 = param_2[6];
      fVar14 = param_2[5];
      fVar13 = param_2[4];
      local_c0 = (int)fVar15;
      if (fVar13 <= fVar15) {
        local_c0 = (int)fVar13;
      }
      iStack_bc = (int)fVar16;
      if (fVar14 <= fVar16) {
        iStack_bc = (int)fVar14;
      }
      local_b8 = (int)fVar13;
      if (fVar13 <= fVar15) {
        local_b8 = (int)fVar15;
      }
      iStack_b4 = (int)fVar14;
      if (fVar14 <= fVar16) {
        iStack_b4 = (int)fVar16;
      }
      (*(code *)PTR_FUN_10154208)(&local_c0,2,2);
      bVar4 = FUN_1008d7d0(param_1,local_110,fVar7,param_2 + 0xf,&local_108,param_2[10],
                           (int)local_cc + (int)local_d4 * iStack_d0,&local_c0);
      uVar5 = (*pcVar2)();
      (*extraout_w11_14)(uVar5);
      uVar9 = (ulonglong)(uint)local_10c;
      param_2[10] = 0.0;
      param_2[0xb] = 0.0;
      fVar7 = local_108;
    }
    iVar12 = local_e0;
    if ((bVar4 != 0) && (*(int *)(*(int *)(iVar11 + 0x18) + local_e0 * 0x1c) != 0)) {
      param_2[0xc] = *(float *)(iVar11 + 0xc);
      param_2[0xd] = *(float *)(*(int *)(iVar11 + 0x18) + local_e0 * 0x1c);
      param_2[0x10] = fVar7;
      FUN_1008dac8(param_1,param_2,*local_f4,*local_104,uVar9 & 0xffffffff,param_11,0);
      if (local_f8 == 0) {
        (*pcVar2)();
        (*extraout_w11_15)(param_3,iVar12,&local_b0);
      }
      else {
        FUN_1009d310(local_f8,iVar12,&local_b0);
      }
      goto LAB_10091ddc;
    }
  }
  bVar4 = 0;
LAB_10091ddc:
  (*(code *)PTR_FUN_101540c0)(*local_c8 + 0x4a0);
  return bVar4;
}

