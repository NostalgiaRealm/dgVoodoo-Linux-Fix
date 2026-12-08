/*
 * FUN_10057d90 at 10057d90
 * undefined FUN_10057d90(void)
 * Address ranges: 10057d90-10058353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10057d90(int param_1,uint param_2,undefined8 param_3,ulonglong param_4)

{
  int iVar1;
  bool bVar2;
  ulonglong uVar3;
  bool bVar4;
  int *piVar5;
  byte bVar6;
  byte bVar7;
  undefined8 uVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  ulonglong uVar12;
  int local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  int iStack_94;
  int iStack_90;
  uint local_8c;
  int iStack_88;
  int local_84;
  int iStack_80;
  uint uStack_7c;
  int iStack_78;
  undefined1 local_70 [48];
  
  bVar4 = true;
  if ((*(char *)(param_1 + 0xf668) == '\0') && ((param_4 & 1) == 0)) {
    return true;
  }
  if (*(char *)(param_1 + 0x7642) == '\0') {
    iVar9 = *(int *)(param_1 + 0xf750);
    if (iVar9 != 0) {
      if ((*(int *)(param_1 + 0x7630) == 0) || (*(int *)(param_1 + 0xfd3c) != 0)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
      uVar10 = *(ulonglong *)(param_1 + 0xfc0) & 0xdfffffffffffffff;
      if ((*(uint *)(param_1 + 0x7574) & *(uint *)(*(int *)(iVar9 + 4) + 0x1214)) == 0) {
        uVar10 = *(ulonglong *)(param_1 + 0xfc0) & 0x9fffffffffffffff;
      }
      uVar12 = uVar10 & 0x70000000000000;
      if (*(char *)(param_1 + 0x763e) == '\0') {
        uVar12 = 0x70000000000000;
      }
      uVar3 = uVar10 & 0xff8fffffffffffff;
      if (!bVar4) {
        uVar3 = uVar10 & 0xfe8fffffffffffff;
      }
      uVar10 = uVar3 >> 0x39;
      if (*(char *)(*(int *)(iVar9 + 4) + 0x126d) == '\x03') {
        uVar10 = 0;
      }
      uVar12 = ((uVar12 | uVar3) ^ uVar10 << 0x39) & 0xfdffffffffffffff ^ uVar10 << 0x39;
      if (*(char *)(param_1 + 0x764e) == '\0') {
        uVar12 = uVar12 & 0xefffffffffffffff;
      }
      if ((uVar10 & 1) == 0) {
        uVar12 = uVar12 & 0xf3ffffffffffffff;
      }
      piVar5 = (int *)FUN_1006fc98(iVar9 + 8,local_70,uVar12,*(undefined8 *)(param_1 + 0xe80));
      local_a0 = *piVar5;
      uVar8 = *(undefined8 *)(piVar5 + 1);
      iStack_94 = piVar5[3];
      iStack_90 = piVar5[4];
      local_8c = piVar5[5];
      iStack_88 = piVar5[6];
      local_84 = piVar5[7];
      iStack_80 = piVar5[8];
      uStack_7c = piVar5[9];
      bVar4 = local_a0 != 0;
      iStack_78 = piVar5[10];
      goto LAB_10058218;
    }
    iVar9 = 0xfd3c;
    if (*(int *)(param_1 + 0xf81c) != 0) {
      iVar9 = 0xfd64;
    }
    if ((*(int *)(param_1 + 0x7630) == 0) || (*(int *)(iVar9 + param_1) != 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    uVar10 = *(ulonglong *)(param_1 + 0xfc0) & 0xdfffffffffffffff;
    if (((1 << (ulonglong)(param_2 & 0x1f)) - 1U & *(uint *)(param_1 + 0x7574)) == 0) {
      uVar10 = *(ulonglong *)(param_1 + 0xfc0) & 0x9fffffffffffffff;
    }
    uVar12 = uVar10 & 0x70000000000000;
    if (*(char *)(param_1 + 0x763e) == '\0') {
      uVar12 = 0x70000000000000;
    }
    uVar3 = uVar10 & 0xff8fffffffffffff;
    if (!bVar2) {
      uVar3 = uVar10 & 0xfe8fffffffffffff;
    }
    uVar10 = uVar3;
    if (*(char *)(param_1 + 0x764e) == '\0') {
      uVar10 = uVar3 & 0xefffffffffffffff;
    }
    if ((uVar3 & 0x200000000000000) == 0) {
      uVar10 = uVar10 & 0xf3ffffffffffffff;
    }
    if ((*(int *)(param_1 + 0xf80c) == *(int *)(*(int *)(param_1 + 0xf6c4) + 0x60)) ||
       (uVar8 = 0, *(int *)(param_1 + 0xf80c) == *(int *)(*(int *)(param_1 + 0xf6c4) + 0x80))) {
      uVar8 = 1;
    }
    piVar5 = (int *)FUN_10070008(param_1 + 0xf6ec,&local_a0,param_1 + 0xef8,uVar12 | uVar10,param_2,
                                 uVar8,*(undefined1 *)(param_1 + 0x83));
    local_a0 = *piVar5;
    uVar8 = *(undefined8 *)(piVar5 + 1);
    iStack_94 = piVar5[3];
    iStack_90 = piVar5[4];
    local_8c = piVar5[5];
    iStack_88 = piVar5[6];
    local_84 = piVar5[7];
    iStack_80 = piVar5[8];
    uStack_7c = piVar5[9];
    iStack_78 = piVar5[10];
    if (local_a0 != 0) goto LAB_10058218;
  }
  piVar5 = (int *)(param_1 + 0xf6c4);
  if (*(char *)(param_1 + 0x7642) == '\0') {
    if (4 < param_2) {
      param_2 = 4;
    }
    iVar9 = *piVar5;
    if ((*(int *)(param_1 + 0xf80c) == *(int *)(iVar9 + 0x60)) ||
       (bVar2 = false, *(int *)(param_1 + 0xf80c) == *(int *)(iVar9 + 0x80))) {
      bVar2 = true;
    }
    iVar11 = 10;
    if (!bVar2) {
      iVar11 = 0;
    }
    iVar1 = 5;
    if (*(char *)(param_1 + 0x7640) == '\0') {
      iVar1 = iVar11;
    }
    local_a0 = *(int *)(iVar9 + (iVar1 + *(int *)(&DAT_10162460 + param_2 * 4) + 1) * 4);
    iVar9 = (iVar1 + *(int *)(&DAT_10162460 + param_2 * 4)) * 0x28;
    uStack_9c = (undefined4)*(undefined8 *)(iVar9 + 0x10162aa0);
    uStack_98 = (undefined4)((ulonglong)*(undefined8 *)(iVar9 + 0x10162aa0) >> 0x20);
    iStack_94 = *(int *)(iVar9 + 0x10162aa8);
    iStack_90 = *(int *)(iVar9 + 0x10162aac);
    local_8c = *(uint *)(iVar9 + 0x10162ab0);
    iStack_88 = *(int *)(iVar9 + 0x10162ab4);
    local_84 = *(int *)(iVar9 + 0x10162ab8);
    iStack_80 = *(int *)(iVar9 + 0x10162abc);
    uStack_7c = *(uint *)(iVar9 + 0x10162ac0);
    iStack_78 = *(int *)(iVar9 + 0x10162ac4);
  }
  else {
    if (((*(int *)(param_1 + 0xfa84) == 0) && (*(int *)(param_1 + 0xfa88) == 0)) &&
       (*(int *)(param_1 + 0xfa8c) == 0)) {
      local_a0 = *(int *)(*piVar5 + 0x40);
      uVar8 = DAT_10162cf8;
    }
    else {
      local_a0 = *(int *)(*piVar5 + 0x48);
      uVar8 = DAT_10162d48;
    }
    uStack_7c = 0;
    iStack_78 = 0;
    local_84 = 0;
    iStack_80 = 0;
    local_8c = 0;
    iStack_88 = 0;
    iStack_94 = 0;
    iStack_90 = 0;
    uStack_9c = (undefined4)uVar8;
    uStack_98 = (undefined4)((ulonglong)uVar8 >> 0x20);
  }
  uVar8 = CONCAT44(uStack_98,uStack_9c);
LAB_10058218:
  *(undefined1 *)(param_1 + 0xf668) = 0;
  if (*(int *)(param_1 + 0xf810) != local_a0) {
    *(int *)(param_1 + 0xf810) = local_a0;
    *(byte *)(param_1 + 0xfd9c) =
         *(uint *)(param_1 + 0xfd88) < uStack_7c | *(byte *)(param_1 + 0xfd9c);
    if ((((iStack_88 == 0) || (*(int *)(param_1 + 0xfd7c) != 0)) &&
        ((iStack_80 == 0 || (*(int *)(param_1 + 0xfd84) != 0)))) &&
       ((local_84 == 0 || (*(int *)(param_1 + 0xfd80) != 0)))) {
      bVar6 = 0;
    }
    else {
      bVar6 = 1;
    }
    *(byte *)(param_1 + 0xfd9d) = bVar6 | *(byte *)(param_1 + 0xfd9d);
    *(byte *)(param_1 + 0xfda1) =
         *(uint *)(param_1 + 0xfd78) < local_8c | *(byte *)(param_1 + 0xfda1);
    if ((iStack_94 == 0) || (*(int *)(param_1 + 0xfd70) != 0)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 1;
    }
    if ((iStack_90 == 0) || (*(int *)(param_1 + 0xfd74) != 0)) {
      bVar7 = 0;
    }
    else {
      bVar7 = 1;
    }
    *(byte *)(param_1 + 0xfda3) = bVar7 | bVar6 | *(byte *)(param_1 + 0xfda3);
    *(undefined8 *)(param_1 + 0xfd68) = uVar8;
    *(int *)(param_1 + 0xfd70) = iStack_94;
    *(int *)(param_1 + 0xfd74) = iStack_90;
    *(uint *)(param_1 + 0xfd78) = local_8c;
    *(int *)(param_1 + 0xfd7c) = iStack_88;
    *(int *)(param_1 + 0xfd80) = local_84;
    *(int *)(param_1 + 0xfd84) = iStack_80;
    *(uint *)(param_1 + 0xfd88) = uStack_7c;
    *(int *)(param_1 + 0xfd8c) = iStack_78;
    *(undefined1 *)(param_1 + 0xfd99) = 1;
  }
  return bVar4;
}

