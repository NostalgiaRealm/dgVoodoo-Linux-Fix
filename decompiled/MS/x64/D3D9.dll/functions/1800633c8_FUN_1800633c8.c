/*
 * FUN_1800633c8 at 1800633c8
 * undefined __fastcall FUN_1800633c8(longlong param_1, longlong param_2, longlong param_3, uint param_4)
 * Address ranges: 1800633c8-1800635fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800633c8(longlong param_1,longlong param_2,longlong param_3,uint param_4)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  
  if ((param_2 != 0) && (*(char *)(*(longlong *)(param_2 + 8) + 0x4aa0) == '\x03')) {
    if (*(char *)(*(longlong *)(param_2 + 8) + 0x48b9) != '\0') {
      uVar9 = 0;
      do {
        cVar1 = *(char *)(param_2 + 0x20 + uVar9);
        iVar11 = cVar1 + 2;
        if (cVar1 < '\0') {
          iVar11 = 0xd;
        }
        iVar4 = (int)uVar9;
        uVar10 = iVar4 + 1;
        uVar9 = (ulonglong)uVar10;
        *(int *)(param_1 + 0x5350 + (ulonglong)(uint)(iVar4 * 4) * 4) = iVar11;
      } while (uVar10 < 0xc);
      *(undefined1 *)(param_1 + 0xf6b4) = 1;
    }
    if (param_4 < 0x300) {
      iVar11 = *(int *)(param_2 + 0x7c);
    }
    else {
      iVar11 = 0;
    }
    if (*(int *)(param_1 + 0x5410) != iVar11) {
      *(int *)(param_1 + 0x5410) = iVar11;
      *(undefined1 *)(param_1 + 0xf6b4) = 1;
    }
  }
  *(ulonglong *)(param_1 + 0xea0) = ~-(ulonglong)(param_4 < 0x300) & 0x8000000000000000;
  if (0x2ff < param_4) {
    if ((param_2 == 0) || (lVar3 = *(longlong *)(param_2 + 8), *(char *)(lVar3 + 0x4aa0) != '\x03'))
    {
      uVar9 = 0;
      do {
        if ((*(char *)(param_3 + uVar9) != '\0') && (*(int *)(param_3 + 0x118 + uVar9 * 4) != -1)) {
          iVar11 = (int)uVar9 * 4;
          uVar10 = iVar11 + 3;
          uVar6 = 0;
          *(undefined4 *)(param_1 + 0x6360 + (ulonglong)uVar10 * 4) = 0;
          uVar2 = *(uint *)(param_3 + 0x118 + uVar9 * 4);
          do {
            if (uVar2 == (CONCAT13(-((char)(uVar2 >> 0x18) == -1),
                                   CONCAT12(-((char)(uVar2 >> 0x10) == -1),
                                            CONCAT11(-((char)(uVar2 >> 8) == -1),
                                                     -((char)uVar2 == -1)))) |
                         (&DAT_180100a60)[(int)uVar6])) {
              *(ulonglong *)(param_1 + 0xea0) =
                   *(ulonglong *)(param_1 + 0xea0) | (longlong)(int)uVar6 << ((byte)iVar11 & 0x3f);
              *(uint *)(param_1 + 0x6360 + (ulonglong)uVar10 * 4) = uVar6 - 1;
              break;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 < 0xc);
        }
        uVar10 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar10;
      } while (uVar10 < 10);
    }
    else {
      if ((*(char *)(param_1 + 0x7668) == '\0') || (*(char *)(param_1 + 0x7669) == '\0')) {
        lVar5 = 0x20;
        lVar7 = 0x4850;
      }
      else {
        lVar5 = 0x2c;
        lVar7 = 0x4880;
      }
      uVar9 = 0;
      do {
        iVar11 = (int)uVar9 * 4;
        uVar10 = iVar11 + 3;
        *(undefined4 *)(param_1 + 0x6360 + (ulonglong)uVar10 * 4) = 0;
        if ((*(char *)(param_3 + uVar9) != '\0') &&
           (uVar2 = *(uint *)(param_3 + 0x118 + uVar9 * 4), uVar2 != 0xffffffff)) {
          uVar8 = 0;
          do {
            if ((CONCAT13(-((char)(uVar2 >> 0x18) == -1),
                          CONCAT12(-((char)(uVar2 >> 0x10) == -1),
                                   CONCAT11(-((char)(uVar2 >> 8) == -1),-((char)uVar2 == -1)))) |
                *(uint *)(lVar3 + lVar7 + uVar8 * 4)) == uVar2) {
              *(ulonglong *)(param_1 + 0xea0) =
                   *(ulonglong *)(param_1 + 0xea0) |
                   (longlong)(*(char *)(uVar8 + lVar5 + param_2) + 1) << ((byte)iVar11 & 0x3f);
              *(int *)(param_1 + 0x6360 + (ulonglong)uVar10 * 4) =
                   (int)*(char *)(uVar8 + lVar5 + param_2);
              break;
            }
            uVar6 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar6;
          } while (uVar6 < 0xc);
        }
        uVar10 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar10;
      } while (uVar10 < 10);
    }
    if (*(char *)(param_3 + 0x147) != '\0') {
      *(undefined1 *)(param_1 + 0xf6b7) = 1;
    }
  }
  return;
}

