/*
 * FUN_1800029b4 at 1800029b4
 * undefined4 __fastcall FUN_1800029b4(longlong param_1, ulonglong param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, undefined4 param_8)
 * Address ranges: 1800029b4-180002c0b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1800029b4(longlong param_1,ulonglong param_2,int param_3,int param_4,int param_5,uint param_6,
             int param_7,undefined4 param_8)

{
  char cVar1;
  char *pcVar2;
  longlong *plVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  char *pcVar12;
  undefined *puVar13;
  char *pcVar14;
  int *piVar15;
  
  if (param_5 == 3) {
    if (param_6 != 0) {
      return param_8;
    }
    iVar5 = FUN_1800024a8(param_4);
    if (0 < iVar5) {
      return 0;
    }
    uVar7 = FUN_180002668(param_4);
    if (0 < (int)uVar7) {
      return 0;
    }
    return param_8;
  }
  uVar4 = FUN_1800021e4(param_4);
  if (param_3 == 2) {
    puVar13 = &DAT_18010c150;
    puVar11 = &DAT_18010c288;
    piVar15 = &DAT_18010c2c8;
    pcVar12 = &DAT_18010c2c5;
    pcVar14 = &DAT_18010c2c6;
  }
  else {
    lVar6 = (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
    puVar13 = &DAT_18010c300 + lVar6;
    puVar11 = (undefined8 *)(&DAT_18010c438 + lVar6);
    piVar15 = (int *)(&DAT_18010c478 + lVar6);
    pcVar12 = &DAT_18010c475 + lVar6;
    pcVar14 = &DAT_18010c476 + lVar6;
  }
  uVar9 = 0;
  pcVar2 = *(char **)(puVar13 + (ulonglong)(-(uint)((param_6 & 2) != 0) & 0x10) + 0x130);
  cVar1 = *pcVar2;
  while (uVar10 = param_8, cVar1 != -1) {
    if ((byte)pcVar2[uVar9] == uVar4) goto LAB_180002aeb;
    uVar9 = (ulonglong)((int)uVar9 + 1);
    cVar1 = pcVar2[uVar9];
  }
  if ((param_5 == 2) && ((param_6 & 2) == 0)) {
    pcVar2 = (char *)*puVar11;
    uVar9 = 0;
    cVar1 = *pcVar2;
    while (cVar1 != -1) {
      if ((byte)pcVar2[uVar9] == uVar4) goto LAB_180002aeb;
      uVar9 = (ulonglong)((int)uVar9 + 1);
      cVar1 = pcVar2[uVar9];
    }
  }
  goto LAB_180002abb;
LAB_180002aeb:
  if ((param_6 & 1) == 0) {
LAB_180002b0a:
    if (((param_4 != 0x14) && (uVar4 != 0)) || ((param_5 == 2 && (param_6 == 0)))) {
      uVar10 = 0;
    }
  }
  else {
    uVar9 = 0;
    do {
      if (uVar4 == (&DAT_1800ff000)[uVar9]) goto LAB_180002b0a;
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
    } while (uVar8 < 0x1c);
  }
LAB_180002abb:
  if (param_7 != 0x8000) {
    if (param_7 == 0x10000) {
      uVar9 = 0;
      do {
        if (uVar4 == (&DAT_1800ff1d0)[uVar9]) goto LAB_180002b56;
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
      } while (uVar8 < 0x11);
    }
    else if (param_7 == 0x40000) {
      uVar9 = 0;
      do {
        if (uVar4 == (&DAT_1800ff1a0)[uVar9]) goto LAB_180002b56;
        uVar8 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar8;
      } while (uVar8 < 9);
    }
    else if ((param_7 - 0x100000U & 0xffefffff) != 0) goto LAB_180002b56;
  }
  uVar10 = 0x8876086a;
LAB_180002b56:
  if ((*piVar15 != 0) && (*piVar15 != 0x10de)) {
    return uVar10;
  }
  if (param_4 == 0x434f5441) {
    cVar1 = *pcVar12;
  }
  else {
    if (param_4 != 0x41415353) {
      return uVar10;
    }
    if (*pcVar14 == '\0') {
      return uVar10;
    }
    plVar3 = *(longlong **)(&DAT_1801106f0 + (param_2 & 0xffffffff) * 0x260);
    if (plVar3 == (longlong *)0x0) {
      iVar5 = (**(code **)(*DAT_18010fd18 + 0x50))
                        (DAT_18010fd18,(&DAT_1801106fc)[(param_2 & 0xffffffff) * 0x98]);
      cVar1 = 1 < iVar5;
    }
    else {
      lVar6 = (**(code **)(*plVar3 + 0x18))(plVar3,&param_8);
      cVar1 = *(char *)(lVar6 + 1);
    }
  }
  if (cVar1 != '\0') {
    return 0;
  }
  return uVar10;
}

