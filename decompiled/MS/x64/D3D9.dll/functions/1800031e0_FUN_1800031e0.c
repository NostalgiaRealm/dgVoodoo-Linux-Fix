/*
 * FUN_1800031e0 at 1800031e0
 * ulonglong __fastcall FUN_1800031e0(longlong param_1, uint param_2, int param_3, int param_4, undefined8 param_5, uint param_6, uint param_7, byte param_8)
 * Address ranges: 1800031e0-18000339b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800031e0(longlong param_1,uint param_2,int param_3,int param_4,undefined8 param_5,
                       uint param_6,uint param_7,byte param_8)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  char *pcVar11;
  ulonglong uVar12;
  
  uVar8 = (ulonglong)param_2;
  uVar12 = 0x8876086c;
  if ((param_3 - 1U < 4) && ((int)param_6 < 0x11)) {
    uVar12 = 0x8876086b;
    uVar4 = FUN_180002894(param_1,param_3);
    if ((char)uVar4 != '\0') {
      uVar6 = (ulonglong)(param_8 ^ 1 | 0x8876086a);
      if (param_3 == 2) {
        puVar10 = &DAT_18010c280;
        puVar9 = &DAT_18010c290;
        pcVar11 = &DAT_18010c2b0;
      }
      else {
        lVar5 = (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0;
        puVar10 = (undefined8 *)(&DAT_18010c430 + lVar5);
        puVar9 = (undefined8 *)(&DAT_18010c440 + lVar5);
        pcVar11 = &DAT_18010c460 + lVar5;
      }
      uVar3 = FUN_1800021e4(param_4);
      pcVar2 = (char *)*puVar10;
      uVar7 = 0;
      cVar1 = *pcVar2;
      while (uVar12 = uVar6, cVar1 != -1) {
        if ((byte)pcVar2[uVar7] == uVar3) goto LAB_1800032d6;
        uVar7 = (ulonglong)((int)uVar7 + 1);
        cVar1 = pcVar2[uVar7];
      }
      pcVar2 = (char *)*puVar9;
      uVar7 = 0;
      cVar1 = *pcVar2;
      while (cVar1 != -1) {
        if ((byte)pcVar2[uVar7] == uVar3) goto LAB_1800032d6;
        uVar7 = (ulonglong)((int)uVar7 + 1);
        cVar1 = pcVar2[uVar7];
      }
    }
  }
  goto LAB_18000338e;
  while (uVar3 = (int)uVar6 + 1, uVar6 = (ulonglong)uVar3,
        uVar3 < *(uint *)(&DAT_180110938 + uVar8 * 0x4c)) {
LAB_18000337d:
    if (*(uint *)((&DAT_180110930)[uVar8 * 0x4c] + uVar6 * 4) == (param_6 & 0xff))
    goto LAB_18000338b;
  }
  goto LAB_18000338e;
LAB_1800032d6:
  if ((param_6 == 0) || ((param_6 == 1 && (param_7 == 0)))) {
LAB_18000338b:
    uVar12 = 0;
  }
  else if (*(int *)(DAT_18010fd20 + 0x86c) == 0) {
    if (param_6 == 1) {
      puVar9 = &DAT_1801101e0;
      if (param_3 == 2) {
        puVar9 = &DAT_1801101f0;
      }
      uVar12 = 0;
      if (*(uint *)(puVar9 + uVar8 * 5) <= param_7) {
        uVar12 = uVar6 & 0xffffffff;
      }
    }
    if ((((int)uVar12 != 0) && (param_7 == 0)) && (*pcVar11 != '\0')) {
      uVar6 = 0;
      do {
        if (pcVar11[uVar6] == (char)param_6) {
          uVar6 = 0;
          if (*(uint *)(&DAT_180110938 + uVar8 * 0x4c) != 0) {
            goto LAB_18000337d;
          }
          break;
        }
        uVar6 = (ulonglong)((int)uVar6 + 1);
      } while (pcVar11[uVar6] != '\0');
    }
  }
LAB_18000338e:
  return uVar12 & 0xffffffff;
}

