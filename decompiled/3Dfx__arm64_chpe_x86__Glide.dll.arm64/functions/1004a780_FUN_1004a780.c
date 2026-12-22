/*
 * FUN_1004a780 at 1004a780
 * undefined FUN_1004a780(void)
 * Address ranges: 1004a780-1004afd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004a780(int param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,uint param_7,uint param_8,int param_9,undefined4 param_10,int param_11
                 ,undefined4 param_12,byte param_13)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  code *extraout_w11_06;
  code *extraout_w11_07;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  ulonglong local_b8;
  uint *local_b0;
  uint local_a8;
  undefined4 uStack_a4;
  uint local_a0;
  longlong local_98;
  float local_90;
  float fStack_8c;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80;
  float local_78;
  float fStack_74;
  undefined8 local_70;
  float local_68;
  float fStack_64;
  uint local_60;
  int local_58;
  int iStack_54;
  
  piVar1 = (int *)(param_1 + 0x138);
  local_80 = CONCAT44(local_80._4_4_,param_4);
  local_70 = CONCAT44(local_70._4_4_,param_5);
  iVar9 = param_1 + param_2 * 0x104;
  local_a8 = param_6;
  local_a0 = param_7;
  local_60 = param_3;
  FUN_10027b70(*piVar1,0);
  puVar2 = (uint *)(iVar9 + 0x15c);
  local_b8 = CONCAT44(local_b8._4_4_,(uint)*(byte *)(iVar9 + 0x1b8));
  iVar8 = 0x144;
  if (*(byte *)(iVar9 + 0x1b8) != 0) {
    iVar8 = 0x148;
  }
  *(undefined4 *)(*piVar1 + 0x2c74) = *(undefined4 *)(iVar9 + iVar8);
  local_98 = 0;
  local_88 = 0;
  local_90 = (float)*puVar2;
  local_b0 = (uint *)(iVar9 + 0x160);
  fStack_8c = (float)*local_b0;
  local_84 = 0x3f800000;
  FUN_1006ed88(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),&local_98);
  *(float *)(*piVar1 + 0x2bd0) = (float)*puVar2;
  *(float *)(*piVar1 + 0x2bd4) = (float)*local_b0;
  DAT_100a9344 = 0xf;
  DAT_100a9364 = 0xf;
  DAT_100a94b4 = 0;
  FUN_1006e298(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),&DAT_100a9320);
  iVar8 = *piVar1;
  FUN_1006e5f8(*(undefined4 *)(iVar8 + 0x3180),*(undefined4 *)(iVar8 + 0x3184),0x100a9428,
               *(undefined4 *)(iVar8 + 0x2a74));
  FUN_1006e8d0(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),&DAT_100a9498);
  pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar11 = (ulonglong)*(uint *)(iVar9 + 0x1e8);
  if (*(uint *)(iVar9 + 0x1e8) != *(uint *)(iVar9 + 500)) {
    puVar13 = (undefined4 *)(iVar9 + 0x140);
    auVar18 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(auVar18._0_8_ & 0xffffffff,auVar18._8_8_ & 0xffffffff,0,uVar11 & 0xffffffff,0,
                    *puVar13);
  }
  local_78 = (float)(local_70 & 0xffffffff);
  uVar10 = *local_b0;
  local_68 = (float)*(uint *)(iVar9 + 0x164) / (float)*puVar2;
  bVar6 = *(int *)(iVar9 + 0x19c) == 1;
  uVar16 = (uint)local_80;
  if (bVar6) {
    uVar16 = uVar10 - (uint)local_80;
  }
  fStack_64 = (float)*(uint *)(iVar9 + 0x168) / (float)uVar10;
  local_80 = CONCAT44((float)(local_80 & 0xffffffff),(float)local_60);
  fStack_74 = (float)local_a8;
  uVar12 = local_a8;
  if (bVar6) {
    uVar12 = uVar10 - local_a8;
  }
  local_70 = CONCAT44((float)uVar16 * fStack_64,(float)local_60 * local_68);
  local_68 = local_78 * local_68;
  fStack_64 = (float)uVar12 * fStack_64;
  iVar8 = 0x20c;
  if ((int)local_b8 != 0) {
    iVar8 = 0x224;
  }
  uVar7 = *(undefined4 *)(iVar9 + iVar8);
  iVar8 = 0x208;
  if ((int)local_b8 != 0) {
    iVar8 = 0x220;
  }
  uVar16 = *(uint *)(iVar9 + iVar8);
  local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(iVar9 + 0x1f8));
  iVar8 = 0x448;
  if (*(char *)(iVar9 + 0x184) != '\0') {
    iVar8 = 0x44c;
  }
  FUN_100276a0(*piVar1,5,*(undefined4 *)(param_1 + 0x4b0),*(undefined4 *)(param_1 + 0x4a4),
               *(undefined4 *)(param_1 + iVar8));
  local_a8 = uVar16;
  uStack_a4 = uVar7;
  FUN_1006f2e8(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),2,&local_a8,0);
  local_b8 = local_b8 & 0xffffffff;
  FUN_1006ef08(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),0,2,&local_b8);
  uVar7 = (*pcVar5)();
  iVar8 = (*extraout_w11_00)(uVar7,*(undefined4 *)(param_1 + 0x4bc),0,4,0,&local_58);
  if (-1 < iVar8) {
    FUN_1002e618(param_1,&local_80,&local_70,local_58,0);
    uVar7 = (*pcVar5)();
    (*extraout_w11_01)(uVar7,*(undefined4 *)(param_1 + 0x4bc),0);
  }
  iVar8 = *piVar1;
  *(byte *)(iVar8 + 0x37a0) = *(byte *)(iVar8 + 0x37a0) | *(byte *)(iVar8 + 0x3150);
  FUN_10026ce0(*piVar1);
  FUN_1006ee88(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),0);
  FUN_10048460(*piVar1 + 0x3780);
  uVar7 = (*pcVar5)();
  (*extraout_w11_02)(uVar7,4,0);
  local_b8 = 0;
  FUN_1006ef08(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(*piVar1 + 0x3184),0,2,&local_b8);
  FUN_100278f8(*piVar1);
  *(undefined1 *)(*piVar1 + 0x2bc1) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc0) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc2) = 1;
  *(undefined1 *)(*piVar1 + 0x2bc3) = 1;
  uVar10 = *local_b0;
  uVar16 = *puVar2;
  uVar12 = local_a0;
  auVar18 = FUN_1003a410(local_a0,param_8,*puVar2,uVar10,param_11,param_13);
  fStack_8c = (float)uVar16;
  local_80 = auVar18._8_8_;
  local_70 = auVar18._0_8_;
  uVar16 = auVar18._4_4_;
  local_98 = 0;
  local_90 = 0.0;
  uVar17 = auVar18._12_4_;
  *(int *)(iVar9 + 0x180) = *(int *)(iVar9 + 0x180) + (uVar17 - uVar16 >> 4);
  local_84 = 1;
  uVar15 = (uint)param_13;
  if (uVar12 < param_8) {
    local_88 = uVar17;
    if (auVar18._8_4_ != 0) {
      local_88 = uVar17 + 1;
    }
    uVar11 = (ulonglong)uVar16;
    local_98 = (ulonglong)uVar16 << 0x20;
    if (uVar16 == 0) goto LAB_1004ada8;
  }
  else {
    uVar11 = 0;
    local_88 = uVar10;
LAB_1004ada8:
    if ((local_88 == uVar10) && (*(char *)(iVar9 + 0x185) == '\0')) {
      if (uVar15 == 0) {
        iVar8 = 0x200;
        iVar3 = 0x238;
      }
      else {
        iVar8 = 0x218;
        iVar3 = 0x23c;
      }
      puVar14 = (undefined4 *)(iVar9 + iVar3);
      puVar13 = (undefined4 *)(iVar9 + iVar8);
      uVar7 = (*pcVar5)();
      (*extraout_w11_04)(uVar7,*puVar14,*puVar13);
      goto LAB_1004ae50;
    }
  }
  if (uVar15 == 0) {
    puVar13 = (undefined4 *)(iVar9 + 0x200);
    uVar7 = (*pcVar5)();
    (*extraout_w11_05)(uVar7,*extraout_w8_00,0,0,uVar11 & 0xffffffff,0,*puVar13,0,&local_98);
  }
  else {
    puVar13 = (undefined4 *)(iVar9 + 0x218);
    uVar7 = (*pcVar5)();
    (*extraout_w11_03)(uVar7,*extraout_w8,0,0,uVar11 & 0xffffffff,0,*puVar13,0,&local_98);
  }
LAB_1004ae50:
  if (param_9 != 0) {
    local_a8 = *(uint *)(iVar9 + uVar15 * 4 + 0x238);
    auVar18 = (*pcVar5)();
    iVar9 = (*extraout_w11_06)(auVar18._0_8_ & 0xffffffff,auVar18._8_8_ & 0xffffffff,0,3,0,&local_58
                              );
    if (-1 < iVar9) {
      local_b8 = CONCAT44(local_b8._4_4_,piVar1);
      iVar9 = uVar15 * 2 + 2;
      iVar8 = local_58 + iStack_54 * uVar16;
      if ((int)local_70 != 0) {
        FUN_100846c0(local_a0 + param_9,iVar8 + (int)local_70 * iVar9,
                     (*puVar2 - (int)local_70) * iVar9);
        uVar16 = uVar16 + 1;
        iVar8 = iStack_54 + iVar8;
      }
      param_9 = param_9 + uVar16 * iVar9 * param_11;
      uVar4 = local_80;
      for (; local_80 = uVar4, uVar16 <= uVar17; uVar16 = uVar16 + 1) {
        local_80._0_4_ = (uint)uVar4;
        if (uVar16 != uVar17) {
          local_80._0_4_ = *puVar2;
        }
        iVar3 = iVar9 * (uint)local_80;
        FUN_100846c0(param_9,iVar8,iVar3);
        iVar8 = iStack_54 + iVar8;
        param_9 = param_9 + iVar9 * param_11;
        uVar4 = local_80;
      }
      uVar7 = (*pcVar5)();
      (*extraout_w11_07)(uVar7,local_a8,0);
    }
  }
  return;
}

