/*
 * FUN_180002c0c at 180002c0c
 * ulonglong __fastcall FUN_180002c0c(longlong param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, uint param_8)
 * Address ranges: 180002c0c-180002e27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180002c0c(longlong param_1,int param_2,int param_3,int param_4,int param_5,
                       uint param_6,int param_7,uint param_8)

{
  char *pcVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  char cVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar13 = 0;
  if (param_5 == 3) {
    if ((param_6 == 0) &&
       ((iVar5 = FUN_1800024a8(param_4), iVar5 != -1 ||
        (uVar6 = FUN_180002668(param_4), 0 < (int)uVar6)))) {
      return uVar13 & 0xffffffff;
    }
LAB_180002e12:
    return (ulonglong)param_8;
  }
  uVar14 = (ulonglong)param_6;
  if ((param_4 == 0x46) || ((param_4 == 0x14 && ((1 < param_5 - 1U || (param_6 != 0)))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((param_6 & 0x202) == 0x202 || (param_6 & 0x201) == 0x201) || (!bVar2)) goto LAB_180002e12;
  uVar4 = FUN_1800021e4(param_4);
  if (param_2 == 2) {
    puVar12 = &DAT_18010c288;
    puVar11 = &DAT_18010c2a0;
  }
  else {
    lVar8 = (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
    puVar12 = (undefined8 *)(&DAT_18010c438 + lVar8);
    puVar11 = (undefined8 *)(&DAT_18010c450 + lVar8);
  }
  pcVar1 = (char *)*puVar12;
  uVar9 = uVar13 & 0xffffffff;
  cVar10 = *pcVar1;
  while (cVar10 != -1) {
    if ((byte)pcVar1[uVar9] == uVar4) {
      cVar10 = '\x01';
      if ((uVar14 & 2) == 0) goto LAB_180002d00;
      break;
    }
    uVar9 = (ulonglong)((int)uVar9 + 1);
    cVar10 = pcVar1[uVar9];
  }
  cVar10 = (char)uVar13;
LAB_180002d00:
  pcVar1 = (char *)*puVar11;
  uVar9 = uVar13 & 0xffffffff;
  cVar3 = *pcVar1;
  while (cVar3 != -1) {
    if ((byte)pcVar1[uVar9] == uVar4) {
      cVar3 = '\x01';
      if ((uVar14 & 1) == 0) goto LAB_180002d2e;
      break;
    }
    uVar9 = (ulonglong)((int)uVar9 + 1);
    cVar3 = pcVar1[uVar9];
  }
  cVar3 = (char)uVar13;
LAB_180002d2e:
  if ((cVar10 != '\0') || ((param_3 == 3 && (cVar3 != '\0')))) {
    uVar9 = uVar13 & 0xffffffff;
    if ((uVar14 & 3) == 0) goto LAB_180002d7f;
    do {
      if (uVar4 == (&DAT_1800ff000)[uVar9]) {
        if ((param_5 == 0) || ((param_2 == 3 && (param_5 == 2)))) {
          uVar9 = uVar13 & 0xffffffff;
          goto LAB_180002d7f;
        }
        break;
      }
      uVar7 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar7;
    } while (uVar7 < 0x1c);
  }
  uVar9 = (ulonglong)param_8;
  if ((int)param_8 < 0) {
    return uVar9;
  }
LAB_180002d7f:
  if (((uint)uVar14 >> 10 & 1) != 0) {
    return uVar9;
  }
  if (param_7 == 0x10000) {
    do {
      if (uVar4 == (&DAT_1800ff1d0)[uVar13]) {
        return uVar9;
      }
      uVar7 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar7;
    } while (uVar7 < 0x11);
  }
  else if (param_7 == 0x40000) {
    do {
      if (uVar4 == (&DAT_1800ff1a0)[uVar13]) {
        return uVar9;
      }
      uVar7 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar7;
    } while (uVar7 < 9);
  }
  else {
    if (param_7 != 0x100000) {
      return uVar9;
    }
    while (uVar4 != (&DAT_1800ff180)[uVar13]) {
      uVar7 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar7;
      if (7 < uVar7) {
        return uVar9;
      }
    }
  }
  return 0x8876086a;
}

