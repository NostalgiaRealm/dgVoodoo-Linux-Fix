/*
 * FUN_1800a4b50 at 1800a4b50
 * undefined FUN_1800a4b50(void)
 * Address ranges: 1800a4b50-1800a4ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1800a4b50(longlong param_1,longlong *param_2,longlong param_3,uint param_4,longlong param_5,
             ulonglong param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  longlong lVar19;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  param_2[1] = 0;
  *param_2 = 0;
  param_6 = param_6 & 0xffffffff;
  param_2[2] = 0;
  uVar4 = uVar4 >> (ulonglong)(param_4 & 0x1f);
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  uVar5 = uVar5 >> (ulonglong)(param_4 & 0x1f);
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  uVar7 = *(uint *)(param_1 + 0x10) >> (ulonglong)(param_4 & 0x1f);
  if (uVar7 == 0) {
    uVar7 = 1;
  }
  lVar8 = thunk_FUN_1800ffaf8(((ulonglong)(uVar7 * uVar5 * uVar4) & 0x3fffffff) << 2);
  if (lVar8 != 0) {
    uVar13 = *(uint *)(param_1 + 0x14);
    *(uint *)(param_2 + 1) = uVar4;
    *(uint *)((longlong)param_2 + 0xc) = uVar5;
    *(uint *)(param_2 + 2) = uVar7;
    lVar11 = 0;
    *param_2 = lVar8;
    lVar14 = 0;
    lVar18 = 0;
    lVar16 = 0;
    if (uVar13 < 0xe) {
      uVar17 = (ulonglong)*(char *)(param_3 + (ulonglong)uVar13 * 4 + 0x9a);
      uVar12 = (ulonglong)*(char *)(param_3 + (ulonglong)uVar13 * 4 + 0x98);
      uVar15 = (ulonglong)*(char *)(param_3 + (ulonglong)uVar13 * 4 + 0x99);
      lVar18 = (-(uVar17 >> 0x17 & 1) & 0xfffffffc00000000 | (uVar17 & 0xffffff) << 10 | 0xf8) +
               param_3;
      uVar17 = (ulonglong)*(char *)(param_3 + (ulonglong)uVar13 * 4 + 0x9b);
      lVar11 = (-(uVar12 >> 0x17 & 1) & 0xfffffffc00000000 | (uVar12 & 0xffffff) << 10 | 0xf8) +
               param_3;
      lVar16 = (-(uVar17 >> 0x17 & 1) & 0xfffffffc00000000 | (uVar17 & 0xffffff) << 10 | 0xf8) +
               param_3;
      lVar14 = (-(uVar15 >> 0x17 & 1) & 0xfffffffc00000000 | (uVar15 & 0xffffff) << 10 | 0xf8) +
               param_3;
    }
    iVar6 = *(int *)(&DAT_18022a270 + (ulonglong)uVar13 * 4);
    if (iVar6 == 8) {
      uVar13 = 0;
      if (uVar7 != 0) {
        do {
          if (uVar5 != 0) {
            lVar18 = param_5 + (ulonglong)(uVar13 * param_7);
            uVar10 = uVar5;
            do {
              uVar12 = 0;
              if (uVar4 != 0) {
                do {
                  *(undefined4 *)(lVar8 + uVar12 * 4) =
                       *(undefined4 *)(lVar11 + (ulonglong)*(byte *)(lVar18 + uVar12) * 4);
                  uVar9 = (int)uVar12 + 1;
                  uVar12 = (ulonglong)uVar9;
                } while (uVar9 < uVar4);
              }
              lVar18 = lVar18 + param_6;
              uVar10 = uVar10 - 1;
              lVar8 = lVar8 + (ulonglong)uVar4 * 4;
            } while (uVar10 != 0);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar7);
      }
    }
    else if (iVar6 == 0x10) {
      uVar13 = 0;
      if (uVar7 != 0) {
        do {
          if (uVar5 != 0) {
            lVar18 = param_5 + (ulonglong)(uVar13 * param_7);
            uVar10 = uVar5;
            do {
              uVar9 = 0;
              if (uVar4 != 0) {
                do {
                  *(uint *)(lVar8 + (ulonglong)uVar9 * 4) =
                       *(uint *)(lVar14 + (ulonglong)*(byte *)(lVar18 + (ulonglong)(uVar9 * 2 + 1))
                                          * 4) |
                       *(uint *)(lVar11 + (ulonglong)*(byte *)(lVar18 + (ulonglong)(uVar9 * 2)) * 4)
                  ;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar4);
              }
              lVar18 = lVar18 + param_6;
              uVar10 = uVar10 - 1;
              lVar8 = lVar8 + (ulonglong)uVar4 * 4;
            } while (uVar10 != 0);
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < uVar7);
      }
    }
    else if ((iVar6 == 0x20) && (uVar13 = 0, uVar7 != 0)) {
      do {
        if (uVar5 != 0) {
          lVar19 = param_5 + (ulonglong)(uVar13 * param_7);
          uVar10 = uVar5;
          do {
            uVar12 = 0;
            if (uVar4 != 0) {
              uVar9 = 0;
              do {
                uVar1 = uVar9 + 3;
                uVar2 = uVar9 + 2;
                uVar3 = uVar9 + 1;
                uVar15 = (ulonglong)uVar9;
                uVar9 = uVar9 + 4;
                *(uint *)(lVar8 + uVar12 * 4) =
                     *(uint *)(lVar16 + (ulonglong)*(byte *)(lVar19 + (ulonglong)uVar1) * 4) |
                     *(uint *)(lVar18 + (ulonglong)*(byte *)(lVar19 + (ulonglong)uVar2) * 4) |
                     *(uint *)(lVar14 + (ulonglong)*(byte *)(lVar19 + (ulonglong)uVar3) * 4) |
                     *(uint *)(lVar11 + (ulonglong)*(byte *)(lVar19 + uVar15) * 4);
                uVar1 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar1;
              } while (uVar1 < uVar4);
            }
            lVar19 = lVar19 + param_6;
            uVar10 = uVar10 - 1;
            lVar8 = lVar8 + (ulonglong)uVar4 * 4;
          } while (uVar10 != 0);
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar7);
    }
  }
  return param_2;
}

