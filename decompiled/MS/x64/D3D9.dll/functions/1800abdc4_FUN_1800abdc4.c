/*
 * FUN_1800abdc4 at 1800abdc4
 * longlong * __fastcall FUN_1800abdc4(longlong param_1, longlong * param_2, longlong param_3, byte param_4, longlong param_5, uint param_6, int param_7)
 * Address ranges: 1800abdc4-1800ac107
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1800abdc4(longlong param_1,longlong *param_2,longlong param_3,byte param_4,longlong param_5,
             uint param_6,int param_7)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong local_50;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar2 = *(uint *)(param_1 + 8) >> (param_4 & 0x1f);
  if (*(uint *)(param_1 + 8) >> (param_4 & 0x1f) == 0) {
    uVar2 = 1;
  }
  uVar3 = *(uint *)(param_1 + 0xc) >> (param_4 & 0x1f);
  if (*(uint *)(param_1 + 0xc) >> (param_4 & 0x1f) == 0) {
    uVar3 = 1;
  }
  uVar4 = *(uint *)(param_1 + 0x10) >> (param_4 & 0x1f);
  if (*(uint *)(param_1 + 0x10) >> (param_4 & 0x1f) == 0) {
    uVar4 = 1;
  }
  lVar6 = thunk_FUN_1800f9ccc((ulonglong)(uVar4 * uVar3 * uVar2 * 4));
  if (lVar6 != 0) {
    lVar13 = 0;
    lVar14 = 0;
    *(uint *)(param_2 + 1) = uVar2;
    lVar15 = 0;
    *(uint *)((longlong)param_2 + 0xc) = uVar3;
    *(uint *)(param_2 + 2) = uVar4;
    uVar11 = *(uint *)(param_1 + 0x14);
    *param_2 = lVar6;
    local_50 = 0;
    if (uVar11 < 0xe) {
      uVar7 = (ulonglong)*(uint *)(param_1 + 0x14);
      local_50 = ((longlong)((int)*(char *)(param_3 + 0x98 + uVar7 * 4) << 8) << 2 | 0xf8U) +
                 param_3;
      lVar13 = ((longlong)((int)*(char *)(param_3 + 0x99 + uVar7 * 4) << 8) << 2 | 0xf8U) + param_3;
      lVar14 = ((longlong)((int)*(char *)(param_3 + 0x9a + uVar7 * 4) << 8) << 2 | 0xf8U) + param_3;
      lVar15 = ((longlong)((int)*(char *)(param_3 + 0x9b + uVar7 * 4) << 8) << 2 | 0xf8U) + param_3;
    }
    uVar7 = (ulonglong)*(uint *)(param_1 + 0x14);
    if (*(int *)(&DAT_1800fca90 + uVar7 * 4) == 8) {
      uVar11 = 0;
      if (uVar4 != 0) {
        do {
          if (uVar3 != 0) {
            lVar13 = (ulonglong)(uVar11 * param_7) + param_5;
            uVar8 = uVar3;
            do {
              for (uVar7 = 0; (uint)uVar7 < uVar2; uVar7 = (ulonglong)((uint)uVar7 + 1)) {
                *(undefined4 *)(lVar6 + uVar7 * 4) =
                     *(undefined4 *)(local_50 + (ulonglong)*(byte *)(lVar13 + uVar7) * 4);
              }
              lVar13 = lVar13 + (ulonglong)param_6;
              lVar6 = lVar6 + (ulonglong)uVar2 * 4;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar4);
      }
    }
    else if (*(int *)(&DAT_1800fca90 + uVar7 * 4) == 0x10) {
      uVar11 = 0;
      if (uVar4 != 0) {
        do {
          if (uVar3 != 0) {
            lVar14 = (ulonglong)(uVar11 * param_7) + param_5;
            uVar8 = uVar3;
            do {
              uVar7 = 0;
              if (uVar2 != 0) {
                do {
                  uVar10 = (int)uVar7 * 2;
                  *(uint *)(lVar6 + uVar7 * 4) =
                       *(uint *)(lVar13 + (ulonglong)*(byte *)(lVar14 + (ulonglong)(uVar10 + 1)) * 4
                                ) |
                       *(uint *)(local_50 + (ulonglong)*(byte *)(lVar14 + (ulonglong)uVar10) * 4);
                  uVar10 = (int)uVar7 + 1;
                  uVar7 = (ulonglong)uVar10;
                } while (uVar10 < uVar2);
              }
              lVar14 = lVar14 + (ulonglong)param_6;
              lVar6 = lVar6 + (ulonglong)uVar2 * 4;
              uVar8 = uVar8 - 1;
            } while (uVar8 != 0);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < uVar4);
      }
    }
    else if ((*(int *)(&DAT_1800fca90 + uVar7 * 4) == 0x20) && (uVar11 = 0, uVar4 != 0)) {
      do {
        if (uVar3 != 0) {
          lVar12 = (ulonglong)(uVar11 * param_7) + param_5;
          uVar8 = uVar3;
          do {
            uVar7 = 0;
            if (uVar2 != 0) {
              uVar9 = 0;
              do {
                pbVar1 = (byte *)(lVar12 + uVar9);
                iVar5 = (int)uVar9;
                uVar9 = (ulonglong)(iVar5 + 4);
                *(uint *)(lVar6 + uVar7 * 4) =
                     *(uint *)(lVar15 + (ulonglong)*(byte *)(lVar12 + (ulonglong)(iVar5 + 3)) * 4) |
                     *(uint *)(lVar14 + (ulonglong)*(byte *)(lVar12 + (ulonglong)(iVar5 + 2)) * 4) |
                     *(uint *)(lVar13 + (ulonglong)*(byte *)(lVar12 + (ulonglong)(iVar5 + 1)) * 4) |
                     *(uint *)(local_50 + (ulonglong)*pbVar1 * 4);
                uVar10 = (int)uVar7 + 1;
                uVar7 = (ulonglong)uVar10;
              } while (uVar10 < uVar2);
            }
            lVar12 = lVar12 + (ulonglong)param_6;
            lVar6 = lVar6 + (ulonglong)uVar2 * 4;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < uVar4);
    }
  }
  return param_2;
}

