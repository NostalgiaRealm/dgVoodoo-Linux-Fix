/*
 * FUN_180002a0c at 180002a0c
 * undefined4 __fastcall FUN_180002a0c(longlong param_1, uint param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, undefined4 param_8)
 * Address ranges: 180002a0c-180002c74
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180002a0c(longlong param_1,uint param_2,int param_3,int param_4,int param_5,uint param_6,
             int param_7,undefined4 param_8)

{
  char cVar1;
  char *pcVar2;
  longlong *plVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  int *piVar15;
  char *pcVar16;
  
  if (param_5 == 3) {
    if (param_6 != 0) {
      return param_8;
    }
    iVar6 = FUN_180002500(param_4);
    if (0 < iVar6) {
      return 0;
    }
    uVar8 = FUN_1800026c0(param_4);
    if (0 < (int)uVar8) {
      return 0;
    }
    return param_8;
  }
  uVar5 = FUN_18000223c(param_4);
  if (param_3 == 2) {
    puVar14 = &DAT_18010f150;
    puVar13 = &DAT_18010f288;
    piVar15 = &DAT_18010f2c8;
    pcVar12 = &DAT_18010f2c5;
    pcVar16 = &DAT_18010f2c6;
  }
  else {
    lVar7 = (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
    puVar14 = &DAT_18010f300 + lVar7;
    puVar13 = (undefined8 *)(&DAT_18010f438 + lVar7);
    piVar15 = (int *)(&DAT_18010f478 + lVar7);
    pcVar12 = &DAT_18010f475 + lVar7;
    pcVar16 = &DAT_18010f476 + lVar7;
  }
  uVar10 = 0;
  pcVar2 = *(char **)(puVar14 + (ulonglong)(-(uint)((param_6 & 2) != 0) & 0x10) + 0x130);
  cVar1 = *pcVar2;
  while (uVar11 = param_8, cVar1 != -1) {
    if ((byte)pcVar2[uVar10] == uVar5) goto LAB_180002b12;
    uVar10 = (ulonglong)((int)uVar10 + 1);
    cVar1 = pcVar2[uVar10];
  }
  if ((param_5 == 2) && ((param_6 & 2) == 0)) {
    pcVar2 = (char *)*puVar13;
    uVar10 = 0;
    cVar1 = *pcVar2;
    while (cVar1 != -1) {
      if ((byte)pcVar2[uVar10] == uVar5) {
        bVar4 = true;
        goto LAB_180002b0e;
      }
      uVar10 = (ulonglong)((int)uVar10 + 1);
      cVar1 = pcVar2[uVar10];
    }
    bVar4 = false;
LAB_180002b0e:
    if (bVar4) {
LAB_180002b12:
      if ((param_6 & 1) == 0) {
LAB_180002b3c:
        if (((param_4 != 0x14) && (uVar5 != 0)) || ((param_5 == 2 && (param_6 == 0)))) {
          uVar11 = 0;
        }
      }
      else {
        uVar10 = 0;
        do {
          if (uVar5 == (&DAT_180101bf0)[uVar10]) goto LAB_180002b3c;
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar9;
        } while (uVar9 < 0x1c);
      }
    }
  }
  if (param_7 != 0x8000) {
    if (param_7 == 0x10000) {
      uVar10 = 0;
      do {
        if (uVar5 == (&DAT_180101dc0)[uVar10]) goto LAB_180002bc1;
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
      } while (uVar9 < 0x11);
    }
    else if (param_7 == 0x40000) {
      uVar10 = 0;
      do {
        if (uVar5 == (&DAT_180101d90)[uVar10]) goto LAB_180002bc1;
        uVar9 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar9;
      } while (uVar9 < 9);
    }
    else if ((param_7 - 0x100000U & 0xffefffff) != 0) goto LAB_180002bc1;
  }
  uVar11 = 0x8876086a;
LAB_180002bc1:
  if ((*piVar15 != 0) && (*piVar15 != 0x10de)) {
    return uVar11;
  }
  if (param_4 == 0x434f5441) {
    cVar1 = *pcVar12;
  }
  else {
    if (param_4 != 0x41415353) {
      return uVar11;
    }
    if (*pcVar16 == '\0') {
      return uVar11;
    }
    plVar3 = *(longlong **)(&DAT_1801138f0 + (ulonglong)param_2 * 600);
    if (plVar3 == (longlong *)0x0) {
      iVar6 = (**(code **)(*DAT_180112f18 + 0x50))
                        (DAT_180112f18,(&DAT_1801138fc)[(ulonglong)param_2 * 0x96]);
      cVar1 = 1 < iVar6;
    }
    else {
      lVar7 = (**(code **)(*plVar3 + 0x18))(plVar3,&param_8);
      cVar1 = *(char *)(lVar7 + 1);
    }
  }
  if (cVar1 != '\0') {
    return 0;
  }
  return uVar11;
}

