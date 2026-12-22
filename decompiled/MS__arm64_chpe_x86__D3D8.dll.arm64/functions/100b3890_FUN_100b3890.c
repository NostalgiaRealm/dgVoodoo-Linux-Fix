/*
 * FUN_100b3890 at 100b3890
 * undefined FUN_100b3890(void)
 * Address ranges: 100b3890-100b3d27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

char FUN_100b3890(int param_1)

{
  byte *pbVar1;
  uint *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  bool bVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  char cVar11;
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
  FUN_1011cea0(*(int *)(param_1 + 0x44) + 0x11c0);
  puVar2 = (uint *)(param_1 + 0x24);
  uVar8 = 0;
  if (*puVar2 != 0) {
    do {
      uVar10 = 0;
      if (*(uint *)(param_1 + 0x20) != 0) {
        do {
          uVar4 = uVar10 + *(int *)(param_1 + 0x2c) * uVar8;
          uVar10 = uVar10 + 1;
          pbVar1 = (byte *)((uVar4 >> 3 & 3) + param_1 + ((uVar4 >> 5) + 0x32) * 4);
          *pbVar1 = *pbVar1 | (byte)(1 << (ulonglong)(uVar4 & 7));
        } while (uVar10 < *(uint *)(param_1 + 0x20));
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < *puVar2);
  }
  if ((((*(int *)(param_1 + 0x34) - 3U < 3) &&
       (*(uint *)(*(int *)(param_1 + 0xe0) + 0x1cf14) <=
        *(uint *)(&DAT_1014be20 + *(int *)(param_1 + 0x1c) * 4))) &&
      (*(float *)(param_1 + 0x1b4) == 1.0)) &&
     ((*(float *)(param_1 + 0x1b8) == 1.0 && (*(int *)(param_1 + 0x138) == 1)))) {
    bVar5 = false;
    cVar11 = '\x01';
  }
  else {
    bVar5 = true;
    cVar11 = '\0';
  }
  *(bool *)(param_1 + 0x1be) = bVar5;
  if (bVar5) {
    FUN_100a9ff0(param_1 + 0xf0,*(undefined4 *)(param_1 + 0x20),*puVar2);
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
      uVar6 = FUN_100b0498(param_1);
      FUN_100c0750(uVar6);
      uVar7 = FUN_100a96b8(&local_80,*(undefined4 *)(param_1 + 0x130),
                           *(undefined4 *)(param_1 + 0x134),*(undefined4 *)(param_1 + 0x20),*puVar2,
                           *(undefined4 *)(param_1 + 0x138),local_a0,uStack_9c,local_98);
      if ((uVar7 & 1) == 0) goto LAB_100b3cfc;
      puVar3 = (undefined8 *)(param_1 + 0x48);
      FUN_100b0500(param_1,puVar3,&local_80);
      FUN_100a9ff0(puVar3,*(undefined4 *)(param_1 + 0x2c),*puVar2);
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
      FUN_100c0c30(param_1,&local_a0);
      if (*(char *)(param_1 + 0x1bc) != '\0') {
        bVar5 = *(int *)(param_1 + 0x1c) == 0x15;
        iVar9 = 0x40;
        if (bVar5) {
          iVar9 = 0x50;
        }
        uStack_9c = *(undefined4 *)(*(int *)(param_1 + 0xe0) + iVar9);
        iVar9 = 0x3c;
        if (bVar5) {
          iVar9 = 0x4c;
        }
        local_a0 = *(undefined4 *)(*(int *)(param_1 + 0xe0) + iVar9);
      }
      iVar9 = 0x20;
      if (*(int *)(param_1 + 0x28) != 0) {
        iVar9 = 0x28;
      }
      uVar8 = *(uint *)(param_1 + iVar9);
      if ((1 < uVar8) || (1 < *puVar2)) {
        *(undefined4 *)(param_1 + 0x138) = 1;
      }
      uVar7 = FUN_100a96b8(&local_80,*(undefined4 *)(param_1 + 0x130),
                           *(undefined4 *)(param_1 + 0x134),uVar8,*puVar2,
                           *(undefined4 *)(param_1 + 0x138),local_a0,uStack_9c,0);
      if ((uVar7 & 1) == 0) goto LAB_100b3cfc;
      puVar3 = (undefined8 *)(param_1 + 0x48);
      FUN_100b0500(param_1,puVar3,&local_80);
      if (*(int *)(param_1 + 0x1c) == 0) {
        *(undefined8 *)(param_1 + 0x144) = *(undefined8 *)(param_1 + 0x50);
        *(undefined8 *)(param_1 + 0x13c) = *puVar3;
        *(undefined8 *)(param_1 + 0x154) = *(undefined8 *)(param_1 + 0x60);
        *(undefined8 *)(param_1 + 0x14c) = *(undefined8 *)(param_1 + 0x58);
        *(undefined8 *)(param_1 + 0x164) = *(undefined8 *)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x15c) = *(undefined8 *)(param_1 + 0x68);
        *(undefined8 *)(param_1 + 0x16c) = *(undefined8 *)(param_1 + 0x78);
        *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_1 + 0x80);
        FUN_100b0bc8(param_1);
      }
      else {
        FUN_100a9ff0(puVar3,*(undefined4 *)(param_1 + 0x2c),*puVar2);
      }
      *(ulonglong *)(param_1 + 0x50) = CONCAT44(uStack_74,iStack_78);
      *puVar3 = CONCAT44(iStack_7c,local_80);
      *(ulonglong *)(param_1 + 0x60) = CONCAT44(local_64,uStack_68);
      *(ulonglong *)(param_1 + 0x58) = CONCAT44(local_6c,uStack_70);
      *(ulonglong *)(param_1 + 0x70) = CONCAT44(uStack_54,uStack_58);
      *(ulonglong *)(param_1 + 0x68) = CONCAT44(uStack_5c,uStack_60);
      *(ulonglong *)(param_1 + 0x78) = CONCAT44(local_4c,uStack_50);
      *(int *)(param_1 + 0x80) = local_48;
      *(uint *)(param_1 + 0x2c) = uVar8;
    }
    cVar11 = '\x01';
  }
LAB_100b3cfc:
  *(char *)(param_1 + 0x1bd) = cVar11;
  return cVar11;
}

