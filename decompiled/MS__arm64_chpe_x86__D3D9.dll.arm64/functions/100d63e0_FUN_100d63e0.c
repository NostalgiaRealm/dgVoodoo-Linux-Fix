/*
 * FUN_100d63e0 at 100d63e0
 * undefined FUN_100d63e0(void)
 * Address ranges: 100d63e0-100d688b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100d63e0(int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  char cVar12;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  int local_80;
  int iStack_7c;
  int iStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  if (*(char *)(param_1 + 0x1bd) != '\0') {
    return '\x01';
  }
  FUN_10154e60(*(int *)(param_1 + 0x44) + 0x11c0);
  puVar2 = (uint *)(param_1 + 0x24);
  uVar9 = 0;
  if (*puVar2 != 0) {
    do {
      uVar11 = 0;
      if (*(uint *)(param_1 + 0x20) != 0) {
        do {
          uVar4 = uVar11 + *(int *)(param_1 + 0x2c) * uVar9;
          uVar11 = uVar11 + 1;
          pbVar1 = (byte *)((uVar4 >> 3 & 3) + param_1 + ((uVar4 >> 5) + 0x32) * 4);
          *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar4 & 7));
        } while (uVar11 < *(uint *)(param_1 + 0x20));
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar2);
  }
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    uVar9 = *(uint *)(*(int *)(param_1 + 0xe0) + 0x1cf14);
    bVar5 = *(uint *)(&DAT_10187d30 + *(int *)(param_1 + 0x1c) * 4) <= uVar9;
    bVar6 = uVar9 == *(uint *)(&DAT_10187d30 + *(int *)(param_1 + 0x1c) * 4);
  }
  else {
    uVar9 = *(int *)(param_1 + 0x1c) - 0x15;
    bVar5 = 9 < uVar9;
    bVar6 = uVar9 == 10;
  }
  if ((((bVar5 && !bVar6) || (*(float *)(param_1 + 0x1b4) != 1.0)) ||
      (*(float *)(param_1 + 0x1b8) != 1.0)) || (*(int *)(param_1 + 0x138) != 1)) {
    bVar6 = true;
    cVar12 = '\0';
  }
  else {
    bVar6 = false;
    cVar12 = '\x01';
  }
  *(bool *)(param_1 + 0x1be) = bVar6;
  if (bVar6) {
    FUN_100cc8b0(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x20),*puVar2);
    uStack_74 = 0;
    uStack_70 = 0;
    local_80 = *(int *)(param_1 + 0x40);
    local_48 = (uint)local_48._2_2_ << 0x10;
    iStack_7c = *(int *)(param_1 + 0x10);
    local_4c = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    iStack_78 = local_80 + iStack_7c * 0x1700 + 0x6c0;
    local_6c = 0;
    uStack_68 = 0xffffffff;
    local_64 = 0xffffffff;
    uStack_60 = 0xffffffff;
    uStack_5c = 0xffffffff;
    uStack_58 = 0xffffffff;
    if (*(int *)(param_1 + 0x34) - 3U < 3) {
      uVar7 = FUN_100d2fc8(param_1);
      FUN_100e3818(uVar7);
      uVar8 = FUN_100cbf38(&local_80,*(undefined4 *)(param_1 + 0x130),
                           *(undefined4 *)(param_1 + 0x134),*(undefined4 *)(param_1 + 0x20),*puVar2,
                           *(undefined4 *)(param_1 + 0x138),local_a0,uStack_9c,local_98);
      if ((uVar8 & 1) == 0) goto LAB_100d6860;
      puVar3 = (undefined8 *)(param_1 + 0x48);
      FUN_100d3030(param_1,puVar3,&local_80);
      FUN_100cc8b0(puVar3,*(undefined4 *)(param_1 + 0x2c),*puVar2);
      *(ulonglong *)(param_1 + 0x50) = CONCAT44(uStack_74,iStack_78);
      *puVar3 = CONCAT44(iStack_7c,local_80);
      *(ulonglong *)(param_1 + 0x60) = CONCAT44(local_64,uStack_68);
      *(ulonglong *)(param_1 + 0x58) = CONCAT44(local_6c,uStack_70);
      *(ulonglong *)(param_1 + 0x70) = CONCAT44(uStack_54,uStack_58);
      *(ulonglong *)(param_1 + 0x68) = CONCAT44(uStack_5c,uStack_60);
      *(ulonglong *)(param_1 + 0x78) = CONCAT44(local_4c,uStack_50);
      *(int *)(param_1 + 0x80) = local_48;
    }
    else {
      FUN_100e3dd0(param_1,&local_a0);
      if (*(char *)(param_1 + 0x1bc) != '\0') {
        bVar6 = *(int *)(param_1 + 0x1c) == 0x15;
        iVar10 = 0x40;
        if (bVar6) {
          iVar10 = 0x50;
        }
        uStack_9c = *(undefined4 *)(*(int *)(param_1 + 0xe0) + iVar10);
        iVar10 = 0x3c;
        if (bVar6) {
          iVar10 = 0x4c;
        }
        local_a0 = *(undefined4 *)(*(int *)(param_1 + 0xe0) + iVar10);
      }
      iVar10 = 0x20;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar10 = 0x28;
      }
      uVar9 = *(uint *)(param_1 + iVar10);
      if ((1 < uVar9) || (1 < *puVar2)) {
        *(undefined4 *)(param_1 + 0x138) = 1;
      }
      uVar8 = FUN_100cbf38(&local_80,*(undefined4 *)(param_1 + 0x130),
                           *(undefined4 *)(param_1 + 0x134),uVar9,*puVar2,
                           *(undefined4 *)(param_1 + 0x138),local_a0,uStack_9c,0);
      if ((uVar8 & 1) == 0) goto LAB_100d6860;
      puVar3 = (undefined8 *)(param_1 + 0x48);
      FUN_100d3030(param_1,puVar3,&local_80);
      if (*(int *)(param_1 + 0x1c) == 0) {
        *(undefined8 *)(param_1 + 0x144) = *(undefined8 *)(param_1 + 0x50);
        *(undefined8 *)(param_1 + 0x13c) = *puVar3;
        *(undefined8 *)(param_1 + 0x154) = *(undefined8 *)(param_1 + 0x60);
        *(undefined8 *)(param_1 + 0x14c) = *(undefined8 *)(param_1 + 0x58);
        *(undefined8 *)(param_1 + 0x164) = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x15c) = *(undefined8 *)(param_1 + 0x68);
        *(undefined8 *)(param_1 + 0x16c) = *(undefined8 *)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_1 + 0x80);
        FUN_100d36f8(param_1);
      }
      else {
        FUN_100cc8b0(puVar3,*(undefined4 *)(param_1 + 0x2c),*puVar2);
      }
      *(ulonglong *)(param_1 + 0x50) = CONCAT44(uStack_74,iStack_78);
      *puVar3 = CONCAT44(iStack_7c,local_80);
      *(ulonglong *)(param_1 + 0x60) = CONCAT44(local_64,uStack_68);
      *(ulonglong *)(param_1 + 0x58) = CONCAT44(local_6c,uStack_70);
      *(ulonglong *)(param_1 + 0x70) = CONCAT44(uStack_54,uStack_58);
      *(ulonglong *)(param_1 + 0x68) = CONCAT44(uStack_5c,uStack_60);
      *(ulonglong *)(param_1 + 0x78) = CONCAT44(local_4c,uStack_50);
      *(int *)(param_1 + 0x80) = local_48;
      *(uint *)(param_1 + 0x2c) = uVar9;
    }
    cVar12 = '\x01';
  }
LAB_100d6860:
  *(char *)(param_1 + 0x1bd) = cVar12;
  return cVar12;
}

