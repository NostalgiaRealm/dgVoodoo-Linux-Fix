/*
 * FUN_10049ea0 at 10049ea0
 * undefined FUN_10049ea0(void)
 * Address ranges: 10049ea0-1004a5af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10049ea0(int param_1,int param_2,ulonglong param_3,byte param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  code *pcVar9;
  bool bVar10;
  undefined4 uVar11;
  int iVar12;
  int extraout_var;
  int extraout_var_00;
  ulonglong uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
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
  undefined1 auVar16 [16];
  ulonglong local_b8;
  uint local_b0;
  undefined4 uStack_ac;
  uint local_a8;
  undefined8 local_a0;
  float local_98;
  float fStack_94;
  uint local_90;
  undefined4 uStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined8 local_68;
  float local_60;
  float fStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50 [4];
  
  pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar5 = param_1 + param_2 * 0x104;
  if ((param_3 & 1) != 0) {
    puVar2 = (uint *)(iVar5 + 0x160);
    puVar3 = (uint *)(iVar5 + 0x15c);
    local_b0 = *puVar2;
    piVar4 = (int *)(param_1 + 0x138);
    local_a8 = *puVar3;
    FUN_10026a30(*piVar4,0);
    local_b8 = CONCAT44(local_b8._4_4_,(uint)*(byte *)(iVar5 + 0x1b8));
    iVar12 = 0x144;
    if (*(byte *)(iVar5 + 0x1b8) != 0) {
      iVar12 = 0x148;
    }
    *(undefined4 *)(*piVar4 + 0x2c74) = *(undefined4 *)(iVar12 + iVar5);
    local_68 = 0;
    local_58 = 0;
    local_60 = (float)*puVar3;
    fStack_5c = (float)*puVar2;
    local_54 = 0x3f800000;
    FUN_1006dc48(*(undefined4 *)(*piVar4 + 0x3180),*(undefined4 *)(*piVar4 + 0x3184),&local_68);
    *(float *)(*piVar4 + 0x2bd0) = (float)*puVar3;
    *(float *)(*piVar4 + 0x2bd4) = (float)*puVar2;
    DAT_100a84b4 = 0;
    DAT_100a8344 = 0xf;
    DAT_100a8364 = 0xf;
    FUN_1006d158(*(undefined4 *)(*piVar4 + 0x3180),*(undefined4 *)(*piVar4 + 0x3184),&DAT_100a8320);
    iVar12 = *piVar4;
    FUN_1006d4b8(*(undefined4 *)(iVar12 + 0x3180),*(undefined4 *)(iVar12 + 0x3184),0x100a8428,
                 *(undefined4 *)(iVar12 + 0x2a74));
    FUN_1006d790(*(undefined4 *)(*piVar4 + 0x3180),*(undefined4 *)(*piVar4 + 0x3184),&DAT_100a8498);
    uVar13 = (ulonglong)*(uint *)(iVar5 + 0x1e8);
    if (*(uint *)(iVar5 + 0x1e8) != *(uint *)(iVar5 + 500)) {
      puVar14 = (undefined4 *)(iVar5 + 0x140);
      auVar16 = (*pcVar9)();
      (*extraout_w11)(auVar16._0_8_ & 0xffffffff,auVar16._8_8_ & 0xffffffff,0,uVar13 & 0xffffffff,0,
                      *puVar14);
    }
    local_a0 = 0;
    uVar7 = *puVar2;
    local_80 = (float)*(uint *)(iVar5 + 0x164) / (float)*puVar3;
    local_98 = (float)local_a8;
    bVar10 = *(int *)(iVar5 + 0x19c) == 1;
    uVar8 = 0;
    if (bVar10) {
      uVar8 = uVar7;
    }
    fStack_7c = (float)*(uint *)(iVar5 + 0x168) / (float)uVar7;
    fStack_94 = (float)local_b0;
    local_88 = local_80 * 0.0;
    uVar6 = local_b0;
    if (bVar10) {
      uVar6 = uVar7 - local_b0;
    }
    fStack_84 = (float)uVar8 * fStack_7c;
    local_80 = local_98 * local_80;
    fStack_7c = (float)uVar6 * fStack_7c;
    iVar12 = 0x20c;
    if ((int)local_b8 != 0) {
      iVar12 = 0x224;
    }
    uVar11 = *(undefined4 *)(iVar5 + iVar12);
    iVar12 = 0x208;
    if ((int)local_b8 != 0) {
      iVar12 = 0x220;
    }
    uVar8 = *(uint *)(iVar5 + iVar12);
    local_b8 = CONCAT44(local_b8._4_4_,*(undefined4 *)(iVar5 + 0x1f8));
    iVar12 = 0x448;
    if (*(char *)(iVar5 + 0x184) != '\0') {
      iVar12 = 0x44c;
    }
    FUN_10026560(*piVar4,5,*(undefined4 *)(param_1 + 0x4b0),*(undefined4 *)(param_1 + 0x4a4),
                 *(undefined4 *)(param_1 + iVar12));
    local_b0 = uVar8;
    uStack_ac = uVar11;
    FUN_1006e1a8(*(undefined4 *)(*piVar4 + 0x3180),*(undefined4 *)(*piVar4 + 0x3184),2,&local_b0,0);
    local_b8 = local_b8 & 0xffffffff;
    FUN_1006ddc8(*(undefined4 *)(*piVar4 + 0x3180),*(undefined4 *)(*piVar4 + 0x3184),0,2,&local_b8);
    uVar11 = (*pcVar9)();
    iVar12 = (*extraout_w11_00)(uVar11,*(undefined4 *)(param_1 + 0x4bc),0,4,0,local_50);
    if (-1 < iVar12) {
      FUN_1002d4d8(param_1,&local_a0,&local_88,local_50[0],0);
      uVar11 = (*pcVar9)();
      (*extraout_w11_01)(uVar11,*(undefined4 *)(param_1 + 0x4bc),0);
    }
    iVar12 = *piVar4;
    *(byte *)(iVar12 + 0x37a0) = *(byte *)(iVar12 + 0x37a0) | *(byte *)(iVar12 + 0x3150);
    FUN_10025ba0(*piVar4);
    FUN_1006dd48(*(undefined4 *)(*piVar4 + 0x3180),*(undefined4 *)(*piVar4 + 0x3184),0);
    FUN_10047320(*piVar4 + 0x3780);
    uVar11 = (*pcVar9)();
    (*extraout_w11_02)(uVar11,4,0);
    local_b8 = 0;
    FUN_1006ddc8(*(undefined4 *)(*piVar4 + 0x3180),*(undefined4 *)(*piVar4 + 0x3184),0,2,&local_b8);
    FUN_100267b8(*piVar4);
    uStack_8c = 1;
    *(undefined1 *)(*piVar4 + 0x2bc1) = 1;
    *(undefined1 *)(*piVar4 + 0x2bc0) = 1;
    *(undefined1 *)(*piVar4 + 0x2bc2) = 1;
    *(undefined1 *)(*piVar4 + 0x2bc3) = 1;
    local_90 = *puVar2;
    uVar8 = *puVar3;
    FUN_100392d0(0,0,*puVar3,local_90,0,param_4);
    fStack_94 = (float)uVar8;
    local_a0 = 0;
    local_98 = 0.0;
    *(int *)(iVar5 + 0x180) =
         *(int *)(iVar5 + 0x180) + ((uint)(extraout_var_00 - extraout_var) >> 4);
    if (*(char *)(iVar5 + 0x185) == '\0') {
      if ((param_4 & 1) == 0) {
        iVar12 = 0x200;
        iVar1 = 0x238;
      }
      else {
        iVar12 = 0x218;
        iVar1 = 0x23c;
      }
      puVar15 = (undefined4 *)(iVar5 + iVar1);
      puVar14 = (undefined4 *)(iVar5 + iVar12);
      uVar11 = (*pcVar9)();
      (*extraout_w11_03)(uVar11,*puVar15,*puVar14);
    }
    else if ((param_4 & 1) == 0) {
      puVar14 = (undefined4 *)(iVar5 + 0x200);
      uVar11 = (*pcVar9)();
      (*extraout_w11_05)(uVar11,*extraout_w8_00,0,0,0,0,*puVar14,0,&local_a0);
    }
    else {
      puVar14 = (undefined4 *)(iVar5 + 0x218);
      uVar11 = (*pcVar9)();
      (*extraout_w11_04)(uVar11,*extraout_w8,0,0,0,0,*puVar14,0,&local_a0);
    }
  }
  puVar14 = (undefined4 *)(iVar5 + (uint)param_4 * 4 + 0x238);
  uVar11 = (*pcVar9)();
  iVar12 = (*extraout_w11_06)(uVar11,*puVar14,0,3,0,&local_78);
  if (-1 < iVar12) {
    *(undefined4 *)(iVar5 + 0x1a8) = local_78;
    *(undefined4 *)(iVar5 + 0x1ac) = uStack_74;
  }
  return -1 < iVar12;
}

