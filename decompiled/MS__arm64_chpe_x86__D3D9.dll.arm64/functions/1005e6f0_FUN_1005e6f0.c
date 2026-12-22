/*
 * FUN_1005e6f0 at 1005e6f0
 * undefined FUN_1005e6f0(void)
 * Address ranges: 1005e6f0-1005eca7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1005e6f0(int param_1,uint param_2,undefined8 param_3,ulonglong param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  byte bVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  undefined1 auStack_70 [48];
  
  bVar2 = true;
  if ((*(char *)(param_1 + 0xf668) == '\0') && ((param_4 & 1) == 0)) {
    return true;
  }
  if (*(char *)(param_1 + 0x7642) == '\0') {
    iVar6 = *(int *)(param_1 + 0xf750);
    if (iVar6 != 0) {
      if ((*(int *)(param_1 + 0x7630) == 0) || (*(int *)(param_1 + 0xfd3c) != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      uVar15 = 0xdfffffffffffffff;
      if ((*(uint *)(*(int *)(iVar6 + 4) + 0x1214) & *(uint *)(param_1 + 0x7574)) == 0) {
        uVar15 = 0x9fffffffffffffff;
      }
      uVar15 = *(ulonglong *)(param_1 + 0xfc0) & uVar15;
      uVar13 = uVar15 >> 0x34;
      if (*(char *)(param_1 + 0x763e) == '\0') {
        uVar13 = 7;
      }
      uVar13 = (uVar15 ^ uVar13 << 0x34) & 0xff8fffffffffffff ^ uVar13 << 0x34;
      uVar15 = uVar13 >> 0x38;
      if (!bVar2) {
        uVar15 = 0;
      }
      uVar13 = (uVar13 ^ uVar15 << 0x38) & 0xfeffffffffffffff ^ uVar15 << 0x38;
      uVar15 = uVar13 >> 0x39;
      if (*(char *)(*(int *)(iVar6 + 4) + 0x126d) == '\x03') {
        uVar15 = 0;
      }
      uVar11 = (uVar13 ^ uVar15 << 0x39) & 0xfdffffffffffffff ^ uVar15 << 0x39;
      uVar13 = uVar11 >> 0x3c;
      if (*(char *)(param_1 + 0x764f) == '\0') {
        uVar13 = 0;
      }
      uVar13 = (uVar11 ^ uVar13 << 0x3c) & 0xefffffffffffffff ^ uVar13 << 0x3c;
      if ((uVar15 & 1) == 0) {
        uVar13 = uVar13 & 0xf3ffffffffffffff;
      }
      piVar3 = (int *)FUN_10079ba8(iVar6 + 8,auStack_70,uVar13,*(undefined8 *)(param_1 + 0xe80));
      iVar7 = *piVar3;
      uVar5 = *(undefined8 *)(piVar3 + 1);
      iVar17 = piVar3[3];
      iVar16 = piVar3[4];
      uVar14 = piVar3[5];
      iVar12 = piVar3[6];
      iVar10 = piVar3[7];
      iVar9 = piVar3[8];
      uVar8 = piVar3[9];
      bVar2 = iVar7 != 0;
      iVar6 = piVar3[10];
      goto LAB_1005eb40;
    }
    iVar6 = 0xfd3c;
    if (*(int *)(param_1 + 0xf81c) != 0) {
      iVar6 = 0xfd64;
    }
    if ((*(int *)(param_1 + 0x7630) == 0) || (*(int *)(iVar6 + param_1) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    uVar15 = 0xdfffffffffffffff;
    if (((1 << (ulonglong)(param_2 & 0x1f)) - 1U & *(uint *)(param_1 + 0x7574)) == 0) {
      uVar15 = 0x9fffffffffffffff;
    }
    uVar15 = *(ulonglong *)(param_1 + 0xfc0) & uVar15;
    uVar13 = uVar15 >> 0x34;
    if (*(char *)(param_1 + 0x763e) == '\0') {
      uVar13 = 7;
    }
    uVar13 = (uVar15 ^ uVar13 << 0x34) & 0xff8fffffffffffff ^ uVar13 << 0x34;
    uVar15 = uVar13 >> 0x38;
    if (!bVar1) {
      uVar15 = 0;
    }
    uVar13 = (uVar13 ^ uVar15 << 0x38) & 0xfeffffffffffffff ^ uVar15 << 0x38;
    uVar15 = uVar13 >> 0x3c;
    if (*(char *)(param_1 + 0x764f) == '\0') {
      uVar15 = 0;
    }
    uVar15 = (uVar13 ^ uVar15 << 0x3c) & 0xefffffffffffffff ^ uVar15 << 0x3c;
    if ((uVar13 >> 0x39 & 1) == 0) {
      uVar15 = uVar15 & 0xf3ffffffffffffff;
    }
    if ((*(int *)(param_1 + 0xf80c) == *(int *)(*(int *)(param_1 + 0xf6c4) + 0x60)) ||
       (uVar5 = 0, *(int *)(param_1 + 0xf80c) == *(int *)(*(int *)(param_1 + 0xf6c4) + 0x80))) {
      uVar5 = 1;
    }
    piVar3 = (int *)FUN_1007a018(param_1 + 0xf6ec,auStack_70,param_1 + 0xef8,uVar15,param_2,uVar5,
                                 *(undefined1 *)(param_1 + 0x83));
    iVar7 = *piVar3;
    uVar5 = *(undefined8 *)(piVar3 + 1);
    iVar6 = piVar3[10];
    if (iVar7 != 0) {
      iVar17 = piVar3[3];
      iVar16 = piVar3[4];
      uVar14 = piVar3[5];
      iVar12 = piVar3[6];
      iVar10 = piVar3[7];
      iVar9 = piVar3[8];
      uVar8 = piVar3[9];
      goto LAB_1005eb40;
    }
  }
  piVar3 = (int *)(param_1 + 0xf6c4);
  if (*(char *)(param_1 + 0x7642) == '\0') {
    iVar6 = *piVar3;
    if (4 < param_2) {
      param_2 = 4;
    }
    if ((*(int *)(param_1 + 0xf80c) == *(int *)(iVar6 + 0x60)) ||
       (bVar1 = false, *(int *)(param_1 + 0xf80c) == *(int *)(iVar6 + 0x80))) {
      bVar1 = true;
    }
    iVar7 = 10;
    if (!bVar1) {
      iVar7 = 0;
    }
    iVar10 = 5;
    if (*(char *)(param_1 + 0x7640) == '\0') {
      iVar10 = iVar7;
    }
    iVar10 = *(int *)(&DAT_10186498 + param_2 * 4) + iVar10;
    iVar7 = *(int *)(iVar6 + iVar10 * 4 + 4);
    iVar9 = iVar10 * 0x28;
    iVar17 = *(int *)(iVar9 + 0x10186ad8);
    iVar16 = *(int *)(iVar9 + 0x10186adc);
    uVar5 = *(undefined8 *)(iVar10 * 0x28 + 0x10186ad0);
    uVar8 = *(uint *)(iVar9 + 0x10186af0);
    iVar6 = *(int *)(iVar9 + 0x10186af4);
    uVar14 = *(uint *)(iVar9 + 0x10186ae0);
    iVar12 = *(int *)(iVar9 + 0x10186ae4);
    iVar10 = *(int *)(iVar9 + 0x10186ae8);
    iVar9 = *(int *)(iVar9 + 0x10186aec);
  }
  else {
    if (((*(int *)(param_1 + 0xfa84) == 0) && (*(int *)(param_1 + 0xfa88) == 0)) &&
       (*(int *)(param_1 + 0xfa8c) == 0)) {
      piVar3 = (int *)(*piVar3 + 0x40);
    }
    else {
      piVar3 = (int *)(*piVar3 + 0x48);
    }
    iVar7 = *piVar3;
    uVar8 = 0;
    iVar6 = 0;
    iVar9 = 0;
    iVar10 = 0;
    iVar12 = 0;
    uVar14 = 0;
    iVar16 = 0;
    iVar17 = 0;
    uVar5 = 1;
  }
LAB_1005eb40:
  *(undefined1 *)(param_1 + 0xf668) = 0;
  if (*(int *)(param_1 + 0xf810) != iVar7) {
    *(int *)(param_1 + 0xf810) = iVar7;
    *(byte *)(param_1 + 0xfd9c) = *(uint *)(param_1 + 0xfd88) < uVar8 | *(byte *)(param_1 + 0xfd9c);
    if ((((iVar12 == 0) || (*(int *)(param_1 + 0xfd7c) != 0)) &&
        ((iVar9 == 0 || (*(int *)(param_1 + 0xfd84) != 0)))) &&
       ((iVar10 == 0 || (*(int *)(param_1 + 0xfd80) != 0)))) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    *(byte *)(param_1 + 0xfd9d) = *(byte *)(param_1 + 0xfd9d) | bVar4;
    *(byte *)(param_1 + 0xfda1) = *(uint *)(param_1 + 0xfd78) < uVar14 | *(byte *)(param_1 + 0xfda1)
    ;
    if ((iVar17 == 0) || (*(int *)(param_1 + 0xfd70) != 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((iVar16 != 0) && (*(int *)(param_1 + 0xfd74) == 0)) {
      bVar4 = 1;
    }
    *(int *)(param_1 + 0xfd8c) = iVar6;
    *(byte *)(param_1 + 0xfda3) = bVar4 | *(byte *)(param_1 + 0xfda3);
    *(undefined8 *)(param_1 + 0xfd68) = uVar5;
    *(int *)(param_1 + 0xfd70) = iVar17;
    *(int *)(param_1 + 0xfd74) = iVar16;
    *(uint *)(param_1 + 0xfd78) = uVar14;
    *(int *)(param_1 + 0xfd7c) = iVar12;
    *(int *)(param_1 + 0xfd80) = iVar10;
    *(int *)(param_1 + 0xfd84) = iVar9;
    *(uint *)(param_1 + 0xfd88) = uVar8;
    *(undefined1 *)(param_1 + 0xfd99) = 1;
  }
  return bVar2;
}

