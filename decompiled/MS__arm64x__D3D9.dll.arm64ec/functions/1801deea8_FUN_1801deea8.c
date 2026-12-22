/*
 * FUN_1801deea8 at 1801deea8
 * undefined FUN_1801deea8(void)
 * Address ranges: 1801deea8-1801df1ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801deea8(longlong param_1,uint param_2,uint *param_3,uint *param_4,uint param_5)

{
  ulonglong uVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  
  if (*(char *)(param_1 + -0x10) == '\0') {
    return 0x8876086c;
  }
  if (*(ushort *)(param_1 + -0xdc) <= param_2) {
    return 0x8876086c;
  }
  puVar2 = (uint *)&DAT_00000e78;
  if (*(longlong *)(param_1 + -0x100) != 0) {
    puVar2 = (uint *)(*(longlong *)(param_1 + -0x100) + -0x59c0);
  }
  if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = thunk_FUN_18021cdc4(DAT_1802516c0);
    if (iVar4 == 0) {
      FUN_180105a30();
    }
  }
  uVar12 = 0x8876086c;
  lVar13 = *(longlong *)(param_1 + (ulonglong)param_2 * 8 + -0xd8);
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (((*(char *)(lVar13 + 0xbd) == '\0') ||
      (*(char *)(lVar13 + 0xbe) != '\0' || (param_5 & 0xffff17ef) != 0)) ||
     (((param_5 >> 0xd & 1) != 0 && (*(char *)(lVar13 + 0xbc) == '\0')))) goto LAB_1801df1c4;
  uStack_54 = *(uint *)(lVar13 + 0xa8);
  uStack_50 = *(uint *)(lVar13 + 0xac);
  uStack_4c = *(uint *)(lVar13 + 0xb0);
  if (((int)uStack_54 < 1 || (int)uStack_50 < 1) || (int)uStack_4c < 1) {
    uStack_4c = 0;
    uStack_54 = 0;
    uStack_50 = 0;
  }
  if (param_4 == (uint *)0x0) {
    uVar15 = 0;
    uVar16 = 0;
    uVar14 = 0;
    uVar6 = uStack_54;
    uVar5 = uStack_4c;
    uVar10 = uStack_50;
  }
  else {
    uVar14 = *param_4;
    if ((int)uVar14 < (int)param_4[2]) {
      uVar16 = param_4[1];
      if ((int)uVar16 < (int)param_4[3]) {
        uVar15 = param_4[4];
        uVar6 = param_4[2];
        uVar5 = param_4[5];
        uVar10 = param_4[3];
        if ((int)uVar15 < (int)param_4[5]) goto LAB_1801df02c;
      }
    }
    uVar15 = 0;
    uVar16 = 0;
    uVar14 = 0;
    uVar6 = 0;
    uVar5 = 0;
    uVar10 = 0;
  }
LAB_1801df02c:
  if (((((int)uVar14 < (int)uVar6) && ((int)uVar16 < (int)uVar10)) && ((int)uVar15 < (int)uVar5)) &&
     ((0 < (int)uStack_54 && (0 < (int)uStack_50 && 0 < (int)uStack_4c)))) {
    if ((int)uVar5 <= (int)uStack_4c) {
      uStack_4c = uVar5;
    }
    if ((int)uVar10 <= (int)uStack_50) {
      uStack_50 = uVar10;
    }
    uVar8 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
    uVar9 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar6 <= (int)uStack_54) {
      uStack_54 = uVar6;
    }
    uVar11 = uVar15 & ((int)uVar15 >> 0x1f ^ 0xffffffffU);
    if (((int)uStack_54 <= (int)uVar8 || (int)uStack_50 <= (int)uVar9) ||
        (int)uStack_4c <= (int)uVar11) goto LAB_1801df08c;
  }
  else {
LAB_1801df08c:
    uVar8 = 0;
    uVar9 = 0;
    uVar11 = 0;
    uStack_54 = 0;
    uStack_50 = 0;
    uStack_4c = 0;
  }
  if (((uVar8 != uVar14) || (uVar9 != uVar16)) ||
     ((uVar11 != uVar15 || (((uStack_54 != uVar6 || (uStack_50 != uVar10)) || (uStack_4c != uVar5)))
      ))) goto LAB_1801df1c4;
  if (*(int *)(lVar13 + 0xa4) == 3) {
    lVar7 = *(longlong *)(lVar13 + 0x90);
  }
  else {
    if ((*(char *)(*(longlong *)(lVar13 + 0x80) + 0x6819) != '\0') && (*(int *)(lVar13 + 0xa4) == 0)
       ) goto LAB_1801df1c4;
    if (*(longlong *)(lVar13 + 0x28) == 0) {
      uVar12 = 0x80004005;
      goto LAB_1801df1c4;
    }
    FUN_180131e58(lVar13);
    lVar7 = *(longlong *)(lVar13 + 0x28);
  }
  uVar6 = *(uint *)(lVar13 + 0x18);
  uVar5 = *(uint *)(lVar13 + 0x1c);
  uVar12 = 0;
  if (*(int *)(lVar13 + 0x20) == 0) {
    uVar10 = uVar15 * uVar5;
    uVar15 = uVar16 * uVar6;
    uVar1 = (ulonglong)(int)(*(byte *)(lVar13 + 0x26) * uVar14);
  }
  else {
    uVar1 = (ulonglong)
            (uint)(((int)(uVar14 + ((uint)((int)uVar14 >> 1) >> 0x1e)) >> 2) *
                  *(int *)(lVar13 + 0x20));
    uVar10 = ((int)(uVar16 + ((uint)((int)uVar16 >> 1) >> 0x1e)) >> 2) * uVar6;
    uVar15 = uVar15 * uVar5;
  }
  *param_3 = uVar6;
  param_3[1] = uVar5;
  *(ulonglong *)(param_3 + 2) = lVar7 + uVar1 + (ulonglong)uVar10 + (ulonglong)uVar15;
  if (*(int *)(lVar13 + 0x98) == 0x31495441) {
    *param_3 = uVar6 >> 1;
    param_3[1] = uVar5 << 1;
  }
  else if (*(int *)(lVar13 + 0x98) == 0x32495441) {
    *param_3 = uVar6 >> 2;
  }
  FUN_18011b710(*(undefined8 *)(lVar13 + 0x88),*(undefined4 *)(lVar13 + 0xb4),param_4);
  *(undefined1 *)(lVar13 + 0xbe) = 1;
LAB_1801df1c4:
  if (bVar3) {
    thunk_FUN_18021cdec(DAT_1802516c0);
  }
  else {
    *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
  }
  return uVar12;
}

