/*
 * FUN_180002e28 at 180002e28
 * int __fastcall FUN_180002e28(longlong param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, int param_7)
 * Address ranges: 180002e28-180002f75
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180002e28(longlong param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  
  if (param_4 == 3) {
    iVar6 = 0;
    if ((param_5 == 0) &&
       ((iVar4 = FUN_1800024a8(param_3), iVar4 != -1 ||
        (uVar5 = FUN_180002668(param_3), 0 < (int)uVar5)))) {
      param_7 = iVar6;
    }
  }
  else {
    uVar3 = FUN_1800021e4(param_3);
    if (param_2 == 2) {
      puVar7 = &DAT_18010c298;
    }
    else {
      puVar7 = (undefined8 *)(&DAT_18010c448 + (ulonglong)*(uint *)(param_1 + 0x10) * 0x1b0);
    }
    uVar10 = 0;
    iVar6 = param_7;
    if (param_3 != 0x14) {
      pcVar2 = (char *)*puVar7;
      cVar1 = *pcVar2;
      uVar8 = uVar10;
      while ((iVar6 = param_7, cVar1 != -1 && (iVar6 = 0, (byte)pcVar2[uVar8] != uVar3))) {
        uVar8 = (ulonglong)((int)uVar8 + 1);
        cVar1 = pcVar2[uVar8];
      }
    }
    param_7 = iVar6;
    if (-1 < iVar6) {
      if ((param_5 & 0x400) == 0) {
        if (param_6 != 0x8000) {
          if (param_6 == 0x10000) {
            do {
              if (uVar3 == (&DAT_1800ff1d0)[uVar10]) {
                return iVar6;
              }
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while (uVar9 < 0x11);
          }
          else if (param_6 == 0x40000) {
            do {
              if (uVar3 == (&DAT_1800ff1a0)[uVar10]) {
                return iVar6;
              }
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
            } while (uVar9 < 9);
          }
          else if (param_6 != 0x80000) {
            if (param_6 != 0x100000) {
              return iVar6;
            }
            while (uVar3 != (&DAT_1800ff180)[uVar10]) {
              uVar9 = (int)uVar10 + 1;
              uVar10 = (ulonglong)uVar9;
              if (7 < uVar9) {
                return iVar6;
              }
            }
          }
        }
        param_7 = -0x7789f796;
      }
      else {
        param_7 = 0x876086f;
      }
    }
  }
  return param_7;
}

