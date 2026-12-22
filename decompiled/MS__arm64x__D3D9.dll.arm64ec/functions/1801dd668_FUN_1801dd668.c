/*
 * FUN_1801dd668 at 1801dd668
 * undefined FUN_1801dd668(void)
 * Address ranges: 1801dd668-1801dd987
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801dd668(longlong param_1,uint *param_2,uint *param_3,uint param_4)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  
  if (((*(uint *)(*(longlong *)(param_1 + -0x40) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar3 == 0) {
      FUN_180105a30();
    }
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar13 = 0x8876086c;
  if (((*(char *)(param_1 + -3) == '\0') ||
      (*(char *)(param_1 + -2) != '\0' || (param_4 & 0xffff17ef) != 0)) ||
     (((param_4 >> 0xd & 1) != 0 && (*(char *)(param_1 + -4) == '\0')))) goto LAB_1801dd94c;
  uStack_54 = *(uint *)(param_1 + -0x18);
  uStack_50 = *(uint *)(param_1 + -0x14);
  uStack_4c = *(uint *)(param_1 + -0x10);
  if (((int)uStack_54 < 1 || (int)uStack_50 < 1) || (int)uStack_4c < 1) {
    uStack_4c = 0;
    uStack_54 = 0;
    uStack_50 = 0;
  }
  if (param_3 == (uint *)0x0) {
    uVar12 = 0;
    uVar14 = 0;
    uVar11 = 0;
    uVar5 = uStack_54;
    uVar4 = uStack_4c;
    uVar9 = uStack_50;
  }
  else {
    uVar11 = *param_3;
    if ((int)uVar11 < (int)param_3[2]) {
      uVar14 = param_3[1];
      if ((int)uVar14 < (int)param_3[3]) {
        uVar12 = param_3[4];
        uVar5 = param_3[2];
        uVar4 = param_3[5];
        uVar9 = param_3[3];
        if ((int)uVar12 < (int)param_3[5]) goto LAB_1801dd7b4;
      }
    }
    uVar12 = 0;
    uVar14 = 0;
    uVar11 = 0;
    uVar5 = 0;
    uVar4 = 0;
    uVar9 = 0;
  }
LAB_1801dd7b4:
  if (((((int)uVar11 < (int)uVar5) && ((int)uVar14 < (int)uVar9)) && ((int)uVar12 < (int)uVar4)) &&
     ((0 < (int)uStack_54 && (0 < (int)uStack_50 && 0 < (int)uStack_4c)))) {
    if ((int)uVar4 <= (int)uStack_4c) {
      uStack_4c = uVar4;
    }
    if ((int)uVar9 <= (int)uStack_50) {
      uStack_50 = uVar9;
    }
    uVar7 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
    uVar8 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar5 <= (int)uStack_54) {
      uStack_54 = uVar5;
    }
    uVar10 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
    if (((int)uStack_54 <= (int)uVar7 || (int)uStack_50 <= (int)uVar8) ||
        (int)uStack_4c <= (int)uVar10) goto LAB_1801dd814;
  }
  else {
LAB_1801dd814:
    uVar7 = 0;
    uVar8 = 0;
    uVar10 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
  }
  if (((uVar7 != uVar11) || (uVar8 != uVar14)) ||
     ((uVar10 != uVar12 || (((uStack_54 != uVar5 || (uStack_50 != uVar9)) || (uStack_4c != uVar4))))
     )) goto LAB_1801dd94c;
  if (*(int *)(param_1 + -0x1c) == 3) {
    lVar6 = *(longlong *)(param_1 + -0x30);
  }
  else {
    if ((*(char *)(*(longlong *)(param_1 + -0x40) + 0x6819) != '\0') &&
       (*(int *)(param_1 + -0x1c) == 0)) goto LAB_1801dd94c;
    if (*(longlong *)(param_1 + -0x98) == 0) {
      uVar13 = 0x80004005;
      goto LAB_1801dd94c;
    }
    FUN_180131e58(param_1 + -0xc0);
    lVar6 = *(longlong *)(param_1 + -0x98);
  }
  uVar5 = *(uint *)(param_1 + -0xa8);
  uVar4 = *(uint *)(param_1 + -0xa4);
  uVar13 = 0;
  if (*(int *)(param_1 + -0xa0) == 0) {
    uVar9 = uVar12 * uVar4;
    uVar12 = uVar14 * uVar5;
    uVar1 = (ulonglong)(int)(*(byte *)(param_1 + -0x9a) * uVar11);
  }
  else {
    uVar1 = (ulonglong)
            (uint)(((int)(uVar11 + ((uint)((int)uVar11 >> 1) >> 0x1e)) >> 2) *
                  *(int *)(param_1 + -0xa0));
    uVar9 = ((int)(uVar14 + ((uint)((int)uVar14 >> 1) >> 0x1e)) >> 2) * uVar5;
    uVar12 = uVar12 * uVar4;
  }
  *param_2 = uVar5;
  param_2[1] = uVar4;
  *(ulonglong *)(param_2 + 2) = lVar6 + uVar1 + (ulonglong)uVar9 + (ulonglong)uVar12;
  if (*(int *)(param_1 + -0x28) == 0x31495441) {
    *param_2 = uVar5 >> 1;
    param_2[1] = uVar4 << 1;
  }
  else if (*(int *)(param_1 + -0x28) == 0x32495441) {
    *param_2 = uVar5 >> 2;
  }
  FUN_18011b710(*(undefined8 *)(param_1 + -0x38),*(undefined4 *)(param_1 + -0xc),param_3);
  *(undefined1 *)(param_1 + -2) = 1;
LAB_1801dd94c:
  if (bVar2) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar13;
}

