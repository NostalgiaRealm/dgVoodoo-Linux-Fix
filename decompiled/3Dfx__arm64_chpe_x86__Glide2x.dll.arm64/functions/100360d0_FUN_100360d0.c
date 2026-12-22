/*
 * FUN_100360d0 at 100360d0
 * undefined FUN_100360d0(void)
 * Address ranges: 100360d0-10036b37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100360d0(int param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
                 undefined4 *param_6,uint param_7,undefined4 param_8,int param_9,undefined4 param_10
                 ,int param_11,undefined4 param_12,byte param_13)

{
  int *piVar1;
  uint *puVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  char cVar9;
  longlong lVar10;
  bool bVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *pcVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  int local_f0 [2];
  undefined8 local_e8;
  int *local_e0;
  undefined8 local_d8;
  undefined4 *local_d0;
  code *local_cc;
  int local_c8;
  int iStack_c4;
  float local_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  uint local_98;
  undefined8 local_90;
  float local_88;
  float fStack_84;
  undefined8 local_80;
  uint uStack_78;
  float fStack_74;
  float local_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  float fStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  piVar1 = (int *)(param_1 + 0x138);
  iVar21 = *piVar1;
  local_90 = CONCAT44(local_90._4_4_,param_5);
  local_e8 = CONCAT44(local_e8._4_4_,param_8);
  local_cc = (code *)(uint)(*(char *)(*(int *)(iVar21 + 0x3180) + *(int *)(iVar21 + 0x3184) * 0x18 +
                                     0x530) != '\0' && param_9 != 0);
  iVar14 = param_1 + param_2 * 0x120;
  iVar15 = *(int *)(iVar21 + 0x3188);
  local_f0[0] = iVar14 + 0x140;
  local_e0 = piVar1;
  local_d0 = param_6;
  local_c8 = param_1;
  local_98 = param_7;
  uVar12 = FUN_10022710(iVar21);
  puVar2 = (uint *)(iVar14 + 0x160);
  *(undefined1 *)(*piVar1 + 0x3234) = uVar12;
  cVar9 = *(char *)(iVar14 + 0x1bc);
  puVar8 = (undefined4 *)(iVar15 + 0x1344);
  iVar21 = 0x148;
  if (cVar9 != '\0') {
    iVar21 = 0x14c;
  }
  local_d8 = CONCAT44(local_d8._4_4_,puVar8);
  *(undefined4 *)(*piVar1 + 0x2c74) = *(undefined4 *)(iVar14 + iVar21);
  local_68 = 0;
  pfVar3 = (float *)(iVar14 + 0x164);
  local_60 = CONCAT44((float)(uint)*pfVar3,(float)*puVar2);
  uStack_58 = 0x3f80000000000000;
  FUN_10067ad0(*puVar8,1,&local_68);
  local_80 = 0;
  uStack_78 = *puVar2;
  fStack_74 = *pfVar3;
  FUN_100679c0(*puVar8,1,&local_80);
  *(float *)(*piVar1 + 0x2bd0) = (float)*puVar2;
  *(float *)(*piVar1 + 0x2bd4) = (float)(uint)*pfVar3;
  uVar13 = FUN_100252d0(iVar15 + 0x1640,&DAT_1009fc10);
  *(undefined4 *)(*piVar1 + 0x31d8) = uVar13;
  uVar13 = FUN_10025608(iVar15 + 0x1630,&DAT_1009fb18);
  *(undefined4 *)(*piVar1 + 0x31e4) = uVar13;
  uVar13 = FUN_10024ff0(iVar15 + 0x1660,&DAT_1009fb70);
  piVar4 = (int *)(iVar14 + 0x1fc);
  piVar5 = (int *)(iVar14 + 0x1f8);
  *(undefined4 *)(*piVar1 + 0x31e0) = uVar13;
  *(undefined1 *)(*piVar1 + 0x3236) = 1;
  if (*piVar5 != *piVar4) {
    FUN_100662d8(*puVar8,*piVar4,0,0,0x1000);
    FUN_100662d8(*puVar8,*piVar5,0,0,0x2000);
    FUN_10067c20(*puVar8,*piVar4,0,*piVar5,0,*(undefined4 *)(iVar14 + 0x144));
  }
  fVar25 = *pfVar3;
  local_88 = (float)*(uint *)(iVar14 + 0x168) / (float)*puVar2;
  uVar17 = local_90 & 0xffffffff;
  bVar11 = *(int *)(iVar14 + 0x1a0) == 1;
  uVar22 = param_4;
  if (bVar11) {
    uVar22 = (int)fVar25 - param_4;
  }
  fStack_84 = (float)*(uint *)(iVar14 + 0x16c) / (float)(uint)fVar25;
  local_c0 = (float)param_3;
  fStack_bc = (float)param_4;
  local_b8 = CONCAT44((float)local_d0,(float)uVar17);
  puVar8 = local_d0;
  if (bVar11) {
    puVar8 = (undefined4 *)((int)fVar25 - (int)local_d0);
  }
  local_90 = CONCAT44((float)uVar22 * fStack_84,local_c0 * local_88);
  iVar21 = 0x23c;
  if (cVar9 == '\0') {
    iVar21 = 0x21c;
  }
  local_88 = (float)uVar17 * local_88;
  fStack_84 = (float)puVar8 * fStack_84;
  iVar15 = 0x240;
  if (cVar9 == '\0') {
    iVar15 = 0x220;
  }
  iVar23 = 0x4a0;
  if (*(char *)(iVar14 + 0x188) != '\0') {
    iVar23 = 0x4a4;
  }
  FUN_10033660(local_c8,&local_c0,&local_90,*(undefined4 *)(local_c8 + iVar23),*piVar4,0,
               *(undefined4 *)(iVar21 + iVar14),*(undefined4 *)(iVar15 + iVar14),0);
  if (local_cc != (code *)0x0) {
    FUN_100662d8(*(int *)local_d8,*(undefined4 *)(iVar21 + iVar14),0,0,0);
    uVar16 = FUN_10066400(*(undefined4 *)(*(int *)(*local_e0 + 0x3188) + 0x1344));
    *(undefined8 *)(iVar14 + 0x1f0) = uVar16;
  }
  piVar1 = local_e0;
  FUN_10066240(*(int *)(*(int *)(*local_e0 + 0x3188) + 0x1344) + 4,0);
  uVar20 = (uint)local_e8;
  uVar18 = (uint)param_13;
  *(undefined1 *)(*piVar1 + 0x2bc1) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc0) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc2) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc3) = 1;
  *(undefined1 *)(*piVar1 + 0x3151) = 1;
  fVar26 = *pfVar3;
  uVar22 = *puVar2;
  uVar19 = local_98;
  auVar28 = FUN_100392d0(local_98,local_e8 & 0xffffffff,*puVar2,fVar26,param_11);
  fStack_74 = (float)uVar22;
  local_90 = auVar28._8_8_;
  local_d8 = auVar28._0_8_;
  local_80 = 0;
  fVar25 = auVar28._4_4_;
  uStack_78 = 0;
  fVar27 = auVar28._12_4_;
  uStack_6c = 1;
  *(int *)(iVar14 + 0x184) = *(int *)(iVar14 + 0x184) + ((uint)((int)fVar27 - (int)fVar25) >> 4);
  iVar21 = uVar18 * 2 + 2;
  param_11 = iVar21 * param_11;
  local_70 = fVar26;
  if ((uVar19 < uVar20) &&
     (local_80 = (ulonglong)(uint)fVar25 << 0x20, local_70 = fVar27, auVar28._8_4_ != 0)) {
    local_70 = (float)((int)fVar27 + 1);
  }
  fVar26 = (float)(iVar14 + uVar18 * 0x20);
  pfVar6 = (float *)((int)fVar26 + 0x21c);
  iVar15 = *(int *)(*local_e0 + 0x3180);
  local_e8._0_4_ = (uint *)fVar26;
  if ((*(char *)(iVar15 + *(int *)(*local_e0 + 0x3184) * 0x18 + 0x530) != '\0') && (param_9 != 0)) {
    uVar17 = FUN_1005fcc0(*(undefined4 *)(iVar15 + 0x176c0),*pfVar6);
    auVar28._8_8_ = local_90;
    auVar28._0_8_ = local_d8;
    if ((uVar17 & 1) != 0) {
      FUN_100348a8(local_c8,local_f0[0],param_13);
      pcVar24 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      iVar14 = (*extraout_w11)(uVar13,0,0,0);
      if (iVar14 < 0) {
        return;
      }
      fVar26 = fVar25;
      if ((int *)local_d8 != (int *)0x0) {
        local_c0 = (float)(int *)local_d8;
        if (fVar27 == fVar25) {
          uVar22 = (uint)local_90;
        }
        else {
          uVar22 = *puVar2;
        }
        fVar26 = (float)((int)fVar25 + 1);
        local_b8 = (ulonglong)uVar22 << 0x20;
        uStack_b0 = CONCAT44(1,fVar26);
        fStack_bc = fVar25;
        auVar28 = (*pcVar24)(*pfVar6,param_9 + (int)fVar25 * param_11 +
                                     (int)(int *)local_d8 * iVar21);
        (*extraout_w11_00)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_,param_11,0,0,&local_c0);
      }
      if ((uint)fVar26 <= (uint)fVar27) {
        local_e8._0_4_ = (uint *)((int)fVar27 + 1);
        uVar22 = (uint)local_90;
        local_c0 = 0.0;
        local_b8 = (ulonglong)*puVar2 << 0x20;
        fVar25 = fVar27;
        if ((uint)local_90 == *puVar2) {
          fVar25 = (float)((int)fVar27 + 1);
        }
        uStack_b0 = CONCAT44(1,fVar25);
        fStack_bc = fVar26;
        auVar28 = (*pcVar24)(*pfVar6,param_9 + (int)fVar26 * param_11);
        (*extraout_w11_01)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_,param_11,0,0,&local_c0);
        fVar25 = fVar27;
        if (((uVar22 != *puVar2) ||
            (fVar25 = (float)(uint *)local_e8, (uint *)fVar27 == (uint *)local_e8)) &&
           ((uint)local_90 != 0)) {
          local_b8 = local_90 << 0x20;
          local_c0 = 0.0;
          uStack_b0 = CONCAT44(1,(int)fVar27 + 1);
          fStack_bc = fVar25;
          auVar28 = (*pcVar24)(*pfVar6,param_9 + (int)fVar25 * param_11);
          (*extraout_w11_02)(auVar28._0_8_ & 0xffffffff,auVar28._8_8_,param_11,0,0,&local_c0);
        }
      }
      local_d8 = 0;
      uVar13 = (*pcVar24)();
      puVar7 = &local_d8;
      pcVar24 = extraout_w11_03;
      goto LAB_10036b0c;
    }
  }
  piVar1 = local_e0;
  local_90 = auVar28._8_8_;
  local_d8 = auVar28._0_8_;
  local_c0 = *pfVar6;
  puVar8 = (undefined4 *)((int)(uint *)local_e8 + 0x224);
  local_60 = 0;
  uStack_b0 = 0;
  fStack_bc = 0.0;
  local_68 = CONCAT44(1,*puVar8);
  uStack_a0 = 0;
  local_a8 = 0;
  local_b8 = 0;
  uStack_58 = CONCAT44(*puVar2,*(undefined4 *)((int)(uint *)local_e8 + 0x234));
  _fStack_50 = CONCAT44(1,*pfVar3);
  local_48 = (ulonglong)*(uint *)((int)(uint *)local_e8 + 0x238);
  local_e8._0_4_ = (uint *)((int)(uint *)local_e8 + 0x238);
  FUN_100662d8(*(undefined4 *)(*(int *)(*local_e0 + 0x3188) + 0x1344),local_c0,0,0,0x800);
  FUN_100662d8(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),*puVar8,0,1,0x400);
  FUN_10067de0(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),&local_68,0,local_80._4_4_,0,
               &local_c0,&local_80);
  FUN_100662d8(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344),*puVar8,0,1,0);
  uVar16 = FUN_10066400(*(undefined4 *)(*(int *)(*piVar1 + 0x3188) + 0x1344));
  *(undefined8 *)(iVar14 + 0x1f0) = uVar16;
  FUN_100348a8(local_c8,local_f0[0],param_13);
  puVar2 = (uint *)local_e8;
  pcVar24 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_9 == 0) {
    return;
  }
  local_f0[0] = 0;
  local_c8 = *(uint *)local_e8 * local_80._4_4_;
  iStack_c4 = *(uint *)local_e8 * (int)local_70;
  uVar13 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar15 = (*extraout_w11_04)(uVar13,0,&local_c8,local_f0);
  if (iVar15 < 0) {
    return;
  }
  local_e8 = CONCAT44(local_e8._4_4_,puVar2);
  iVar15 = local_f0[0] + *puVar2 * (int)fVar25;
  if ((int *)local_d8 != (int *)0x0) {
    FUN_10083580(local_98 + param_9,iVar15 + (int)(int *)local_d8 * iVar21,
                 (*(int *)(iVar14 + 0x160) - (int)(int *)local_d8) * iVar21);
    fVar25 = (float)((int)fVar25 + 1);
    iVar15 = *puVar2 + iVar15;
  }
  lVar10 = local_90;
  param_9 = param_9 + (int)fVar25 * param_11;
  if ((uint)fVar25 <= (uint)fVar27) {
    local_cc = pcVar24;
    local_d8 = CONCAT44(local_d8._4_4_,iVar14 + 0x160);
    piVar1 = (int *)(uint *)local_e8;
    local_d0 = puVar8;
    do {
      iVar14 = (int)lVar10;
      if (fVar25 != fVar27) {
        iVar14 = *(int *)local_d8;
      }
      FUN_10083580(param_9,iVar15,iVar21 * iVar14);
      fVar25 = (float)((int)fVar25 + 1);
      param_9 = param_9 + param_11;
      iVar15 = *piVar1 + iVar15;
      pcVar24 = local_cc;
    } while ((uint)fVar25 <= (uint)fVar27);
  }
  local_e8._0_4_ = (uint *)0x0;
  local_e8._4_4_ = 0;
  uVar13 = (*pcVar24)();
  puVar7 = &local_e8;
  pcVar24 = extraout_w11_05;
LAB_10036b0c:
  (*pcVar24)(uVar13,0,puVar7);
  return;
}

