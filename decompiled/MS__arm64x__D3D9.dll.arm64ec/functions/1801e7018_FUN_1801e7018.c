/*
 * FUN_1801e7018 at 1801e7018
 * undefined FUN_1801e7018(void)
 * Address ranges: 1801e7018-1801e725b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801e7018(longlong param_1,int *param_2)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 local_80;
  int local_78;
  int local_74;
  int iStack_70;
  int local_6c;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [32];
  
  lVar8 = DAT_180258920;
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_180258920 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_180258920 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = thunk_FUN_1802239c4(DAT_180258920);
    lVar8 = DAT_180258920;
    if (iVar4 == 0) {
      FUN_180108540();
      lVar8 = DAT_180258920;
    }
  }
  local_74 = *(int *)(param_1 + -0x30);
  iStack_70 = *(int *)(param_1 + -0x2c);
  local_80 = 0;
  local_6c = *(int *)(param_1 + -0x28);
  local_78 = 0;
  if ((local_74 < 1 || iStack_70 < 1) || local_6c < 1) {
    local_6c = 0;
    local_74 = 0;
    iStack_70 = 0;
  }
  iVar12 = local_6c;
  iVar11 = iStack_70;
  iVar4 = local_74;
  if (param_2 == (int *)0x0) {
    puVar5 = (undefined8 *)FUN_18011ace0(param_1 + -0x58,auStack_50,&local_80);
    uVar15 = *puVar5;
    *(undefined8 *)(param_1 + -0x50) = puVar5[1];
    *(undefined8 *)(param_1 + -0x58) = uVar15;
    *(undefined8 *)(param_1 + -0x48) = puVar5[2];
  }
  else {
    local_74 = param_2[2];
    iStack_70 = param_2[3];
    uVar14 = 0x8876086c;
    iVar9 = *param_2;
    iVar10 = param_2[1];
    local_80 = *(undefined8 *)param_2;
    local_78 = param_2[4];
    local_6c = param_2[5];
    if ((local_74 <= iVar9 || iStack_70 <= iVar10) || local_6c <= local_78) {
      iStack_70 = 0;
      local_6c = 0;
      local_80 = 0;
      local_78 = 0;
      local_74 = 0;
      iVar10 = 0;
      iVar9 = 0;
    }
    if ((((iVar4 < 1) || (iVar11 < 1)) || (iVar12 < 1)) ||
       (((local_74 <= iVar9 || (iStack_70 <= iVar10)) || (local_6c <= local_78)))) {
LAB_1801e7190:
      iVar13 = 0;
      iVar12 = 0;
      iVar11 = 0;
      iVar4 = 0;
      iVar7 = 0;
      iVar6 = 0;
    }
    else {
      iVar13 = local_6c;
      if (iVar12 <= local_6c) {
        iVar13 = iVar12;
      }
      iVar12 = iStack_70;
      if (iVar11 <= iStack_70) {
        iVar12 = iVar11;
      }
      iVar11 = local_74;
      if (iVar4 <= local_74) {
        iVar11 = iVar4;
      }
      iVar4 = local_78;
      if (local_78 < 1) {
        iVar4 = 0;
      }
      iVar7 = iVar10;
      if (iVar10 < 1) {
        iVar7 = 0;
      }
      iVar6 = iVar9;
      if (iVar9 < 1) {
        iVar6 = 0;
      }
      if ((iVar11 <= iVar6 || iVar12 <= iVar7) || iVar13 <= iVar4) goto LAB_1801e7190;
    }
    if (((iVar9 != iVar6) || (iVar10 != iVar7)) ||
       ((local_78 != iVar4 ||
        (((local_74 != iVar11 || (iStack_70 != iVar12)) || (bVar2 = true, local_6c != iVar13)))))) {
      bVar2 = false;
    }
    puVar5 = (undefined8 *)FUN_18011ace0(param_1 + -0x58,auStack_68,&local_80);
    uVar15 = *puVar5;
    *(undefined8 *)(param_1 + -0x50) = puVar5[1];
    *(undefined8 *)(param_1 + -0x58) = uVar15;
    *(undefined8 *)(param_1 + -0x48) = puVar5[2];
    if (!bVar2) goto LAB_1801e722c;
  }
  uVar14 = 0;
LAB_1801e722c:
  if (bVar3) {
    thunk_FUN_1802239ec(lVar8);
  }
  else {
    *(undefined4 *)(lVar8 + 0x2c) = 0;
  }
  return uVar14;
}

