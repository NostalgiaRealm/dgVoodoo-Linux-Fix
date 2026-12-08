/*
 * FUN_10048358 at 10048358
 * undefined FUN_10048358(void)
 * Address ranges: 10048358-10048887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10048358(int param_1,uint param_2,undefined8 param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  byte bVar6;
  byte bVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  ulonglong uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  undefined1 auStack_70 [48];
  
  bVar3 = true;
  if ((*(char *)(param_1 + 0xd978) == '\0') && ((param_4 & 1) == 0)) {
    return true;
  }
  if (*(char *)(param_1 + 0x5955) == '\0') {
    iVar10 = *(int *)(param_1 + 0xda50);
    if (iVar10 != 0) {
      if ((*(int *)(param_1 + 0x5944) == 0) || (*(int *)(param_1 + 0xddfc) != 0)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      uVar1 = *(ulonglong *)(param_1 + 0x6a0) & 0xffffffefffffffff;
      if ((*(uint *)(*(int *)(iVar10 + 4) + 0xcc) & *(uint *)(param_1 + 0x5884)) == 0) {
        uVar1 = *(ulonglong *)(param_1 + 0x6a0) & 0xffffffcfffffffff;
      }
      uVar15 = uVar1 & 0x38000000;
      if (*(char *)(param_1 + 0x5951) == '\0') {
        uVar15 = 0x38000000;
      }
      uVar2 = uVar1 & 0xffffffffc7ffffff;
      if (!bVar3) {
        uVar2 = uVar1 & 0xffffffff47ffffff;
      }
      uVar1 = uVar2;
      if (*(char *)(param_1 + 0x5961) == '\0') {
        uVar1 = uVar2 & 0xfffffff7ffffffff;
      }
      if ((uVar2 & 0x100000000) == 0) {
        uVar1 = uVar1 & 0xfffffff9ffffffff;
      }
      piVar5 = (int *)FUN_1005ce98(iVar10 + 8,auStack_70,uVar15 | uVar1 & 0xfffffffffbffffff,
                                   *(undefined8 *)(param_1 + 0x568));
      iVar10 = *piVar5;
      uVar9 = *(undefined8 *)(piVar5 + 1);
      iVar12 = piVar5[3];
      iVar19 = piVar5[4];
      uVar18 = piVar5[5];
      iVar17 = piVar5[6];
      iVar16 = piVar5[7];
      iVar14 = piVar5[8];
      uVar13 = piVar5[9];
      bVar3 = iVar10 != 0;
      iVar11 = piVar5[10];
      goto LAB_1004874c;
    }
    iVar10 = 0xddfc;
    if (*(int *)(param_1 + 0xda84) != 0) {
      iVar10 = 0xde24;
    }
    if ((*(int *)(param_1 + 0x5944) == 0) || (*(int *)(iVar10 + param_1) != 0)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    uVar1 = *(ulonglong *)(param_1 + 0x6a0) & 0xffffffefffffffff;
    if (((1 << (ulonglong)(param_2 & 0x1f)) - 1U & *(uint *)(param_1 + 0x5884)) == 0) {
      uVar1 = *(ulonglong *)(param_1 + 0x6a0) & 0xffffffcfffffffff;
    }
    uVar15 = uVar1 & 0x38000000;
    if (*(char *)(param_1 + 0x5951) == '\0') {
      uVar15 = 0x38000000;
    }
    uVar2 = uVar1 & 0xffffffffc7ffffff;
    if (!bVar4) {
      uVar2 = uVar1 & 0xffffffff47ffffff;
    }
    uVar1 = uVar2;
    if (*(char *)(param_1 + 0x5961) == '\0') {
      uVar1 = uVar2 & 0xfffffff7ffffffff;
    }
    if ((uVar2 & 0x100000000) == 0) {
      uVar1 = uVar1 & 0xfffffff9ffffffff;
    }
    if ((*(int *)(param_1 + 0xda74) == *(int *)(*(int *)(param_1 + 0xd9c4) + 0x60)) ||
       (uVar9 = 0, *(int *)(param_1 + 0xda74) == *(int *)(*(int *)(param_1 + 0xd9c4) + 0x80))) {
      uVar9 = 1;
    }
    piVar5 = (int *)FUN_1005d208(param_1 + 0xd9ec,auStack_70,param_1 + 0x5e0,uVar15 | uVar1,param_2,
                                 uVar9,*(undefined1 *)(param_1 + 0x83));
    iVar10 = *piVar5;
    uVar9 = *(undefined8 *)(piVar5 + 1);
    iVar12 = piVar5[3];
    iVar19 = piVar5[4];
    uVar18 = piVar5[5];
    iVar17 = piVar5[6];
    iVar16 = piVar5[7];
    iVar14 = piVar5[8];
    uVar13 = piVar5[9];
    iVar11 = piVar5[10];
    if (iVar10 != 0) goto LAB_1004874c;
  }
  iVar10 = *(int *)(param_1 + 0xd9c4);
  if (*(char *)(param_1 + 0x5955) == '\0') {
    if (4 < param_2) {
      param_2 = 4;
    }
    if ((*(int *)(param_1 + 0xda74) == *(int *)(iVar10 + 0x60)) ||
       (bVar4 = false, *(int *)(param_1 + 0xda74) == *(int *)(iVar10 + 0x80))) {
      bVar4 = true;
    }
    iVar12 = 10;
    if (!bVar4) {
      iVar12 = 0;
    }
    iVar19 = 5;
    if (*(char *)(param_1 + 0x5953) == '\0') {
      iVar19 = iVar12;
    }
    iVar10 = *(int *)(iVar10 + (iVar19 + *(int *)(&DAT_1012bae0 + param_2 * 4) + 1) * 4);
    puVar8 = (undefined8 *)((iVar19 + *(int *)(&DAT_1012bae0 + param_2 * 4)) * 0x28 + 0x1012c0c0);
  }
  else {
    bVar4 = *(int *)(param_1 + 0xdbe0) == 0;
    iVar12 = 0x44;
    if (bVar4) {
      iVar12 = 0x40;
    }
    iVar10 = *(int *)(iVar12 + iVar10);
    puVar8 = (undefined8 *)0x1012c340;
    if (bVar4) {
      puVar8 = (undefined8 *)0x1012c318;
    }
  }
  iVar12 = *(int *)(puVar8 + 1);
  iVar19 = *(int *)((int)puVar8 + 0xc);
  uVar18 = *(uint *)(puVar8 + 2);
  iVar17 = *(int *)((int)puVar8 + 0x14);
  iVar16 = *(int *)(puVar8 + 3);
  iVar14 = *(int *)((int)puVar8 + 0x1c);
  uVar13 = *(uint *)(puVar8 + 4);
  iVar11 = *(int *)((int)puVar8 + 0x24);
  uVar9 = *puVar8;
LAB_1004874c:
  *(undefined1 *)(param_1 + 0xd978) = 0;
  if (*(int *)(param_1 + 0xda78) != iVar10) {
    *(int *)(param_1 + 0xda78) = iVar10;
    *(byte *)(param_1 + 0xde5c) = *(uint *)(param_1 + 0xde48) < uVar13 | *(byte *)(param_1 + 0xde5c)
    ;
    if ((((iVar17 == 0) || (*(int *)(param_1 + 0xde3c) != 0)) &&
        ((iVar14 == 0 || (*(int *)(param_1 + 0xde44) != 0)))) &&
       ((iVar16 == 0 || (*(int *)(param_1 + 0xde40) != 0)))) {
      bVar6 = 0;
    }
    else {
      bVar6 = 1;
    }
    *(byte *)(param_1 + 0xde5d) = *(byte *)(param_1 + 0xde5d) | bVar6;
    *(byte *)(param_1 + 0xde61) = *(uint *)(param_1 + 0xde38) < uVar18 | *(byte *)(param_1 + 0xde61)
    ;
    if ((iVar12 == 0) || (*(int *)(param_1 + 0xde30) != 0)) {
      bVar6 = 0;
    }
    else {
      bVar6 = 1;
    }
    if ((iVar19 == 0) || (*(int *)(param_1 + 0xde34) != 0)) {
      bVar7 = 0;
    }
    else {
      bVar7 = 1;
    }
    *(byte *)(param_1 + 0xde63) = bVar7 | bVar6 | *(byte *)(param_1 + 0xde63);
    *(undefined8 *)(param_1 + 0xde28) = uVar9;
    *(int *)(param_1 + 0xde30) = iVar12;
    *(int *)(param_1 + 0xde34) = iVar19;
    *(uint *)(param_1 + 0xde38) = uVar18;
    *(int *)(param_1 + 0xde3c) = iVar17;
    *(int *)(param_1 + 0xde40) = iVar16;
    *(int *)(param_1 + 0xde44) = iVar14;
    *(uint *)(param_1 + 0xde48) = uVar13;
    *(int *)(param_1 + 0xde4c) = iVar11;
    *(undefined1 *)(param_1 + 0xde59) = 1;
  }
  return bVar3;
}

