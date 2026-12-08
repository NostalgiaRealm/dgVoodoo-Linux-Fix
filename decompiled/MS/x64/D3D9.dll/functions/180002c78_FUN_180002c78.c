/*
 * FUN_180002c78 at 180002c78
 * ulonglong __fastcall FUN_180002c78(longlong param_1, int param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, uint param_8)
 * Address ranges: 180002c78-180002e92
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180002c78(longlong param_1,int param_2,int param_3,int param_4,int param_5,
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
  undefined8 *puVar10;
  char cVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  
  uVar13 = 0;
  if (param_5 == 3) {
    if ((param_6 == 0) &&
       ((iVar5 = FUN_180002500(param_4), iVar5 != -1 ||
        (uVar6 = FUN_1800026c0(param_4), 0 < (int)uVar6)))) {
      return uVar13 & 0xffffffff;
    }
LAB_180002e7d:
    return (ulonglong)param_8;
  }
  uVar14 = (ulonglong)param_6;
  if ((param_4 == 0x46) || ((param_4 == 0x14 && ((1 < param_5 - 1U || (param_6 != 0)))))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (((param_6 & 0x202) == 0x202 || (param_6 & 0x201) == 0x201) || (!bVar2)) goto LAB_180002e7d;
  uVar4 = FUN_18000223c(param_4);
  if (param_2 == 2) {
    puVar12 = &DAT_18010f288;
    puVar10 = &DAT_18010f2a0;
  }
  else {
    lVar8 = (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
    puVar12 = (undefined8 *)(&DAT_18010f438 + lVar8);
    puVar10 = (undefined8 *)(&DAT_18010f450 + lVar8);
  }
  pcVar1 = (char *)*puVar12;
  uVar9 = uVar13 & 0xffffffff;
  cVar11 = *pcVar1;
  while (cVar11 != -1) {
    if ((byte)pcVar1[uVar9] == uVar4) {
      cVar11 = '\x01';
      if ((uVar14 & 2) == 0) goto LAB_180002d6d;
      break;
    }
    uVar9 = (ulonglong)((int)uVar9 + 1);
    cVar11 = pcVar1[uVar9];
  }
  cVar11 = (char)uVar13;
LAB_180002d6d:
  pcVar1 = (char *)*puVar10;
  uVar9 = uVar13 & 0xffffffff;
  cVar3 = *pcVar1;
  while (cVar3 != -1) {
    if ((byte)pcVar1[uVar9] == uVar4) {
      cVar3 = '\x01';
      if ((uVar14 & 1) == 0) goto LAB_180002d9b;
      break;
    }
    uVar9 = (ulonglong)((int)uVar9 + 1);
    cVar3 = pcVar1[uVar9];
  }
  cVar3 = (char)uVar13;
LAB_180002d9b:
  if ((cVar11 != '\0') || ((param_3 == 3 && (cVar3 != '\0')))) {
    uVar9 = uVar13 & 0xffffffff;
    if ((uVar14 & 3) == 0) goto LAB_180002dea;
    do {
      if (uVar4 == (&DAT_180101bf0)[uVar9]) {
        if ((param_5 == 0) || ((param_2 == 3 && (param_5 == 2)))) {
          uVar9 = uVar13 & 0xffffffff;
          goto LAB_180002dea;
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
LAB_180002dea:
  if (((uint)uVar14 >> 10 & 1) != 0) {
    return uVar9;
  }
  if (param_7 == 0x10000) {
    do {
      if (uVar4 == (&DAT_180101dc0)[uVar13]) {
        return uVar9;
      }
      uVar7 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar7;
    } while (uVar7 < 0x11);
  }
  else if (param_7 == 0x40000) {
    do {
      if (uVar4 == (&DAT_180101d90)[uVar13]) {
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
    while (uVar4 != (&DAT_180101d70)[uVar13]) {
      uVar7 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar7;
      if (7 < uVar7) {
        return uVar9;
      }
    }
  }
  return 0x8876086a;
}

