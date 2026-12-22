/*
 * FUN_10025f40 at 10025f40
 * undefined FUN_10025f40(void)
 * Address ranges: 10025f40-10026a5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10025f40(int param_1,int param_2,uint param_3,uint param_4,uint param_5,float param_6,
                 uint param_7,undefined4 param_8,int param_9,undefined4 param_10,int param_11,
                 undefined4 param_12,byte param_13)

{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  char cVar9;
  bool bVar10;
  int *piVar11;
  bool bVar12;
  undefined1 uVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  uint uVar22;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *pcVar23;
  float fVar24;
  uint uVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  ulonglong local_108;
  uint *local_100;
  float *local_fc;
  int *local_f8;
  int local_f4;
  uint local_f0;
  int local_ec;
  code *local_e8;
  undefined8 local_e0;
  uint *local_d8;
  float local_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  uint local_a8;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  uint uStack_88;
  float fStack_84;
  float local_80;
  undefined4 uStack_7c;
  uint local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  float fStack_58;
  undefined4 uStack_54;
  ulonglong local_50;
  
  piVar1 = (int *)(param_1 + 0x138);
  iVar16 = *piVar1;
  local_108 = CONCAT44(local_108._4_4_,param_8);
  local_e0 = CONCAT44(local_e0._4_4_,
                      (uint)(*(char *)(*(int *)(iVar16 + 0x3680) + *(int *)(iVar16 + 0x3684) * 0x18
                                      + 0x530) != '\0' && param_9 != 0));
  iVar15 = param_1 + param_2 * 0x120;
  iVar20 = *(int *)(iVar16 + 0x3688);
  local_ec = iVar15 + 0x140;
  local_f8 = piVar1;
  local_f4 = param_1;
  local_f0 = param_3;
  local_a8 = param_7;
  local_a0 = param_6;
  local_78 = param_5;
  uVar13 = FUN_10013f10(iVar16);
  piVar11 = local_f8;
  *(undefined1 *)(*piVar1 + 0x3734) = uVar13;
  cVar9 = *(char *)(iVar15 + 0x1bc);
  if ((((cVar9 == '\0') ||
       (*(char *)(*(int *)(*piVar1 + 0x3680) + *(int *)(*piVar1 + 0x3684) * 0x18 + 0x531) == '\0'))
      || (*(char *)(iVar15 + 0x188) == '\0')) || (bVar10 = true, *(int *)(iVar15 + 0x210) == -1)) {
    bVar10 = false;
  }
  puVar7 = (uint *)(iVar20 + 0x1344);
  local_e8 = (code *)(iVar15 + 0x188);
  iVar16 = 0x148;
  if (cVar9 != '\0') {
    iVar16 = 0x14c;
  }
  puVar2 = (uint *)(iVar15 + 0x160);
  *(undefined4 *)(*local_f8 + 0x2e64) = *(undefined4 *)(iVar15 + iVar16);
  local_70 = 0;
  local_fc = (float *)(iVar15 + 0x164);
  local_68 = CONCAT44((float)(uint)*local_fc,(float)*puVar2);
  local_60 = 0x3f80000000000000;
  local_100 = puVar2;
  local_d8 = puVar7;
  FUN_10072110(*puVar7,1,&local_70);
  local_90 = 0;
  uStack_88 = *puVar2;
  fStack_84 = *local_fc;
  FUN_10072000(*puVar7,1,&local_90);
  *(float *)(*piVar11 + 0x2dc0) = (float)*puVar2;
  *(float *)(*piVar11 + 0x2dc4) = (float)(uint)*local_fc;
  uVar14 = FUN_10015b80(iVar20 + 0x1640,&DAT_100a9f80);
  *(undefined4 *)(*piVar11 + 0x36d8) = uVar14;
  uVar14 = FUN_10015eb8(iVar20 + 0x1630,&DAT_100a9e80);
  *(undefined4 *)(*piVar11 + 0x36e4) = uVar14;
  uVar14 = FUN_100158a0(iVar20 + 0x1660,&DAT_100a9ee0);
  *(undefined4 *)(*piVar11 + 0x36e0) = uVar14;
  piVar1 = (int *)(iVar15 + 0x1fc);
  piVar3 = (int *)(iVar15 + 0x1f8);
  *(undefined1 *)(*piVar11 + 0x3736) = 1;
  if (*piVar3 != *piVar1) {
    FUN_10070918(*puVar7,*piVar1,0,0,0x1000);
    FUN_10070918(*puVar7,*piVar3,0,0,0x2000);
    FUN_10072260(*puVar7,*piVar1,0,*piVar3,0,*(undefined4 *)(iVar15 + 0x144));
  }
  fVar24 = *local_fc;
  fVar27 = (float)*(uint *)(iVar15 + 0x168) / (float)*local_100;
  bVar12 = *(int *)(iVar15 + 0x1a0) == 1;
  uVar8 = param_4;
  if (bVar12) {
    uVar8 = (int)fVar24 - param_4;
  }
  fStack_94 = (float)*(uint *)(iVar15 + 0x16c) / (float)(uint)fVar24;
  local_d0 = (float)local_f0;
  fStack_cc = (float)param_4;
  local_c8 = CONCAT44((float)(uint)local_a0,(float)local_78);
  if (bVar12) {
    local_a0 = (float)((int)fVar24 - (int)local_a0);
  }
  fStack_9c = (float)uVar8 * fStack_94;
  local_98 = (float)local_78 * fVar27;
  iVar16 = 0x23c;
  if (cVar9 == '\0') {
    iVar16 = 0x21c;
  }
  fStack_94 = (float)(uint)local_a0 * fStack_94;
  if (bVar10) {
    uVar14 = *(undefined4 *)(iVar15 + 0x20c);
  }
  else {
    uVar14 = 0;
  }
  iVar20 = local_f4;
  if (*local_e8 != (code)0x0) {
    iVar20 = 0x5c;
    if (!bVar10) {
      iVar20 = 4;
    }
    iVar20 = iVar20 + local_f4;
  }
  iVar21 = 0x240;
  if (cVar9 == '\0') {
    iVar21 = 0x220;
  }
  local_a0 = local_d0 * fVar27;
  FUN_10023250(local_f4,&local_d0,&local_a0,*(undefined4 *)(iVar20 + 0x920),*piVar1,uVar14,
               *(undefined4 *)(iVar16 + iVar15),*(undefined4 *)(iVar21 + iVar15),0);
  if ((float)local_e0 != 0.0) {
    FUN_10070918(*local_d8,*(undefined4 *)(iVar16 + iVar15),0,0,0);
    uVar17 = FUN_10070a40(*(undefined4 *)(*(int *)(*local_f8 + 0x3688) + 0x1344));
    *(undefined8 *)(iVar15 + 0x1f0) = uVar17;
  }
  piVar1 = local_f8;
  FUN_10070880(*(int *)(*(int *)(*local_f8 + 0x3688) + 0x1344) + 4,0);
  uVar8 = local_a8;
  uStack_7c = 1;
  uVar19 = (uint)local_108;
  uVar22 = (uint)param_13;
  *(undefined1 *)(*piVar1 + 0x2da9) = 1;
  *(undefined1 *)(*piVar1 + 0x2da8) = 1;
  *(undefined1 *)(*piVar1 + 0x2daa) = 1;
  *(undefined1 *)(*piVar1 + 0x2dab) = 1;
  *(undefined1 *)(*piVar1 + 0x3651) = 1;
  fVar27 = *local_fc;
  uVar25 = *local_100;
  auVar28 = FUN_100292b0(local_a8,local_108 & 0xffffffff,*local_100,fVar27,param_11);
  fStack_84 = (float)uVar25;
  local_e0 = auVar28._0_8_;
  local_90 = 0;
  fVar24 = auVar28._4_4_;
  uStack_88 = 0;
  fVar26 = auVar28._12_4_;
  *(int *)(iVar15 + 0x184) = *(int *)(iVar15 + 0x184) + ((uint)((int)fVar26 - (int)fVar24) >> 4);
  local_f0 = uVar22 * 2 + 2;
  param_11 = local_f0 * param_11;
  uVar25 = auVar28._8_4_;
  local_80 = fVar27;
  if ((uVar8 < uVar19) &&
     (local_90 = (ulonglong)(uint)fVar24 << 0x20, local_80 = fVar26, uVar25 != 0)) {
    local_80 = (float)((int)fVar26 + 1);
  }
  iVar16 = iVar15 + uVar22 * 0x20;
  pfVar4 = (float *)(iVar16 + 0x21c);
  iVar20 = *(int *)(*local_f8 + 0x3680);
  local_108._0_4_ = (uint *)iVar16;
  if (((*(char *)(iVar20 + *(int *)(*local_f8 + 0x3684) * 0x18 + 0x530) == '\0') || (param_9 == 0))
     || (uVar18 = FUN_1006a310(*(undefined4 *)(iVar20 + 0x176c0),*pfVar4), (uVar18 & 1) == 0)) {
    piVar1 = local_f8;
    local_d0 = *pfVar4;
    puVar5 = (undefined4 *)((int)(uint *)local_108 + 0x224);
    local_68 = 0;
    uStack_c0 = 0;
    fStack_cc = 0.0;
    uStack_b0 = 0;
    local_b8 = 0;
    local_70 = CONCAT44(1,*puVar5);
    puVar6 = (undefined4 *)((int)(uint *)local_108 + 0x234);
    local_c8 = 0;
    local_108._0_4_ = (uint *)((int)(uint *)local_108 + 0x238);
    local_60 = CONCAT44(*local_100,*puVar6);
    _fStack_58 = CONCAT44(1,*local_fc);
    local_50 = (ulonglong)*(uint *)local_108;
    FUN_10070918(*(undefined4 *)(*(int *)(*local_f8 + 0x3688) + 0x1344),local_d0,0,0,0x800);
    FUN_10070918(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1344),*puVar5,0,1,0x400);
    FUN_10072420(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1344),&local_70,0,local_90._4_4_,0,
                 &local_d0,&local_90);
    FUN_10070918(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1344),*puVar5,0,1,0);
    uVar17 = FUN_10070a40(*(undefined4 *)(*(int *)(*piVar1 + 0x3688) + 0x1344));
    *(undefined8 *)(iVar15 + 0x1f0) = uVar17;
    FUN_100246c0(local_f4,local_ec,param_13);
    puVar7 = (uint *)local_108;
    if (param_9 == 0) {
      return;
    }
    local_ec = 0;
    local_a0 = (float)(*(uint *)local_108 * local_90._4_4_);
    fStack_9c = (float)(*(uint *)local_108 * (int)local_80);
    local_e8 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar16 = (*extraout_w11_04)(uVar14,0,&local_a0,&local_ec);
    if (iVar16 < 0) {
      return;
    }
    local_d8 = puVar7;
    iVar16 = local_ec + *puVar7 * (int)fVar24;
    if ((float)local_e0 != 0.0) {
      local_108._0_4_ = (uint *)iVar16;
      FUN_1008d9a0(local_a8 + param_9,iVar16 + (int)(float)local_e0 * local_f0,
                   (*(int *)(iVar15 + 0x160) - (int)(float)local_e0) * local_f0);
      fVar24 = (float)((int)fVar24 + 1);
      iVar16 = *puVar7 + (int)(uint *)local_108;
    }
    puVar7 = local_d8;
    uVar8 = local_f0;
    param_9 = param_9 + (int)fVar24 * param_11;
    if ((uint)fVar24 <= (uint)fVar26) {
      local_e0 = CONCAT44(local_e0._4_4_,puVar5);
      local_108 = CONCAT44(local_108._4_4_,iVar15 + 0x160);
      do {
        uVar22 = uVar25;
        if (fVar24 != fVar26) {
          uVar22 = *(uint *)local_108;
        }
        FUN_1008d9a0(param_9,iVar16,uVar8 * uVar22);
        fVar24 = (float)((int)fVar24 + 1);
        param_9 = param_9 + param_11;
        iVar16 = *puVar7 + iVar16;
      } while ((uint)fVar24 <= (uint)fVar26);
    }
    local_108 = 0;
    uVar14 = (*local_e8)();
    pcVar23 = extraout_w11_05;
  }
  else {
    FUN_100246c0(local_f4,local_ec,param_13);
    pcVar23 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar15 = (*extraout_w11)(uVar14,0,0,0);
    if (iVar15 < 0) {
      return;
    }
    fVar27 = fVar24;
    if ((float)local_e0 != 0.0) {
      local_d0 = (float)local_e0;
      uVar8 = uVar25;
      if (fVar26 != fVar24) {
        uVar8 = *local_100;
      }
      local_c8 = (ulonglong)uVar8 << 0x20;
      fVar27 = (float)((int)fVar24 + 1);
      uStack_c0 = CONCAT44(1,fVar27);
      fStack_cc = fVar24;
      auVar29 = (*pcVar23)(*pfVar4,param_9 + (int)fVar24 * param_11 +
                                   (int)(float)local_e0 * local_f0);
      (*extraout_w11_00)(auVar29._0_8_ & 0xffffffff,auVar29._8_8_,param_11,0,0,&local_d0);
    }
    puVar7 = local_100;
    if ((uint)fVar27 <= (uint)fVar26) {
      local_d0 = 0.0;
      local_c8 = (ulonglong)*local_100 << 0x20;
      fVar24 = fVar26;
      if (uVar25 == *local_100) {
        fVar24 = (float)((int)fVar26 + 1);
      }
      uStack_c0 = CONCAT44(1,fVar24);
      fStack_cc = fVar27;
      auVar29 = (*pcVar23)(*pfVar4,param_9 + (int)fVar27 * param_11);
      (*extraout_w11_01)(auVar29._0_8_ & 0xffffffff,auVar29._8_8_,param_11,0,0,&local_d0);
      fVar24 = fVar26;
      if (((uVar25 != *puVar7) ||
          (fVar24 = (float)((int)fVar26 + 1), fVar26 == (float)((int)fVar26 + 1))) && (uVar25 != 0))
      {
        local_d0 = 0.0;
        uStack_c0 = CONCAT44(1,(int)fVar26 + 1);
        local_c8 = auVar28._8_8_ << 0x20;
        fStack_cc = fVar24;
        auVar28 = (*pcVar23)(*pfVar4,param_9 + (int)fVar24 * param_11);
        (*extraout_w11_02)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_,param_11,0,0,&local_d0);
      }
    }
    local_108 = 0;
    uVar14 = (*pcVar23)();
    pcVar23 = extraout_w11_03;
  }
  (*pcVar23)(uVar14,0,&local_108);
  return;
}

