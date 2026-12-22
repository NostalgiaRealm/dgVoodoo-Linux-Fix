/*
 * FUN_1004dcf0 at 1004dcf0
 * undefined FUN_1004dcf0(void)
 * Address ranges: 1004dcf0-1004e41b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004dcf0(int param_1,undefined4 param_2,byte param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  uint *puVar9;
  byte bVar10;
  code *pcVar11;
  bool bVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  undefined8 uVar16;
  int extraout_w9;
  int extraout_w11;
  uint uVar17;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined4 uVar21;
  undefined4 *local_98 [4];
  int local_88;
  uint local_84;
  int local_80;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  int local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  float local_50;
  float fStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  local_70 = param_1 + 0x3000;
  local_78 = (uint)param_3;
  bVar10 = *(byte *)(param_1 + 0x2a74);
  local_7c = param_4;
  local_74 = param_2;
  uVar16 = FUN_1004e918(param_1 + 0x3780,0,0);
  iVar1 = param_1 + 0x32b8;
  piVar2 = (int *)(param_1 + 0x33f0);
  uVar16 = FUN_10030d70(uVar16,*(undefined4 *)(*piVar2 + 0x2964));
  local_88 = FUN_10030d70(uVar16,*(undefined4 *)(extraout_w9 + 0x2968));
  iVar15 = 0;
  local_84 = (uint)bVar10;
  iVar13 = 0;
  local_80 = (int)uVar16;
  do {
    if (iVar15 == local_80 || iVar15 == local_88) {
      pbVar3 = (byte *)(iVar13 + param_1 + 0x3476);
      if ((*pbVar3 & 1) != 0) {
        iVar4 = iVar13 + param_1 + 0x33f4;
        if ((*(int *)(iVar13 + param_1 + 0x3458) == 0) && (*(int *)(iVar13 + param_1 + 0x345c) == 0)
           ) {
          bVar12 = false;
        }
        else {
          bVar12 = true;
        }
        puVar5 = (undefined4 *)(iVar13 + param_1 + 0x3414);
        puVar6 = (undefined4 *)(iVar13 + param_1 + 0x3418);
        if (bVar12) {
          FUN_10029798(*piVar2);
          FUN_10030b10(iVar1,iVar15,1,0,0,*puVar5,*puVar6,0);
          FUN_10049168(iVar1,iVar4,1,0);
          FUN_100308b0(iVar1,iVar15,*(undefined4 *)(iVar13 + param_1 + 0x3450),
                       *(undefined4 *)(iVar13 + param_1 + 0x3454),
                       *(undefined1 *)(iVar13 + param_1 + 0x3471),
                       *(undefined1 *)(iVar13 + param_1 + 0x3475),0,0,
                       *(undefined1 *)(iVar13 + param_1 + 0x3473));
          FUN_1003a530(iVar4,*puVar6);
          (*(code *)PTR_FUN_100a7090)(*(int *)(*piVar2 + 0x3180) + 0x4a0);
        }
        else {
          uStack_5c = *puVar6;
          local_68 = 0;
          local_60 = *puVar5;
          iVar7 = iVar13 + param_1 + 0x3428;
          (*(code *)PTR_FUN_100a7208)(iVar7,iVar7,&local_68);
          FUN_10049168(iVar1,iVar4,1,0);
          FUN_1003a530(iVar4,*puVar6);
          *pbVar3 = *pbVar3 & 0xfe;
        }
      }
      *pbVar3 = *pbVar3 | 2;
    }
    uVar18 = local_84;
    iVar15 = iVar15 + 1;
    iVar13 = iVar13 + 0x104;
  } while (iVar15 < 3);
  FUN_10029798(param_1);
  FUN_10027770(param_1);
  if ((*(int *)(param_1 + 0x2a40) == 0) || (*(int *)(param_1 + 0x2a44) != 1)) {
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  DAT_100a9344 = *(undefined1 *)(param_1 + 0x2a9c);
  if ((bVar12) || (DAT_100a9364 = 0, (*(uint *)(param_1 + 0x2bec) & 0xff0000) == 0)) {
    DAT_100a9364 = 0xf;
  }
  DAT_100a94b4 = *(undefined4 *)(param_1 + 0x2adc);
  DAT_100a9460 = *(int *)(param_1 + 0x2a40);
  DAT_100a9464 = *(int *)(param_1 + 0x2a44);
  puVar5 = (undefined4 *)(param_1 + 0x3184);
  piVar8 = (int *)(param_1 + 0x3180);
  FUN_1006e298(*piVar8,*puVar5,&DAT_100a9320);
  FUN_1006e5f8(*piVar8,*puVar5,&DAT_100a9460,uVar18);
  uVar16 = FUN_1006e8d0(*piVar8,*puVar5,&DAT_100a9498);
  uVar16 = FUN_10030d70(uVar16,*(undefined4 *)(param_1 + 0x2964));
  iVar13 = FUN_10030d70(uVar16,*(undefined4 *)(param_1 + 0x2968));
  iVar15 = param_1 + extraout_w11 * 0x104;
  local_88 = iVar15 + 0x33f4;
  if (extraout_w11 == -1) {
    local_88 = 0;
  }
  local_84 = param_1 + iVar13 * 0x104 + 0x33f4;
  if (iVar13 == -1) {
    local_84 = 0;
  }
  if (local_88 == 0) {
    uVar18 = 0;
    uVar19 = 0;
    uVar20 = 0;
    uVar17 = 0;
  }
  else {
    puVar9 = (uint *)(iVar15 + 0x341c);
    bVar12 = extraout_w11 == -1;
    if (bVar12) {
      puVar9 = (uint *)&DAT_00000028;
    }
    uVar18 = *puVar9;
    puVar9 = (uint *)(iVar15 + 0x3420);
    if (bVar12) {
      puVar9 = (uint *)&DAT_0000002c;
    }
    uVar17 = *puVar9;
    puVar9 = (uint *)(iVar15 + 0x3414);
    if (bVar12) {
      puVar9 = (uint *)&DAT_00000020;
    }
    uVar19 = *puVar9;
    puVar9 = (uint *)(iVar15 + 0x3418);
    if (bVar12) {
      puVar9 = (uint *)&DAT_00000024;
    }
    uVar20 = *puVar9;
  }
  fStack_4c = (float)uVar17;
  local_50 = (float)uVar18;
  local_58 = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  FUN_1006ed88(*piVar8,*puVar5,&local_58);
  uVar21 = FUN_10030f30(param_1,local_74,local_78,(undefined2)local_7c);
  *(byte *)(local_70 + 0x7a0) = *(byte *)(local_70 + 0x7a0) | 1;
  FUN_10026ce0(param_1);
  FUN_100276a0(*piVar2,5,*(undefined4 *)(param_1 + 0x376c),*(undefined4 *)(param_1 + 0x3760),
               *(undefined4 *)(param_1 + 0x3750));
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar15 = (*extraout_w11_00)(uVar14,*(undefined4 *)(param_1 + 0x3774),0,4,0,local_98);
  if (-1 < iVar15) {
    *local_98[0] = 0;
    local_98[0][1] = 0;
    local_98[0][2] = uVar21;
    local_98[0][3] = 0;
    local_98[0][4] = (float)uVar19;
    local_98[0][5] = 0;
    local_98[0][6] = uVar21;
    local_98[0][7] = 0;
    local_98[0][8] = 0;
    local_98[0][9] = (float)uVar20;
    local_98[0][10] = uVar21;
    local_98[0][0xb] = 0;
    local_98[0][0xc] = (float)uVar19;
    local_98[0][0xd] = (float)uVar20;
    local_98[0][0xe] = uVar21;
    local_98[0][0xf] = 0;
    uVar14 = (*pcVar11)();
    (*extraout_w11_01)(uVar14,*(undefined4 *)(param_1 + 0x3774),0);
  }
  FUN_10048460(*piVar2 + 0x3780);
  uVar14 = (*pcVar11)();
  (*extraout_w11_02)(uVar14,4,0);
  FUN_10031028(param_1,local_88,local_84,DAT_100a9344,DAT_100a9364);
  FUN_1004b8f0(iVar1);
  (*(code *)PTR_FUN_100a7090)(*piVar8 + 0x4a0);
  *(undefined4 *)(param_1 + 0x2bc0) = 0x1010101;
  return;
}

