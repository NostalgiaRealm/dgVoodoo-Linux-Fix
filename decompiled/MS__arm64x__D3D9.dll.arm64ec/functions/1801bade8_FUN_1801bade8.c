/*
 * FUN_1801bade8 at 1801bade8
 * undefined FUN_1801bade8(void)
 * Address ranges: 1801bade8-1801bb06f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong *
FUN_1801bade8(longlong param_1,longlong *param_2,longlong param_3,uint param_4,longlong param_5,
             ulonglong param_6,int param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 0x10);
  param_6 = param_6 & 0xffffffff;
  param_2[1] = 0;
  *param_2 = 0;
  uVar4 = uVar4 >> (ulonglong)(param_4 & 0x1f);
  param_2[2] = 0;
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  uVar5 = uVar5 >> (ulonglong)(param_4 & 0x1f);
  uVar6 = uVar6 >> (ulonglong)(param_4 & 0x1f);
  if (uVar5 == 0) {
    uVar5 = 1;
  }
  if (uVar6 == 0) {
    uVar6 = 1;
  }
  lVar8 = FUN_18021c090(((ulonglong)(uVar6 * uVar5 * uVar4) & 0x3fffffff) << 2);
  if (lVar8 != 0) {
    *(uint *)(param_2 + 1) = uVar4;
    *(uint *)((longlong)param_2 + 0xc) = uVar5;
    *(uint *)(param_2 + 2) = uVar6;
    lVar13 = 0;
    *param_2 = lVar8;
    lVar15 = 0;
    lVar19 = 0;
    uVar12 = *(uint *)(param_1 + 0x14);
    lVar17 = 0;
    if (uVar12 < 0xe) {
      uVar18 = (ulonglong)*(char *)(param_3 + (ulonglong)uVar12 * 4 + 0x9a);
      uVar14 = (ulonglong)*(char *)(param_3 + (ulonglong)uVar12 * 4 + 0x98);
      uVar16 = (ulonglong)*(char *)(param_3 + (ulonglong)uVar12 * 4 + 0x99);
      lVar19 = (-(uVar18 >> 0x17 & 1) & 0xfffffffc00000000 | (uVar18 & 0xffffff) << 10 | 0xf8) +
               param_3;
      uVar18 = (ulonglong)*(char *)(param_3 + (ulonglong)uVar12 * 4 + 0x9b);
      lVar13 = (-(uVar14 >> 0x17 & 1) & 0xfffffffc00000000 | (uVar14 & 0xffffff) << 10 | 0xf8) +
               param_3;
      lVar17 = (-(uVar18 >> 0x17 & 1) & 0xfffffffc00000000 | (uVar18 & 0xffffff) << 10 | 0xf8) +
               param_3;
      lVar15 = (-(uVar16 >> 0x17 & 1) & 0xfffffffc00000000 | (uVar16 & 0xffffff) << 10 | 0xf8) +
               param_3;
    }
    iVar7 = *(int *)(&DAT_1802270b0 + (ulonglong)uVar12 * 4);
    if (iVar7 == 8) {
      uVar12 = 0;
      if (uVar6 != 0) {
        do {
          if (uVar5 != 0) {
            lVar19 = param_5 + (ulonglong)(uVar12 * param_7);
            uVar10 = uVar5;
            do {
              uVar14 = 0;
              if (uVar4 != 0) {
                do {
                  *(undefined4 *)(lVar8 + uVar14 * 4) =
                       *(undefined4 *)(lVar13 + (ulonglong)*(byte *)(lVar19 + uVar14) * 4);
                  uVar9 = (int)uVar14 + 1;
                  uVar14 = (ulonglong)uVar9;
                } while (uVar9 < uVar4);
              }
              lVar19 = lVar19 + param_6;
              uVar10 = uVar10 - 1;
              lVar8 = lVar8 + (ulonglong)uVar4 * 4;
            } while (uVar10 != 0);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar6);
      }
    }
    else if (iVar7 == 0x10) {
      uVar12 = 0;
      if (uVar6 != 0) {
        do {
          if (uVar5 != 0) {
            lVar19 = param_5 + (ulonglong)(uVar12 * param_7);
            uVar10 = uVar5;
            do {
              uVar9 = 0;
              if (uVar4 != 0) {
                do {
                  *(uint *)(lVar8 + (ulonglong)uVar9 * 4) =
                       *(uint *)(lVar15 + (ulonglong)*(byte *)(lVar19 + (ulonglong)(uVar9 * 2 + 1))
                                          * 4) |
                       *(uint *)(lVar13 + (ulonglong)*(byte *)(lVar19 + (ulonglong)(uVar9 * 2)) * 4)
                  ;
                  uVar9 = uVar9 + 1;
                } while (uVar9 < uVar4);
              }
              lVar19 = lVar19 + param_6;
              uVar10 = uVar10 - 1;
              lVar8 = lVar8 + (ulonglong)uVar4 * 4;
            } while (uVar10 != 0);
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar6);
      }
    }
    else if ((iVar7 == 0x20) && (uVar12 = 0, uVar6 != 0)) {
      do {
        if (uVar5 != 0) {
          lVar11 = param_5 + (ulonglong)(uVar12 * param_7);
          uVar10 = uVar5;
          do {
            uVar14 = 0;
            if (uVar4 != 0) {
              uVar9 = 0;
              do {
                uVar1 = uVar9 + 3;
                uVar2 = uVar9 + 2;
                uVar3 = uVar9 + 1;
                uVar16 = (ulonglong)uVar9;
                uVar9 = uVar9 + 4;
                *(uint *)(lVar8 + uVar14 * 4) =
                     *(uint *)(lVar17 + (ulonglong)*(byte *)(lVar11 + (ulonglong)uVar1) * 4) |
                     *(uint *)(lVar19 + (ulonglong)*(byte *)(lVar11 + (ulonglong)uVar2) * 4) |
                     *(uint *)(lVar15 + (ulonglong)*(byte *)(lVar11 + (ulonglong)uVar3) * 4) |
                     *(uint *)(lVar13 + (ulonglong)*(byte *)(lVar11 + uVar16) * 4);
                uVar1 = (int)uVar14 + 1;
                uVar14 = (ulonglong)uVar1;
              } while (uVar1 < uVar4);
            }
            lVar11 = lVar11 + param_6;
            uVar10 = uVar10 - 1;
            lVar8 = lVar8 + (ulonglong)uVar4 * 4;
          } while (uVar10 != 0);
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < uVar6);
    }
  }
  return param_2;
}

