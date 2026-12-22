/*
 * FUN_1800c5360 at 1800c5360
 * undefined FUN_1800c5360(void)
 * Address ranges: 1800c5360-1800c567f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800c5360(longlong param_1,uint *param_2,uint *param_3,uint param_4)

{
  ulonglong uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  
  if (((*(uint *)(*(longlong *)(param_1 + -0x40) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar2 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar2 = true;
    iVar3 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar3 == 0) {
      FUN_180003740();
    }
  }
  param_2[0] = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar13 = 0x8876086c;
  if (((*(char *)(param_1 + -3) == '\0') ||
      (*(char *)(param_1 + -2) != '\0' || (param_4 & 0xffff17ef) != 0)) ||
     (((param_4 >> 0xd & 1) != 0 && (*(char *)(param_1 + -4) == '\0')))) goto LAB_1800c5640;
  uStack_64 = *(uint *)(param_1 + -0x18);
  uStack_60 = *(uint *)(param_1 + -0x14);
  uStack_5c = *(uint *)(param_1 + -0x10);
  if (((int)uStack_64 < 1 || (int)uStack_60 < 1) || (int)uStack_5c < 1) {
    uStack_5c = 0;
    uStack_64 = 0;
    uStack_60 = 0;
  }
  if (param_3 == (uint *)0x0) {
    uVar12 = 0;
    uVar14 = 0;
    uVar11 = 0;
    uVar4 = uStack_64;
    uVar5 = uStack_5c;
    uVar8 = uStack_60;
  }
  else {
    uVar11 = *param_3;
    if ((int)uVar11 < (int)param_3[2]) {
      uVar14 = param_3[1];
      if ((int)uVar14 < (int)param_3[3]) {
        uVar12 = param_3[4];
        uVar4 = param_3[2];
        uVar5 = param_3[5];
        uVar8 = param_3[3];
        if ((int)uVar12 < (int)param_3[5]) goto LAB_1800c54a8;
      }
    }
    uVar12 = 0;
    uVar14 = 0;
    uVar11 = 0;
    uVar4 = 0;
    uVar5 = 0;
    uVar8 = 0;
  }
LAB_1800c54a8:
  if (((((int)uVar11 < (int)uVar4) && ((int)uVar14 < (int)uVar8)) && ((int)uVar12 < (int)uVar5)) &&
     ((0 < (int)uStack_64 && (0 < (int)uStack_60 && 0 < (int)uStack_5c)))) {
    if ((int)uVar5 <= (int)uStack_5c) {
      uStack_5c = uVar5;
    }
    if ((int)uVar8 <= (int)uStack_60) {
      uStack_60 = uVar8;
    }
    uVar6 = uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU);
    uVar7 = uVar14 & ((int)uVar14 >> 0x1f ^ 0xffffffffU);
    if ((int)uVar4 <= (int)uStack_64) {
      uStack_64 = uVar4;
    }
    uVar9 = uVar12 & ((int)uVar12 >> 0x1f ^ 0xffffffffU);
    if (((int)uStack_64 <= (int)uVar6 || (int)uStack_60 <= (int)uVar7) ||
        (int)uStack_5c <= (int)uVar9) goto LAB_1800c5508;
  }
  else {
LAB_1800c5508:
    uVar6 = 0;
    uVar7 = 0;
    uVar9 = 0;
    uStack_64 = 0;
    uStack_60 = 0;
    uStack_5c = 0;
  }
  if (((uVar6 != uVar11) || (uVar7 != uVar14)) ||
     ((uVar9 != uVar12 || (((uStack_64 != uVar4 || (uStack_60 != uVar8)) || (uStack_5c != uVar5)))))
     ) goto LAB_1800c5640;
  if (*(int *)(param_1 + -0x1c) == 3) {
    lVar10 = *(longlong *)(param_1 + -0x30);
  }
  else {
    if ((*(char *)(*(longlong *)(param_1 + -0x40) + 0x6819) != '\0') &&
       (*(int *)(param_1 + -0x1c) == 0)) goto LAB_1800c5640;
    if (*(longlong *)(param_1 + -0x98) == 0) {
      uVar13 = 0x80004005;
      goto LAB_1800c5640;
    }
    FUN_180027cf0(param_1 + -0xc0);
    lVar10 = *(longlong *)(param_1 + -0x98);
  }
  uVar4 = *(uint *)(param_1 + -0xa8);
  uVar5 = *(uint *)(param_1 + -0xa4);
  uVar13 = 0;
  if (*(int *)(param_1 + -0xa0) == 0) {
    uVar8 = uVar12 * uVar5;
    uVar12 = uVar14 * uVar4;
    uVar1 = (ulonglong)(int)(*(byte *)(param_1 + -0x9a) * uVar11);
  }
  else {
    uVar12 = uVar12 * uVar5;
    uVar8 = ((int)(uVar14 + ((uint)((int)uVar14 >> 1) >> 0x1e)) >> 2) * uVar4;
    uVar1 = (ulonglong)
            (uint)(((int)(uVar11 + ((uint)((int)uVar11 >> 1) >> 0x1e)) >> 2) *
                  *(int *)(param_1 + -0xa0));
  }
  *param_2 = uVar4;
  param_2[1] = uVar5;
  *(ulonglong *)(param_2 + 2) = lVar10 + uVar1 + (ulonglong)uVar8 + (ulonglong)uVar12;
  if (*(int *)(param_1 + -0x28) == 0x31495441) {
    *param_2 = uVar4 >> 1;
    param_2[1] = uVar5 << 1;
  }
  else if (*(int *)(param_1 + -0x28) == 0x32495441) {
    *param_2 = uVar4 >> 2;
  }
  FUN_180012890(*(undefined8 *)(param_1 + -0x38),*(undefined4 *)(param_1 + -0xc),param_3);
  *(undefined1 *)(param_1 + -2) = 1;
LAB_1800c5640:
  if (bVar2) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar13;
}

