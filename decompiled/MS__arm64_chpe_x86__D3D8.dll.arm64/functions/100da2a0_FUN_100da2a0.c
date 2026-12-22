/*
 * FUN_100da2a0 at 100da2a0
 * undefined FUN_100da2a0(void)
 * Address ranges: 100da2a0-100da557
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100da2a0(int param_1,int *param_2)

{
  uint *puVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  int local_70;
  int local_6c;
  int iStack_68;
  int local_64;
  undefined1 auStack_60 [24];
  undefined1 auStack_48 [24];
  
  puVar1 = (uint *)&DAT_00000b0c;
  if (*(int *)(param_1 + -0xb4) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + -0xb4) + -0x4dd4);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
  }
  else {
    bVar2 = true;
    iVar4 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
    if (iVar4 == 0) {
      FUN_10006d80(0);
      bVar2 = true;
    }
  }
  local_78 = 0;
  local_6c = *(int *)(param_1 + -0x30);
  iStack_68 = *(int *)(param_1 + -0x2c);
  local_64 = *(int *)(param_1 + -0x28);
  local_70 = 0;
  if ((local_6c < 1 || iStack_68 < 1) || local_64 < 1) {
    local_64 = 0;
    local_6c = 0;
    iStack_68 = 0;
  }
  if (param_2 == (int *)0x0) {
    puVar7 = (undefined8 *)(param_1 + -0x50);
    puVar5 = (undefined8 *)FUN_1001f688(puVar7,auStack_48,&local_78);
    uVar13 = *puVar5;
    puVar7[1] = puVar5[1];
    *puVar7 = uVar13;
    puVar7[2] = puVar5[2];
  }
  else {
    iVar8 = *param_2;
    iVar11 = param_2[1];
    local_90 = *(undefined8 *)param_2;
    local_70 = param_2[4];
    iVar10 = param_2[2];
    iVar9 = param_2[3];
    iVar4 = param_2[5];
    uVar12 = 0x8876086c;
    local_88 = CONCAT44(iVar10,local_70);
    local_80 = CONCAT44(iVar4,iVar9);
    if ((iVar10 <= iVar8 || iVar9 <= iVar11) || iVar4 <= local_70) {
      local_80 = 0;
      iVar4 = 0;
      local_90 = 0;
      local_88 = 0;
      iVar9 = 0;
      iVar10 = 0;
      local_70 = 0;
      iVar11 = 0;
      iVar8 = 0;
    }
    if ((((local_6c < 1) || (iStack_68 < 1)) || (local_64 < 1)) ||
       (((iVar10 <= iVar8 || (iVar9 <= iVar11)) || (iVar4 <= local_70)))) {
      local_78 = 0;
      local_70 = 0;
      local_6c = 0;
      iStack_68 = 0;
      local_64 = 0;
    }
    else {
      if (local_64 <= iVar4) {
        iVar4 = local_64;
      }
      if (iStack_68 <= iVar9) {
        iVar9 = iStack_68;
      }
      if (local_6c <= iVar10) {
        iVar10 = local_6c;
      }
      if (local_70 < 1) {
        local_70 = 0;
      }
      if (iVar11 < 1) {
        iVar11 = 0;
      }
      if (iVar8 < 1) {
        iVar8 = 0;
      }
      if ((iVar10 <= iVar8 || iVar9 <= iVar11) || iVar4 <= local_70) {
        iVar4 = 0;
        iVar9 = 0;
        iVar10 = 0;
        local_70 = 0;
        iVar11 = 0;
        iVar8 = 0;
      }
      local_78 = CONCAT44(iVar11,iVar8);
      local_6c = iVar10;
      iStack_68 = iVar9;
      local_64 = iVar4;
    }
    bVar3 = FUN_1001f230(&local_90,&local_78);
    puVar7 = (undefined8 *)(param_1 + -0x50);
    uVar6 = (uint)bVar3;
    puVar5 = (undefined8 *)FUN_1001f688(puVar7,auStack_60,&local_90);
    uVar13 = *puVar5;
    puVar7[1] = puVar5[1];
    *puVar7 = uVar13;
    puVar7[2] = puVar5[2];
    if (uVar6 == 0) goto LAB_100da51c;
  }
  uVar12 = 0;
LAB_100da51c:
  if (bVar2) {
    (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
  }
  else {
    *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
  }
  return uVar12;
}

