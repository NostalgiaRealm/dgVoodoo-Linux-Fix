/*
 * FUN_18005e398 at 18005e398
 * undefined FUN_18005e398(void)
 * Address ranges: 18005e398-18005e5ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18005e398(longlong param_1,longlong param_2,longlong param_3,uint param_4)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  
  if ((param_2 != 0) && (*(char *)(*(longlong *)(param_2 + 8) + 0x4aa0) == '\x03')) {
    if (*(char *)(*(longlong *)(param_2 + 8) + 0x48b9) != '\0') {
      uVar6 = 0;
      do {
        cVar4 = *(char *)(param_2 + 0x20 + uVar6);
        iVar10 = 0xd;
        if (-1 < cVar4) {
          iVar10 = cVar4 + 2;
        }
        iVar5 = (int)uVar6;
        uVar7 = iVar5 + 1;
        uVar6 = (ulonglong)uVar7;
        *(int *)(param_1 + 0x5350 + (ulonglong)(uint)(iVar5 << 2) * 4) = iVar10;
      } while (uVar7 < 0xc);
      *(undefined1 *)(param_1 + 0xf6b4) = 1;
    }
    iVar10 = 0;
    if (param_4 < 0x300) {
      iVar10 = *(int *)(param_2 + 0x7c);
    }
    if (*(int *)(param_1 + 0x5410) != iVar10) {
      *(int *)(param_1 + 0x5410) = iVar10;
      *(undefined1 *)(param_1 + 0xf6b4) = 1;
    }
  }
  uVar2 = 0x8000000000000000;
  if (param_4 < 0x300) {
    uVar2 = 0;
  }
  *(undefined8 *)(param_1 + 0xea0) = uVar2;
  if (0x2ff < param_4) {
    if ((param_2 == 0) ||
       (lVar12 = *(longlong *)(param_2 + 8), *(char *)(lVar12 + 0x4aa0) != '\x03')) {
      uVar6 = 0;
      do {
        if ((*(char *)(param_3 + uVar6) != '\0') && (*(int *)(param_3 + 0x118 + uVar6 * 4) != -1)) {
          uVar1 = (int)uVar6 * 4;
          uVar7 = uVar1 + 3;
          *(undefined4 *)(param_1 + 0x6360 + (ulonglong)uVar7 * 4) = 0;
          uVar3 = *(uint *)(param_3 + 0x118 + uVar6 * 4);
          uVar11 = 0;
          do {
            if (uVar3 == ((&DAT_180225160)[(int)uVar11] |
                         CONCAT13(-(0xfe < (byte)(uVar3 >> 0x18)),
                                  CONCAT12(-(0xfe < (byte)(uVar3 >> 0x10)),
                                           CONCAT11(-(0xfe < (byte)(uVar3 >> 8)),
                                                    -(0xfe < (byte)uVar3)))))) {
              *(ulonglong *)(param_1 + 0xea0) =
                   (longlong)(int)uVar11 << ((ulonglong)uVar1 & 0x3f) |
                   *(ulonglong *)(param_1 + 0xea0);
              *(uint *)(param_1 + 0x6360 + (ulonglong)uVar7 * 4) = uVar11 - 1;
              break;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 < 0xc);
        }
        uVar7 = (int)uVar6 + 1;
        uVar6 = (ulonglong)uVar7;
      } while (uVar7 < 10);
    }
    else {
      if ((*(char *)(param_1 + 0x7668) == '\0') || (*(char *)(param_1 + 0x7669) == '\0')) {
        lVar9 = 0x20;
        lVar8 = 0x4850;
      }
      else {
        lVar9 = 0x2c;
        lVar8 = 0x4880;
      }
      uVar7 = 0;
      do {
        uVar11 = uVar7 * 4 + 3;
        *(undefined4 *)(param_1 + 0x6360 + (ulonglong)uVar11 * 4) = 0;
        if ((*(char *)(param_3 + (ulonglong)uVar7) != '\0') &&
           (uVar3 = *(uint *)(param_3 + 0x118 + (ulonglong)uVar7 * 4), uVar3 != 0xffffffff)) {
          uVar6 = 0;
          do {
            if ((*(uint *)(lVar12 + lVar8 + uVar6 * 4) |
                CONCAT13(-(0xfe < (byte)(uVar3 >> 0x18)),
                         CONCAT12(-(0xfe < (byte)(uVar3 >> 0x10)),
                                  CONCAT11(-(0xfe < (byte)(uVar3 >> 8)),-(0xfe < (byte)uVar3))))) ==
                uVar3) {
              *(ulonglong *)(param_1 + 0xea0) =
                   (longlong)(*(char *)(param_2 + lVar9 + uVar6) + 1) <<
                   ((ulonglong)(uVar7 * 4) & 0x3f) | *(ulonglong *)(param_1 + 0xea0);
              *(int *)(param_1 + 0x6360 + (ulonglong)uVar11 * 4) =
                   (int)*(char *)(param_2 + lVar9 + uVar6);
              break;
            }
            uVar1 = (int)uVar6 + 1;
            uVar6 = (ulonglong)uVar1;
          } while (uVar1 < 0xc);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < 10);
    }
    if (*(char *)(param_3 + 0x147) != '\0') {
      *(undefined1 *)(param_1 + 0xf6b7) = 1;
    }
  }
  return;
}

