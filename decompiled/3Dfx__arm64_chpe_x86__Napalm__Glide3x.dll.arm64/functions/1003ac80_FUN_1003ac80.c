/*
 * FUN_1003ac80 at 1003ac80
 * undefined FUN_1003ac80(void)
 * Address ranges: 1003ac80-1003b3d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003ac80(int param_1,undefined4 param_2,byte param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  code *pcVar10;
  undefined1 uVar11;
  bool bVar12;
  int iVar13;
  int iVar14;
  undefined4 uVar15;
  ulonglong uVar16;
  uint uVar17;
  uint uVar18;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 *local_98 [4];
  int local_88;
  int local_84;
  undefined4 *local_80;
  int local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  int local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  float local_50;
  float fStack_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  local_7c = param_1 + 0x4000;
  local_74 = (uint)param_3;
  local_78 = param_4;
  local_70 = param_2;
  FUN_1003d388(param_1 + 0x4090,0,0);
  iVar1 = param_1 + 0x37b8;
  piVar2 = (int *)(param_1 + 0x38f0);
  iVar13 = FUN_100202d8(iVar1,*(undefined4 *)(*piVar2 + 0x2b1c));
  local_84 = FUN_100202d8(iVar1,*(undefined4 *)(*piVar2 + 0x2b20));
  iVar19 = 0;
  iVar14 = 0;
  local_88 = iVar13;
  local_80 = (undefined4 *)param_5;
  do {
    if (iVar19 == local_88 || iVar19 == local_84) {
      pbVar3 = (byte *)(iVar14 + param_1 + 0x3976);
      if ((*pbVar3 & 1) != 0) {
        iVar13 = iVar14 + param_1 + 0x38f4;
        puVar4 = (undefined4 *)(iVar14 + param_1 + 0x3914);
        puVar5 = (undefined4 *)(iVar14 + param_1 + 0x3918);
        uVar16 = FUN_100294c8(iVar13);
        if ((uVar16 & 1) == 0) {
          uStack_5c = *puVar5;
          local_68 = 0;
          local_60 = *puVar4;
          iVar6 = iVar14 + param_1 + 0x3928;
          (*(code *)PTR_FUN_100b220c)(iVar6,iVar6,&local_68);
          FUN_10042428(iVar1,iVar13,1,0);
          FUN_10029430(iVar13,*puVar5);
          *pbVar3 = *pbVar3 & 0xfe;
        }
        else {
          FUN_10017f28(*piVar2);
          FUN_10020078(iVar1,iVar19,1,0,0,*puVar4,*puVar5,0);
          FUN_10042428(iVar1,iVar13,1,0);
          FUN_1001fe18(iVar1,iVar19,*(undefined4 *)(iVar14 + param_1 + 0x3950),
                       *(undefined4 *)(iVar14 + param_1 + 0x3954),
                       *(undefined1 *)(iVar14 + param_1 + 0x3971),
                       *(undefined1 *)(iVar14 + param_1 + 0x3975),0,0,
                       *(undefined1 *)(iVar14 + param_1 + 0x3973));
          FUN_10029430(iVar13,*puVar5);
          (*(code *)PTR_FUN_100b2090)(*(int *)(*piVar2 + 0x3680) + 0x4a0);
        }
      }
      *pbVar3 = *pbVar3 | 2;
    }
    iVar19 = iVar19 + 1;
    iVar14 = iVar14 + 0x104;
  } while (iVar19 < 7);
  uVar11 = local_80._0_1_;
  FUN_10017f28(param_1);
  FUN_10020e40(param_1,0xffffffff);
  FUN_10016f08(param_1);
  if ((*(int *)(param_1 + 0x2c20) == 0) || (*(int *)(param_1 + 0x2c24) != 1)) {
    bVar12 = false;
  }
  else {
    bVar12 = true;
  }
  DAT_100b43b4 = *(undefined1 *)(param_1 + 0x2c7c);
  if ((bVar12) || (DAT_100b43d4 = 0, (*(uint *)(param_1 + 0x2ddc) & 0xff0000) == 0)) {
    DAT_100b43d4 = 0xf;
  }
  DAT_100b4524 = *(undefined4 *)(&DAT_00002cbc + param_1);
  DAT_100b44d0._0_4_ = *(int *)(param_1 + 0x2c20);
  DAT_100b44d0._4_4_ = *(int *)(param_1 + 0x2c24);
  DAT_100b44dc = *(undefined4 *)(param_1 + 0x2c2c);
  puVar4 = (undefined4 *)(param_1 + 0x3684);
  piVar7 = (int *)(param_1 + 0x3680);
  local_80 = puVar4;
  FUN_10077798(*piVar7,*puVar4,&DAT_100b4390);
  FUN_10077af8(*piVar7,*puVar4,&DAT_100b44d0,uVar11);
  FUN_10077dd0(*piVar7,*puVar4,0x100b4508);
  iVar14 = FUN_100202d8(iVar1,*(undefined4 *)(param_1 + 0x2b1c));
  local_84 = iVar14;
  iVar13 = FUN_100202d8(iVar1,*(undefined4 *)(param_1 + 0x2b20));
  iVar19 = param_1 + iVar14 * 0x104;
  local_88 = iVar19 + 0x38f4;
  if (iVar14 == -1) {
    local_88 = 0;
  }
  local_6c = param_1 + iVar13 * 0x104 + 0x38f4;
  if (iVar13 == -1) {
    local_6c = 0;
  }
  if (local_88 == 0) {
    uVar18 = 0;
    uVar20 = 0;
    uVar21 = 0;
    uVar17 = 0;
  }
  else {
    puVar8 = (uint *)(iVar19 + 0x391c);
    bVar12 = iVar14 == -1;
    if (bVar12) {
      puVar8 = (uint *)&DAT_00000028;
    }
    uVar18 = *puVar8;
    puVar8 = (uint *)(iVar19 + 0x3920);
    if (bVar12) {
      puVar8 = (uint *)&DAT_0000002c;
    }
    uVar17 = *puVar8;
    puVar8 = (uint *)(iVar19 + 0x3914);
    if (bVar12) {
      puVar8 = (uint *)&DAT_00000020;
    }
    uVar20 = *puVar8;
    puVar8 = (uint *)(iVar19 + 0x3918);
    if (bVar12) {
      puVar8 = (uint *)&DAT_00000024;
    }
    uVar21 = *puVar8;
  }
  fStack_4c = (float)uVar17;
  local_50 = (float)uVar18;
  local_58 = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  FUN_10078288(*piVar7,*local_80,&local_58);
  bVar12 = false;
  if (local_88 != 0) {
    piVar9 = (int *)(iVar19 + 0x3904);
    if (local_84 == -1) {
      piVar9 = (int *)&DAT_00000010;
    }
    bVar12 = *piVar9 == 5 || *piVar9 == 8;
  }
  uVar22 = FUN_100209c8(param_1,local_70,local_74,local_78,bVar12);
  iVar19 = local_7c;
  *(byte *)(local_7c + 0x25c) = *(byte *)(local_7c + 0x25c) | 1;
  FUN_10016450(param_1);
  FUN_10016e50(*piVar2,5,*(undefined4 *)(iVar19 + 0x7c),*(undefined4 *)(iVar19 + 0x70),
               *(undefined4 *)(iVar19 + 0x60));
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar15 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar14 = (*extraout_w11)(uVar15,*(undefined4 *)(iVar19 + 0x84),0,4,0,local_98);
  if (-1 < iVar14) {
    *local_98[0] = 0;
    local_98[0][1] = 0;
    local_98[0][2] = uVar22;
    local_98[0][3] = 0;
    local_98[0][4] = (float)uVar20;
    local_98[0][5] = 0;
    local_98[0][6] = uVar22;
    local_98[0][7] = 0;
    local_98[0][8] = 0;
    local_98[0][9] = (float)uVar21;
    local_98[0][10] = uVar22;
    local_98[0][0xb] = 0;
    local_98[0][0xc] = (float)uVar20;
    local_98[0][0xd] = (float)uVar21;
    local_98[0][0xe] = uVar22;
    local_98[0][0xf] = 0;
    uVar15 = (*pcVar10)();
    (*extraout_w11_00)(uVar15,*(undefined4 *)(iVar19 + 0x84),0);
  }
  FUN_1003c418(*piVar2 + 0x4090);
  uVar15 = (*pcVar10)();
  (*extraout_w11_01)(uVar15,4,0);
  FUN_10020af8(param_1,local_88,local_6c,DAT_100b43b4,DAT_100b43d4);
  FUN_10044bf0(iVar1);
  (*(code *)PTR_FUN_100b2090)(*piVar7 + 0x4a0);
  *(undefined4 *)(param_1 + 0x2da8) = 0x1010101;
  return;
}

