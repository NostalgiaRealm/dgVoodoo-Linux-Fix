/*
 * FUN_1003e030 at 1003e030
 * undefined FUN_1003e030(void)
 * Address ranges: 1003e030-1003e74f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003e030(int param_1,undefined4 param_2,byte param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  byte bVar9;
  code *pcVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulonglong uVar16;
  uint uVar17;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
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
  bVar9 = *(byte *)(param_1 + 0x2b14);
  local_7c = param_4;
  local_74 = param_2;
  FUN_1003ec40(param_1 + 0x3d10,0,0);
  iVar1 = param_1 + 0x3438;
  piVar2 = (int *)(param_1 + 0x3570);
  iVar12 = FUN_1001fa90(iVar1,*(undefined4 *)(*piVar2 + 0x29e0));
  local_88 = FUN_1001fa90(iVar1,*(undefined4 *)(*piVar2 + 0x29e4));
  iVar15 = 0;
  local_84 = (uint)bVar9;
  iVar13 = 0;
  local_80 = iVar12;
  do {
    if (iVar15 == local_80 || iVar15 == local_88) {
      pbVar3 = (byte *)(iVar13 + param_1 + 0x35f6);
      if ((*pbVar3 & 1) != 0) {
        iVar12 = iVar13 + param_1 + 0x3574;
        puVar4 = (undefined4 *)(iVar13 + param_1 + 0x3594);
        puVar5 = (undefined4 *)(iVar13 + param_1 + 0x3598);
        uVar16 = FUN_10028748(iVar12);
        if ((uVar16 & 1) == 0) {
          uStack_5c = *puVar5;
          local_68 = 0;
          local_60 = *puVar4;
          iVar6 = iVar13 + param_1 + 0x35a8;
          (*(code *)PTR_FUN_100aa20c)(iVar6,iVar6,&local_68);
          FUN_100394b0(iVar1,iVar12,1,0);
          FUN_100286b0(iVar12,*puVar5);
          *pbVar3 = *pbVar3 & 0xfe;
        }
        else {
          FUN_10017888(*piVar2);
          FUN_1001f830(iVar1,iVar15,1,0,0,*puVar4,*puVar5,0);
          FUN_100394b0(iVar1,iVar12,1,0);
          FUN_1001f5d0(iVar1,iVar15,*(undefined4 *)(iVar13 + param_1 + 0x35d0),
                       *(undefined4 *)(iVar13 + param_1 + 0x35d4),
                       *(undefined1 *)(iVar13 + param_1 + 0x35f1),
                       *(undefined1 *)(iVar13 + param_1 + 0x35f5),0,0,
                       *(undefined1 *)(iVar13 + param_1 + 0x35f3));
          FUN_100286b0(iVar12,*puVar5);
          (*(code *)PTR_FUN_100aa090)(*(int *)(*piVar2 + 0x3300) + 0x4a0);
        }
      }
      *pbVar3 = *pbVar3 | 2;
    }
    uVar18 = local_84;
    iVar15 = iVar15 + 1;
    iVar13 = iVar13 + 0x104;
  } while (iVar15 < 7);
  FUN_10017888(param_1);
  FUN_100205c8(param_1,0xffffffff);
  FUN_10015b70(param_1);
  if ((*(int *)(param_1 + 0x2ae0) == 0) || (*(int *)(param_1 + 0x2ae4) != 1)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  DAT_100ac1c4 = *(undefined1 *)(param_1 + 0x2b3c);
  if ((bVar11) || (DAT_100ac1e4 = 0, (*(uint *)(param_1 + 0x2c8c) & 0xff0000) == 0)) {
    DAT_100ac1e4 = 0xf;
  }
  DAT_100ac334 = *(undefined4 *)(&DAT_00002b7c + param_1);
  DAT_100ac2e0 = *(int *)(param_1 + 0x2ae0);
  DAT_100ac2e4 = *(int *)(param_1 + 0x2ae4);
  puVar4 = (undefined4 *)(param_1 + 0x3304);
  piVar7 = (int *)(param_1 + 0x3300);
  FUN_10071ff8(*piVar7,*puVar4,&DAT_100ac1a0);
  FUN_10072358(*piVar7,*puVar4,&DAT_100ac2e0,uVar18);
  FUN_10072630(*piVar7,*puVar4,0x100ac318);
  iVar13 = FUN_1001fa90(iVar1,*(undefined4 *)(param_1 + 0x29e0));
  iVar12 = FUN_1001fa90(iVar1,*(undefined4 *)(param_1 + 0x29e4));
  iVar15 = param_1 + iVar13 * 0x104;
  local_88 = iVar15 + 0x3574;
  if (iVar13 == -1) {
    local_88 = 0;
  }
  local_84 = param_1 + iVar12 * 0x104 + 0x3574;
  if (iVar12 == -1) {
    local_84 = 0;
  }
  if (local_88 == 0) {
    uVar18 = 0;
    uVar19 = 0;
    uVar20 = 0;
    uVar17 = 0;
  }
  else {
    puVar8 = (uint *)(iVar15 + 0x359c);
    bVar11 = iVar13 == -1;
    if (bVar11) {
      puVar8 = (uint *)&DAT_00000028;
    }
    uVar18 = *puVar8;
    puVar8 = (uint *)(iVar15 + 0x35a0);
    if (bVar11) {
      puVar8 = (uint *)&DAT_0000002c;
    }
    uVar17 = *puVar8;
    puVar8 = (uint *)(iVar15 + 0x3594);
    if (bVar11) {
      puVar8 = (uint *)&DAT_00000020;
    }
    uVar19 = *puVar8;
    puVar8 = (uint *)(iVar15 + 0x3598);
    if (bVar11) {
      puVar8 = (uint *)&DAT_00000024;
    }
    uVar20 = *puVar8;
  }
  fStack_4c = (float)uVar17;
  local_50 = (float)uVar18;
  local_58 = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  FUN_10072ae8(*piVar7,*puVar4,&local_58);
  uVar21 = FUN_10020188(param_1,local_74,local_78,(undefined2)local_7c);
  *(byte *)(local_70 + 0xedc) = *(byte *)(local_70 + 0xedc) | 1;
  FUN_100150a0(param_1);
  FUN_10015aa0(*piVar2,5,*(undefined4 *)(param_1 + 0x3cfc),*(undefined4 *)(param_1 + 0x3cf0),
               *(undefined4 *)(param_1 + 0x3ce0));
  pcVar10 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar15 = (*extraout_w11)(uVar14,*(undefined4 *)(param_1 + 0x3d04),0,4,0,local_98);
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
    uVar14 = (*pcVar10)();
    (*extraout_w11_00)(uVar14,*(undefined4 *)(param_1 + 0x3d04),0);
  }
  FUN_10037e28(*piVar2 + 0x3d10);
  uVar14 = (*pcVar10)();
  (*extraout_w11_01)(uVar14,4,0);
  FUN_10020280(param_1,local_88,local_84,DAT_100ac1c4,DAT_100ac1e4);
  FUN_1003bc30(iVar1);
  (*(code *)PTR_FUN_100aa090)(*piVar7 + 0x4a0);
  *(undefined4 *)(param_1 + 0x2c60) = 0x1010101;
  return;
}

