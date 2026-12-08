/*
 * FUN_180002e94 at 180002e94
 * ulonglong __fastcall FUN_180002e94(longlong param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, uint param_7)
 * Address ranges: 180002e94-180002fee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180002e94(longlong param_1,int param_2,int param_3,int param_4,uint param_5,
                       int param_6,uint param_7)

{
  char cVar1;
  char *pcVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  if (param_4 == 3) {
    uVar8 = 0;
    if ((param_5 == 0) &&
       ((iVar5 = FUN_180002500(param_3), iVar5 != -1 ||
        (uVar6 = FUN_1800026c0(param_3), 0 < (int)uVar6)))) {
      uVar8 = uVar8 & 0xffffffff;
    }
    else {
      uVar8 = (ulonglong)param_7;
    }
  }
  else {
    uVar4 = FUN_18000223c(param_3);
    if (param_2 == 2) {
      puVar7 = &DAT_18010f298;
    }
    else {
      puVar7 = (undefined8 *)(&DAT_18010f448 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0);
    }
    uVar10 = 0;
    uVar9 = param_7;
    if (param_3 != 0x14) {
      pcVar2 = (char *)*puVar7;
      cVar1 = *pcVar2;
      uVar8 = uVar10;
      while (cVar1 != -1) {
        if ((byte)pcVar2[uVar8] == uVar4) {
          bVar3 = true;
          goto LAB_180002f07;
        }
        uVar8 = (ulonglong)((int)uVar8 + 1);
        cVar1 = pcVar2[uVar8];
      }
      bVar3 = false;
LAB_180002f07:
      uVar9 = 0;
      if (!bVar3) {
        uVar9 = param_7;
      }
    }
    uVar8 = (ulonglong)uVar9;
    if (-1 < (int)uVar9) {
      if ((param_5 & 0x400) == 0) {
        if (param_6 != 0x8000) {
          if (param_6 == 0x10000) {
            do {
              if (uVar4 == (&DAT_180101dc0)[uVar10]) {
                return uVar8;
              }
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while (uVar9 < 0x11);
          }
          else if (param_6 == 0x40000) {
            do {
              if (uVar4 == (&DAT_180101d90)[uVar10]) {
                return uVar8;
              }
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while (uVar9 < 9);
          }
          else if (param_6 != 0x80000) {
            if (param_6 != 0x100000) {
              return uVar8;
            }
            while (uVar4 != (&DAT_180101d70)[uVar10]) {
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
              if (7 < uVar9) {
                return uVar8;
              }
            }
          }
        }
        uVar8 = 0x8876086a;
      }
      else {
        uVar8 = 0x876086f;
      }
    }
  }
  return uVar8;
}

