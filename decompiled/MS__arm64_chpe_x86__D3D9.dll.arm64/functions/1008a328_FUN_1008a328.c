/*
 * FUN_1008a328 at 1008a328
 * undefined FUN_1008a328(void)
 * Address ranges: 1008a328-1008a603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008a328(int param_1,int param_2,int param_3,uint param_4)

{
  ulonglong *puVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  ulonglong uVar13;
  
  if ((param_2 != 0) && (*(char *)(*(int *)(param_2 + 4) + 0x4aa0) == '\x03')) {
    if (*(char *)(*(int *)(param_2 + 4) + 0x48b9) != '\0') {
      uVar8 = 0;
      do {
        cVar6 = *(char *)(uVar8 + param_2 + 0x14);
        iVar12 = 0xd;
        if (-1 < cVar6) {
          iVar12 = cVar6 + 2;
        }
        iVar9 = uVar8 + 0x533;
        uVar8 = uVar8 + 1;
        *(int *)(param_1 + iVar9 * 0x10) = iVar12;
      } while (uVar8 < 0xc);
      *(undefined1 *)(param_1 + 0xf694) = 1;
    }
    if (param_4 < 0x300) {
      iVar12 = *(int *)(param_2 + 0x70);
    }
    else {
      iVar12 = 0;
    }
    if (*(int *)(param_1 + 0x53f0) != iVar12) {
      *(int *)(param_1 + 0x53f0) = iVar12;
      *(undefined1 *)(param_1 + 0xf694) = 1;
    }
  }
  uVar13 = 0x8000000000000000;
  if (param_4 < 0x300) {
    uVar13 = 0;
  }
  puVar1 = (ulonglong *)(param_1 + 0xe80);
  *puVar1 = uVar13;
  if (0x2ff < param_4) {
    if ((param_2 == 0) || (iVar12 = *(int *)(param_2 + 4), *(char *)(iVar12 + 0x4aa0) != '\x03')) {
      uVar13 = 0;
      do {
        iVar12 = (int)uVar13;
        if ((*(char *)(iVar12 + param_3) != '\0') &&
           (piVar2 = (int *)(param_3 + iVar12 * 4 + 0x118), *piVar2 != -1)) {
          iVar9 = param_1 + iVar12 * 0x10;
          uVar8 = 0;
          *(undefined4 *)(iVar9 + 0x634c) = 0;
          iVar10 = *piVar2;
          do {
            if (*(uint *)(param_3 + 0x118 + iVar12 * 4) ==
                ((&DAT_101870d0)[uVar8] |
                CONCAT13(-(0xfe < (byte)((uint)iVar10 >> 0x18)),
                         CONCAT12(-(0xfe < (byte)((uint)iVar10 >> 0x10)),
                                  CONCAT11(-(0xfe < (byte)((uint)iVar10 >> 8)),
                                           -(0xfe < (byte)iVar10)))))) {
              *puVar1 = (longlong)(int)uVar8 << ((uVar13 & 0xf) << 2) | *puVar1;
              *(uint *)(iVar9 + 0x634c) = uVar8 - 1;
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < 0xc);
        }
        uVar13 = (ulonglong)(iVar12 + 1U);
      } while (iVar12 + 1U < 10);
    }
    else {
      if ((*(char *)(param_1 + 0x7648) == '\0') || (*(char *)(param_1 + 0x7649) == '\0')) {
        bVar7 = false;
      }
      else {
        bVar7 = true;
      }
      iVar9 = 0x20;
      if (!bVar7) {
        iVar9 = 0x14;
      }
      iVar10 = 0x4850;
      if (bVar7) {
        iVar10 = 0x4880;
      }
      uVar13 = 0;
      do {
        iVar11 = (int)uVar13;
        iVar3 = param_1 + iVar11 * 0x10;
        *(undefined4 *)(iVar3 + 0x634c) = 0;
        if ((*(char *)(iVar11 + param_3) != '\0') &&
           (iVar5 = *(int *)(param_3 + iVar11 * 4 + 0x118), iVar5 != -1)) {
          uVar8 = 0;
          do {
            if ((*(uint *)(iVar12 + iVar10 + uVar8 * 4) |
                CONCAT13(-(0xfe < (byte)((uint)iVar5 >> 0x18)),
                         CONCAT12(-(0xfe < (byte)((uint)iVar5 >> 0x10)),
                                  CONCAT11(-(0xfe < (byte)((uint)iVar5 >> 8)),-(0xfe < (byte)iVar5))
                                 ))) == *(uint *)(param_3 + 0x118 + iVar11 * 4)) {
              pcVar4 = (char *)(uVar8 + iVar9 + param_2);
              *puVar1 = (longlong)(*pcVar4 + 1) << ((uVar13 & 0xf) << 2) | *puVar1;
              *(int *)(iVar3 + 0x634c) = (int)*pcVar4;
              break;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < 0xc);
        }
        uVar13 = (ulonglong)(iVar11 + 1U);
      } while (iVar11 + 1U < 10);
    }
    if (*(char *)(param_3 + 0x147) != '\0') {
      *(undefined1 *)(param_1 + 0xf697) = 1;
    }
  }
  return;
}

