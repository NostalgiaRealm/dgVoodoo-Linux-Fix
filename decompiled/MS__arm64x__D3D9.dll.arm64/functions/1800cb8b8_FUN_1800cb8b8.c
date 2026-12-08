/*
 * FUN_1800cb8b8 at 1800cb8b8
 * undefined FUN_1800cb8b8(void)
 * Address ranges: 1800cb8b8-1800cbaf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800cb8b8(longlong param_1,int *param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 local_70;
  int local_68;
  int local_64;
  int iStack_60;
  int local_5c;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [32];
  
  lVar7 = DAT_18024e330;
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_18024e330 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_18024e330 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_18024e330);
    lVar7 = DAT_18024e330;
    if (iVar3 == 0) {
      FUN_180003318();
      lVar7 = DAT_18024e330;
    }
  }
  local_64 = *(int *)(param_1 + -0x30);
  iStack_60 = *(int *)(param_1 + -0x2c);
  local_70 = 0;
  local_5c = *(int *)(param_1 + -0x28);
  local_68 = 0;
  if ((local_64 < 1 || iStack_60 < 1) || local_5c < 1) {
    local_5c = 0;
    local_64 = 0;
    iStack_60 = 0;
  }
  iVar12 = local_5c;
  iVar8 = iStack_60;
  iVar3 = local_64;
  if (param_2 == (int *)0x0) {
    puVar4 = (undefined8 *)FUN_18000f318(param_1 + -0x58,auStack_40,&local_70);
    uVar14 = *puVar4;
    *(undefined8 *)(param_1 + -0x50) = puVar4[1];
    *(undefined8 *)(param_1 + -0x58) = uVar14;
    *(undefined8 *)(param_1 + -0x48) = puVar4[2];
  }
  else {
    local_64 = param_2[2];
    iStack_60 = param_2[3];
    uVar13 = 0x8876086c;
    iVar10 = *param_2;
    iVar9 = param_2[1];
    local_70 = *(undefined8 *)param_2;
    local_68 = param_2[4];
    local_5c = param_2[5];
    if ((local_64 <= iVar10 || iStack_60 <= iVar9) || local_5c <= local_68) {
      iStack_60 = 0;
      local_5c = 0;
      local_70 = 0;
      local_68 = 0;
      local_64 = 0;
      iVar9 = 0;
      iVar10 = 0;
    }
    if ((((iVar3 < 1) || (iVar8 < 1)) || (iVar12 < 1)) ||
       (((local_64 <= iVar10 || (iStack_60 <= iVar9)) || (local_5c <= local_68)))) {
LAB_1800cba2c:
      iVar11 = 0;
      iVar12 = 0;
      iVar8 = 0;
      iVar3 = 0;
      iVar6 = 0;
      iVar5 = 0;
    }
    else {
      iVar11 = local_5c;
      if (iVar12 <= local_5c) {
        iVar11 = iVar12;
      }
      iVar12 = iStack_60;
      if (iVar8 <= iStack_60) {
        iVar12 = iVar8;
      }
      iVar8 = local_64;
      if (iVar3 <= local_64) {
        iVar8 = iVar3;
      }
      iVar3 = local_68;
      if (local_68 < 1) {
        iVar3 = 0;
      }
      iVar6 = iVar9;
      if (iVar9 < 1) {
        iVar6 = 0;
      }
      iVar5 = iVar10;
      if (iVar10 < 1) {
        iVar5 = 0;
      }
      if ((iVar8 <= iVar5 || iVar12 <= iVar6) || iVar11 <= iVar3) goto LAB_1800cba2c;
    }
    if (((iVar10 != iVar5) || (iVar9 != iVar6)) ||
       ((local_68 != iVar3 ||
        (((local_64 != iVar8 || (iStack_60 != iVar12)) || (iVar3 = 1, local_5c != iVar11)))))) {
      iVar3 = 0;
    }
    puVar4 = (undefined8 *)FUN_18000f318(param_1 + -0x58,auStack_58,&local_70);
    uVar14 = *puVar4;
    *(undefined8 *)(param_1 + -0x50) = puVar4[1];
    *(undefined8 *)(param_1 + -0x58) = uVar14;
    *(undefined8 *)(param_1 + -0x48) = puVar4[2];
    if (iVar3 == 0) goto LAB_1800cbac8;
  }
  uVar13 = 0;
LAB_1800cbac8:
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7);
  }
  else {
    *(undefined4 *)(lVar7 + 0x2c) = 0;
  }
  return uVar13;
}

