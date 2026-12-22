/*
 * FUN_1801df500 at 1801df500
 * undefined FUN_1801df500(void)
 * Address ranges: 1801df500-1801df737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801df500(longlong param_1,uint *param_2)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 local_80;
  uint local_78;
  uint local_74;
  uint uStack_70;
  uint local_6c;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [32];
  
  lVar8 = DAT_1802516c0;
  puVar1 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar1 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  }
  if (((*puVar1 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
    lVar8 = DAT_1802516c0;
    if (iVar4 == 0) {
      FUN_180105a30();
      lVar8 = DAT_1802516c0;
    }
  }
  local_74 = *(uint *)(param_1 + -0x30);
  uStack_70 = *(uint *)(param_1 + -0x2c);
  local_80 = 0;
  local_6c = *(uint *)(param_1 + -0x28);
  local_78 = 0;
  if (((int)local_74 < 1 || (int)uStack_70 < 1) || (int)local_6c < 1) {
    local_6c = 0;
    local_74 = 0;
    uStack_70 = 0;
  }
  uVar13 = local_6c;
  uVar6 = uStack_70;
  uVar9 = local_74;
  if (param_2 == (uint *)0x0) {
    puVar5 = (undefined8 *)FUN_18011b290(param_1 + -0x58,auStack_50,&local_80);
    uVar16 = *puVar5;
    *(undefined8 *)(param_1 + -0x50) = puVar5[1];
    *(undefined8 *)(param_1 + -0x58) = uVar16;
    *(undefined8 *)(param_1 + -0x48) = puVar5[2];
  }
  else {
    local_74 = param_2[2];
    uStack_70 = param_2[3];
    uVar15 = 0x8876086c;
    uVar11 = *param_2;
    uVar12 = param_2[1];
    local_80 = *(undefined8 *)param_2;
    local_78 = param_2[4];
    local_6c = param_2[5];
    if (((int)local_74 <= (int)uVar11 || (int)uStack_70 <= (int)uVar12) ||
        (int)local_6c <= (int)local_78) {
      uStack_70 = 0;
      local_6c = 0;
      local_80 = 0;
      local_78 = 0;
      local_74 = 0;
      uVar12 = 0;
      uVar11 = 0;
    }
    if (((((int)uVar9 < 1) || ((int)uVar6 < 1)) || ((int)uVar13 < 1)) ||
       ((((int)local_74 <= (int)uVar11 || ((int)uStack_70 <= (int)uVar12)) ||
        ((int)local_6c <= (int)local_78)))) {
LAB_1801df66c:
      uVar14 = 0;
      uVar13 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar7 = 0;
      uVar6 = 0;
    }
    else {
      uVar14 = local_6c;
      if ((int)uVar13 <= (int)local_6c) {
        uVar14 = uVar13;
      }
      uVar13 = uStack_70;
      if ((int)uVar6 <= (int)uStack_70) {
        uVar13 = uVar6;
      }
      uVar6 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
      uVar7 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
      uVar10 = local_74;
      if ((int)uVar9 <= (int)local_74) {
        uVar10 = uVar9;
      }
      uVar9 = local_78 & ((int)local_78 >> 0x1f ^ 0xffffffffU);
      if (((int)uVar10 <= (int)uVar6 || (int)uVar13 <= (int)uVar7) || (int)uVar14 <= (int)uVar9)
      goto LAB_1801df66c;
    }
    if (((uVar11 != uVar6) || (uVar12 != uVar7)) ||
       ((local_78 != uVar9 ||
        (((local_74 != uVar10 || (uStack_70 != uVar13)) || (bVar2 = true, local_6c != uVar14)))))) {
      bVar2 = false;
    }
    puVar5 = (undefined8 *)FUN_18011b290(param_1 + -0x58,auStack_68,&local_80);
    uVar16 = *puVar5;
    *(undefined8 *)(param_1 + -0x50) = puVar5[1];
    *(undefined8 *)(param_1 + -0x58) = uVar16;
    *(undefined8 *)(param_1 + -0x48) = puVar5[2];
    if (!bVar2) goto LAB_1801df708;
  }
  uVar15 = 0;
LAB_1801df708:
  if (bVar3) {
    thunk_FUN_18021cdec(lVar8);
  }
  else {
    *(undefined4 *)(lVar8 + 0x2c) = 0;
  }
  return uVar15;
}

