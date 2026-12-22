/*
 * FUN_1800c6a00 at 1800c6a00
 * undefined FUN_1800c6a00(void)
 * Address ranges: 1800c6a00-1800c6d57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c6a00(longlong param_1,uint param_2,uint *param_3,uint *param_4,uint param_5)

{
  ulonglong uVar1;
  uint *puVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  longlong lVar15;
  uint uVar16;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  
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
  if (((*puVar2 >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar3 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar3 = true;
    iVar4 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar4 == 0) {
      FUN_180003740();
    }
  }
  uVar14 = 0x8876086c;
  lVar15 = *(longlong *)(param_1 + (ulonglong)param_2 * 8 + -0xd8);
  param_3[0] = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  if (((*(char *)(lVar15 + 0xbd) == '\0') ||
      (*(char *)(lVar15 + 0xbe) != '\0' || (param_5 & 0xffff17ef) != 0)) ||
     (((param_5 >> 0xd & 1) != 0 && (*(char *)(lVar15 + 0xbc) == '\0')))) goto LAB_1800c6d18;
  uStack_64 = *(uint *)(lVar15 + 0xa8);
  uStack_60 = *(uint *)(lVar15 + 0xac);
  uStack_5c = *(uint *)(lVar15 + 0xb0);
  if (((int)uStack_64 < 1 || (int)uStack_60 < 1) || (int)uStack_5c < 1) {
    uStack_5c = 0;
    uStack_64 = 0;
    uStack_60 = 0;
  }
  if (param_4 == (uint *)0x0) {
    uVar13 = 0;
    uVar16 = 0;
    uVar12 = 0;
    uVar5 = uStack_64;
    uVar6 = uStack_5c;
    uVar9 = uStack_60;
  }
  else {
    uVar12 = *param_4;
    if ((int)uVar12 < (int)param_4[2]) {
      uVar16 = param_4[1];
      if ((int)uVar16 < (int)param_4[3]) {
        uVar13 = param_4[4];
        uVar5 = param_4[2];
        uVar6 = param_4[5];
        uVar9 = param_4[3];
        if ((int)uVar13 < (int)param_4[5]) goto LAB_1800c6b80;
      }
    }
    uVar13 = 0;
    uVar16 = 0;
    uVar12 = 0;
    uVar5 = 0;
    uVar6 = 0;
    uVar9 = 0;
  }
LAB_1800c6b80:
  if (((((int)uVar12 < (int)uVar5) && ((int)uVar16 < (int)uVar9)) && ((int)uVar13 < (int)uVar6)) &&
     ((0 < (int)uStack_64 && (0 < (int)uStack_60 && 0 < (int)uStack_5c)))) {
    if ((int)uVar6 <= (int)uStack_5c) {
      uStack_5c = uVar6;
    }
    if ((int)uVar9 <= (int)uStack_60) {
      uStack_60 = uVar9;
    }
    uVar7 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
    uVar8 = uVar16 & ((int)uVar16 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar5 <= (int)uStack_64) {
      uStack_64 = uVar5;
    }
    uVar10 = uVar13 & ((int)uVar13 >> 0x1f ^ 0xffffffffU);
    if (((int)uStack_64 <= (int)uVar7 || (int)uStack_60 <= (int)uVar8) ||
        (int)uStack_5c <= (int)uVar10) goto LAB_1800c6be0;
  }
  else {
LAB_1800c6be0:
    uVar7 = 0;
    uVar8 = 0;
    uVar10 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
  }
  if (((uVar7 != uVar12) || (uVar8 != uVar16)) ||
     ((uVar10 != uVar13 || (((uStack_64 != uVar5 || (uStack_60 != uVar9)) || (uStack_5c != uVar6))))
     )) goto LAB_1800c6d18;
  if (*(int *)(lVar15 + 0xa4) == 3) {
    lVar11 = *(longlong *)(lVar15 + 0x90);
  }
  else {
    if ((*(char *)(*(longlong *)(lVar15 + 0x80) + 0x6819) != '\0') && (*(int *)(lVar15 + 0xa4) == 0)
       ) goto LAB_1800c6d18;
    if (*(longlong *)(lVar15 + 0x28) == 0) {
      uVar14 = 0x80004005;
      goto LAB_1800c6d18;
    }
    FUN_180027cf0(lVar15);
    lVar11 = *(longlong *)(lVar15 + 0x28);
  }
  uVar5 = *(uint *)(lVar15 + 0x18);
  uVar6 = *(uint *)(lVar15 + 0x1c);
  uVar14 = 0;
  if (*(int *)(lVar15 + 0x20) == 0) {
    uVar9 = uVar13 * uVar6;
    uVar13 = uVar16 * uVar5;
    uVar1 = (ulonglong)(int)(*(byte *)(lVar15 + 0x26) * uVar12);
  }
  else {
    uVar13 = uVar13 * uVar6;
    uVar9 = ((int)(uVar16 + ((uint)((int)uVar16 >> 1) >> 0x1e)) >> 2) * uVar5;
    uVar1 = (ulonglong)
            (uint)(((int)(uVar12 + ((uint)((int)uVar12 >> 1) >> 0x1e)) >> 2) *
                  *(int *)(lVar15 + 0x20));
  }
  *param_3 = uVar5;
  param_3[1] = uVar6;
  *(ulonglong *)(param_3 + 2) = lVar11 + uVar1 + (ulonglong)uVar9 + (ulonglong)uVar13;
  if (*(int *)(lVar15 + 0x98) == 0x31495441) {
    *param_3 = uVar5 >> 1;
    param_3[1] = uVar6 << 1;
  }
  else if (*(int *)(lVar15 + 0x98) == 0x32495441) {
    *param_3 = uVar5 >> 2;
  }
  FUN_180012890(*(undefined8 *)(lVar15 + 0x88),*(undefined4 *)(lVar15 + 0xb4),param_4);
  *(undefined1 *)(lVar15 + 0xbe) = 1;
LAB_1800c6d18:
  if (bVar3) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar14;
}

