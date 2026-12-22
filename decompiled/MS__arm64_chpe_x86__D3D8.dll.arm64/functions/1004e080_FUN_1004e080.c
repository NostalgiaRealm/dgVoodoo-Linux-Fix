/*
 * FUN_1004e080 at 1004e080
 * undefined FUN_1004e080(void)
 * Address ranges: 1004e080-1004e5cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1004e080(int param_1,uint param_2,undefined8 param_3,ulonglong param_4)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  byte bVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  undefined1 auStack_70 [48];
  
  bVar2 = true;
  if ((*(char *)(param_1 + 0xd978) == '\0') && ((param_4 & 1) == 0)) {
    return true;
  }
  if (*(char *)(param_1 + 0x5955) == '\0') {
    iVar6 = *(int *)(param_1 + 0xda50);
    if (iVar6 != 0) {
      if ((*(int *)(param_1 + 0x5944) == 0) || (*(int *)(param_1 + 0xddfc) != 0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      uVar14 = 0xffffffefffffffff;
      if ((*(uint *)(*(int *)(iVar6 + 4) + 0xcc) & *(uint *)(param_1 + 0x5884)) == 0) {
        uVar14 = 0xffffffcfffffffff;
      }
      uVar14 = *(ulonglong *)(param_1 + 0x6a0) & uVar14;
      uVar12 = uVar14 >> 0x1b;
      if (*(char *)(param_1 + 0x5951) == '\0') {
        uVar12 = 7;
      }
      uVar12 = (uVar14 ^ uVar12 << 0x1b) & 0xffffffffc7ffffff ^ uVar12 << 0x1b;
      uVar14 = uVar12 >> 0x1f;
      if (!bVar2) {
        uVar14 = 0;
      }
      uVar12 = (uVar12 ^ uVar14 << 0x1f) & 0xffffffff7fffffff ^ uVar14 << 0x1f;
      uVar14 = uVar12 >> 0x23;
      if (*(char *)(param_1 + 0x5962) == '\0') {
        uVar14 = 0;
      }
      uVar14 = (uVar12 ^ uVar14 << 0x23) & 0xfffffff7ffffffff ^ uVar14 << 0x23;
      if ((uVar12 >> 0x20 & 1) == 0) {
        uVar14 = uVar14 & 0xfffffff9ffffffff;
      }
      piVar3 = (int *)FUN_10064ca8(iVar6 + 8,auStack_70,uVar14 & 0xfffffffffbffffff,
                                   *(undefined8 *)(param_1 + 0x568));
      iVar7 = *piVar3;
      uVar5 = *(undefined8 *)(piVar3 + 1);
      iVar8 = piVar3[3];
      iVar16 = piVar3[4];
      uVar15 = piVar3[5];
      iVar13 = piVar3[6];
      iVar11 = piVar3[7];
      iVar10 = piVar3[8];
      uVar9 = piVar3[9];
      bVar2 = iVar7 != 0;
      iVar6 = piVar3[10];
      goto LAB_1004e468;
    }
    iVar6 = 0xddfc;
    if (*(int *)(param_1 + 0xda84) != 0) {
      iVar6 = 0xde24;
    }
    if ((*(int *)(param_1 + 0x5944) == 0) || (*(int *)(iVar6 + param_1) != 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    uVar14 = 0xffffffefffffffff;
    if (((1 << (ulonglong)(param_2 & 0x1f)) - 1U & *(uint *)(param_1 + 0x5884)) == 0) {
      uVar14 = 0xffffffcfffffffff;
    }
    uVar14 = *(ulonglong *)(param_1 + 0x6a0) & uVar14;
    uVar12 = uVar14 >> 0x1b;
    if (*(char *)(param_1 + 0x5951) == '\0') {
      uVar12 = 7;
    }
    uVar12 = (uVar14 ^ uVar12 << 0x1b) & 0xffffffffc7ffffff ^ uVar12 << 0x1b;
    uVar14 = uVar12 >> 0x1f;
    if (!bVar1) {
      uVar14 = 0;
    }
    uVar12 = (uVar12 ^ uVar14 << 0x1f) & 0xffffffff7fffffff ^ uVar14 << 0x1f;
    uVar14 = uVar12 >> 0x23;
    if (*(char *)(param_1 + 0x5962) == '\0') {
      uVar14 = 0;
    }
    uVar14 = (uVar12 ^ uVar14 << 0x23) & 0xfffffff7ffffffff ^ uVar14 << 0x23;
    if ((uVar12 >> 0x20 & 1) == 0) {
      uVar14 = uVar14 & 0xfffffff9ffffffff;
    }
    if ((*(int *)(param_1 + 0xda74) == *(int *)(*(int *)(param_1 + 0xd9c4) + 0x60)) ||
       (uVar5 = 0, *(int *)(param_1 + 0xda74) == *(int *)(*(int *)(param_1 + 0xd9c4) + 0x80))) {
      uVar5 = 1;
    }
    piVar3 = (int *)FUN_10065118(param_1 + 0xd9ec,auStack_70,param_1 + 0x5e0,uVar14,param_2,uVar5,
                                 *(undefined1 *)(param_1 + 0x83));
    iVar7 = *piVar3;
    uVar5 = *(undefined8 *)(piVar3 + 1);
    iVar6 = piVar3[10];
    if (iVar7 != 0) {
      iVar8 = piVar3[3];
      iVar16 = piVar3[4];
      uVar15 = piVar3[5];
      iVar13 = piVar3[6];
      iVar11 = piVar3[7];
      iVar10 = piVar3[8];
      uVar9 = piVar3[9];
      goto LAB_1004e468;
    }
  }
  iVar6 = *(int *)(param_1 + 0xd9c4);
  if (*(char *)(param_1 + 0x5955) == '\0') {
    if (4 < param_2) {
      param_2 = 4;
    }
    if ((*(int *)(param_1 + 0xda74) == *(int *)(iVar6 + 0x60)) ||
       (bVar1 = false, *(int *)(param_1 + 0xda74) == *(int *)(iVar6 + 0x80))) {
      bVar1 = true;
    }
    iVar7 = 10;
    if (!bVar1) {
      iVar7 = 0;
    }
    iVar8 = 5;
    if (*(char *)(param_1 + 0x5953) == '\0') {
      iVar8 = iVar7;
    }
    iVar8 = *(int *)(&DAT_1014ab18 + param_2 * 4) + iVar8;
  }
  else {
    iVar8 = 0xf;
    if (*(int *)(param_1 + 0xdbe0) != 0) {
      iVar8 = 0x10;
    }
  }
  iVar7 = *(int *)(iVar6 + iVar8 * 4 + 4);
  iVar16 = iVar8 * 0x28;
  iVar11 = *(int *)(iVar16 + 0x1014b108);
  iVar10 = *(int *)(iVar16 + 0x1014b10c);
  uVar5 = *(undefined8 *)(iVar8 * 0x28 + 0x1014b0f0);
  uVar9 = *(uint *)(iVar16 + 0x1014b110);
  iVar6 = *(int *)(iVar16 + 0x1014b114);
  uVar15 = *(uint *)(iVar16 + 0x1014b100);
  iVar13 = *(int *)(iVar16 + 0x1014b104);
  iVar8 = *(int *)(iVar16 + 0x1014b0f8);
  iVar16 = *(int *)(iVar16 + 0x1014b0fc);
LAB_1004e468:
  *(undefined1 *)(param_1 + 0xd978) = 0;
  if (*(int *)(param_1 + 0xda78) != iVar7) {
    *(int *)(param_1 + 0xda78) = iVar7;
    *(byte *)(param_1 + 0xde5c) = *(uint *)(param_1 + 0xde48) < uVar9 | *(byte *)(param_1 + 0xde5c);
    if ((((iVar13 == 0) || (*(int *)(param_1 + 0xde3c) != 0)) &&
        ((iVar10 == 0 || (*(int *)(param_1 + 0xde44) != 0)))) &&
       ((iVar11 == 0 || (*(int *)(param_1 + 0xde40) != 0)))) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    *(byte *)(param_1 + 0xde5d) = *(byte *)(param_1 + 0xde5d) | bVar4;
    *(byte *)(param_1 + 0xde61) = *(uint *)(param_1 + 0xde38) < uVar15 | *(byte *)(param_1 + 0xde61)
    ;
    if ((iVar8 == 0) || (*(int *)(param_1 + 0xde30) != 0)) {
      bVar4 = 0;
    }
    else {
      bVar4 = 1;
    }
    if ((iVar16 != 0) && (*(int *)(param_1 + 0xde34) == 0)) {
      bVar4 = 1;
    }
    *(int *)(param_1 + 0xde4c) = iVar6;
    *(byte *)(param_1 + 0xde63) = bVar4 | *(byte *)(param_1 + 0xde63);
    *(undefined8 *)(param_1 + 0xde28) = uVar5;
    *(int *)(param_1 + 0xde30) = iVar8;
    *(int *)(param_1 + 0xde34) = iVar16;
    *(uint *)(param_1 + 0xde38) = uVar15;
    *(int *)(param_1 + 0xde3c) = iVar13;
    *(int *)(param_1 + 0xde40) = iVar11;
    *(int *)(param_1 + 0xde44) = iVar10;
    *(uint *)(param_1 + 0xde48) = uVar9;
    *(undefined1 *)(param_1 + 0xde59) = 1;
  }
  return bVar2;
}

