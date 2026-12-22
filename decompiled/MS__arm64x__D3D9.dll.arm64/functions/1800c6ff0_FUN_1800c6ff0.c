/*
 * FUN_1800c6ff0 at 1800c6ff0
 * undefined FUN_1800c6ff0(void)
 * Address ranges: 1800c6ff0-1800c7223
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c6ff0(longlong param_1,uint *param_2)

{
  uint *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 local_70;
  uint local_68;
  uint local_64;
  uint uStack_60;
  uint local_5c;
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [32];
  
  lVar7 = DAT_1802472f0;
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    lVar7 = DAT_1802472f0;
    if (iVar3 == 0) {
      FUN_180003740();
      lVar7 = DAT_1802472f0;
    }
  }
  local_64 = *(uint *)(param_1 + -0x30);
  uStack_60 = *(uint *)(param_1 + -0x2c);
  local_70 = 0;
  local_5c = *(uint *)(param_1 + -0x28);
  local_68 = 0;
  if (((int)local_64 < 1 || (int)uStack_60 < 1) || (int)local_5c < 1) {
    local_5c = 0;
    local_64 = 0;
    uStack_60 = 0;
  }
  uVar13 = local_5c;
  uVar5 = uStack_60;
  uVar8 = local_64;
  if (param_2 == (uint *)0x0) {
    puVar4 = (undefined8 *)FUN_180012478(param_1 + -0x58,auStack_40,&local_70);
    uVar15 = *puVar4;
    *(undefined8 *)(param_1 + -0x50) = puVar4[1];
    *(undefined8 *)(param_1 + -0x58) = uVar15;
    *(undefined8 *)(param_1 + -0x48) = puVar4[2];
  }
  else {
    local_64 = param_2[2];
    uStack_60 = param_2[3];
    uVar14 = 0x8876086c;
    uVar11 = *param_2;
    uVar10 = param_2[1];
    local_70 = *(undefined8 *)param_2;
    local_68 = param_2[4];
    local_5c = param_2[5];
    if (((int)local_64 <= (int)uVar11 || (int)uStack_60 <= (int)uVar10) ||
        (int)local_5c <= (int)local_68) {
      uStack_60 = 0;
      local_5c = 0;
      local_70 = 0;
      local_68 = 0;
      local_64 = 0;
      uVar10 = 0;
      uVar11 = 0;
    }
    if (((((int)uVar8 < 1) || ((int)uVar5 < 1)) || ((int)uVar13 < 1)) ||
       ((((int)local_64 <= (int)uVar11 || ((int)uStack_60 <= (int)uVar10)) ||
        ((int)local_5c <= (int)local_68)))) {
LAB_1800c7158:
      uVar12 = 0;
      uVar13 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar12 = local_5c;
      if ((int)uVar13 <= (int)local_5c) {
        uVar12 = uVar13;
      }
      uVar13 = uStack_60;
      if ((int)uVar5 <= (int)uStack_60) {
        uVar13 = uVar5;
      }
      uVar5 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
      uVar6 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
      uVar9 = local_64;
      if ((int)uVar8 <= (int)local_64) {
        uVar9 = uVar8;
      }
      uVar8 = local_68 & ((int)local_68 >> 0x1f ^ 0xffffffffU);
      if (((int)uVar9 <= (int)uVar5 || (int)uVar13 <= (int)uVar6) || (int)uVar12 <= (int)uVar8)
      goto LAB_1800c7158;
    }
    if (((uVar11 != uVar5) || (uVar10 != uVar6)) ||
       ((local_68 != uVar8 ||
        (((local_64 != uVar9 || (uStack_60 != uVar13)) || (iVar3 = 1, local_5c != uVar12)))))) {
      iVar3 = 0;
    }
    puVar4 = (undefined8 *)FUN_180012478(param_1 + -0x58,auStack_58,&local_70);
    uVar15 = *puVar4;
    *(undefined8 *)(param_1 + -0x50) = puVar4[1];
    *(undefined8 *)(param_1 + -0x58) = uVar15;
    *(undefined8 *)(param_1 + -0x48) = puVar4[2];
    if (iVar3 == 0) goto LAB_1800c71f4;
  }
  uVar14 = 0;
LAB_1800c71f4:
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(lVar7);
  }
  else {
    *(undefined4 *)(lVar7 + 0x2c) = 0;
  }
  return uVar14;
}

