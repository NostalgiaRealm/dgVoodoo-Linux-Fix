/*
 * FUN_100a0938 at 100a0938
 * undefined FUN_100a0938(void)
 * Address ranges: 100a0938-100a0ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_100a0938(undefined8 param_1,uint *param_2,uint param_3,int param_4,ulonglong param_5,
                   char param_6,char param_7)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint *puVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  byte bVar17;
  undefined1 uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  
  uVar8 = param_5 & 0xffffffff;
  if (param_3 != 0) {
    iVar1 = (int)param_5 + 0x18;
    uVar21 = 0;
    iVar22 = 0x14;
    do {
      iVar5 = param_4;
      if (uVar21 != 1) {
        iVar5 = 0;
      }
      uVar10 = *param_2;
      uVar11 = iVar5 + (uVar10 & 0x7ff);
      uVar9 = uVar10 & 0x2000;
      uVar19 = uVar10 >> 0x10 & 0xff;
      if (param_6 != '\0') {
        uVar19 = uVar19 >> 6;
        uVar19 = uVar19 | (uVar19 | (uVar19 | uVar19 << 2) << 2) << 2;
      }
      uVar18 = (undefined1)uVar19;
      uVar7 = 0;
      iVar5 = (int)uVar8;
      bVar17 = 0;
      if (uVar9 != 0) {
        param_2 = param_2 + 1;
        uVar20 = *param_2;
        uVar3 = (uVar20 & 0x1800 | uVar20 >> 0x14 & 0x7ff) >> 8;
        if (uVar3 == 3) {
          puVar13 = (uint *)(iVar5 + 0x224);
          bVar17 = (byte)(uVar20 >> 0x10) & 3;
        }
        else {
          bVar17 = 0;
          if (uVar3 != 0xf) goto LAB_100a0a28;
          bVar17 = 1;
          puVar13 = (uint *)(iVar5 + *(int *)(iVar5 + 0x2dc) * 4 + 0x29c);
        }
        uVar7 = *puVar13 | 0x10000000;
      }
LAB_100a0a28:
      uVar20 = 0xb000000;
      if (param_7 == '\0') {
        uVar20 = uVar10 & 0xf000000;
      }
      uVar10 = uVar10 & 0x1800 | uVar10 >> 0x14 & 0x700;
      param_2 = param_2 + 1;
      if (uVar10 < 0x100) {
        piVar6 = (int *)(iVar5 + uVar11 * 4 + 300);
        iVar5 = *piVar6;
        if (iVar5 == 0) {
          iVar5 = FUN_10142218(iVar1,4,1);
          *piVar6 = iVar5;
        }
        *(int *)((int)uVar8 + iVar22 * 0x30) = iVar5;
        iVar5 = (int)uVar8 + uVar21 * 0x30;
        *(undefined1 *)(iVar5 + 0x3c4) = uVar18;
LAB_100a0e04:
        *(undefined8 *)(iVar5 + 0x3d0) = 0xffffffffffffffff;
        *(undefined8 *)(iVar5 + 0x3d8) = 0xffffffffffffffff;
      }
      else {
        uVar10 = uVar10 >> 8;
        if (uVar10 == 1) {
          iVar12 = iVar5 + uVar11 * 4;
          puVar13 = (uint *)(iVar5 + iVar22 * 0x30);
          iVar5 = iVar5 + uVar21 * 0x30;
          if (uVar9 == 0) {
            uVar11 = *(uint *)(iVar12 + 0xec);
            *(undefined1 *)(iVar5 + 0x3c4) = uVar18;
            *(undefined4 *)(iVar5 + 0x3d0) = 0xffffffff;
            *puVar13 = uVar11;
            *(undefined4 *)(iVar5 + 0x3dc) = 0xffffffff;
            *(undefined4 *)(iVar5 + 0x3d8) = 0xffffffff;
            *(undefined4 *)(iVar5 + 0x3d4) = 0xffffffff;
          }
          else {
            uVar11 = *(uint *)(iVar12 + 0x228);
            *(undefined1 *)(iVar5 + 0x3c4) = uVar18;
            *(undefined4 *)(iVar5 + 0x3d0) = 0xffffffff;
            *puVar13 = uVar11 | 0x40000000;
            *(undefined4 *)(iVar5 + 0x3dc) = 0xffffffff;
            *(undefined4 *)(iVar5 + 0x3d8) = 0xffffffff;
            *(undefined4 *)(iVar5 + 0x3d4) = 0xffffffff;
            *(uint *)(iVar5 + 0x3e0) = uVar7;
            *(byte *)(iVar5 + 0x3e4) = bVar17;
          }
        }
        else if (uVar10 == 2) {
          if (((*(char *)(iVar5 + 200) == '\0') || (uVar9 != 0)) ||
             (iVar12 = *(int *)(iVar5 + 0x10), *(char *)(iVar12 + uVar11 + 0x44f) == '\0')) {
            *(uint *)(iVar5 + iVar22 * 0x30) = *(uint *)(iVar5 + 0x2c8) | (uint)(uVar9 != 0) << 0x1e
            ;
            iVar5 = iVar5 + uVar21 * 0x30;
            *(undefined1 *)(iVar5 + 0x3c4) = uVar18;
            *(uint *)(iVar5 + 0x3d0) = uVar11 * 0x10 + 0x140;
            *(undefined4 *)(iVar5 + 0x3dc) = 0xffffffff;
            *(undefined8 *)(iVar5 + 0x3d4) = 0xffffffffffffffff;
            if (uVar9 != 0) {
              *(uint *)(iVar5 + 0x3e0) = uVar7;
              *(byte *)(iVar5 + 0x3e4) = bVar17;
            }
          }
          else {
            uVar9 = 0x7fffffff;
            if ((uVar20 + 0xf5000000 & 0xfeffffff) != 0) {
              uVar9 = 0xffffffff;
            }
            uVar10 = 0;
            if (uVar20 == 0x1000000 || uVar20 == 0xc000000) {
              uVar10 = 0x80000000;
            }
            iVar2 = uVar11 + 0x85;
            uVar20 = 0;
            uVar11 = *(uint *)(iVar12 + (uVar19 >> 6 | iVar2 * 4) * 4);
            uVar7 = *(uint *)(iVar12 + (uVar19 >> 4 & 3 | iVar2 * 4) * 4);
            uVar3 = *(uint *)(iVar12 + (uVar19 >> 2 & 3 | iVar2 * 4) * 4);
            uVar19 = *(uint *)(iVar12 + (uVar19 & 3 | iVar2 * 4) * 4);
            *(undefined4 *)(iVar5 + iVar22 * 0x30) = 0x410400;
            iVar5 = iVar5 + uVar21 * 0x30;
            *(undefined1 *)(iVar5 + 0x3c4) = 0xe4;
            *(uint *)(iVar5 + 0x3d0) = uVar19 & uVar9 ^ uVar10;
            *(uint *)(iVar5 + 0x3d4) = uVar3 & uVar9 ^ uVar10;
            *(uint *)(iVar5 + 0x3d8) = uVar7 & uVar9 ^ uVar10;
            *(uint *)(iVar5 + 0x3dc) = uVar11 & uVar9 ^ uVar10;
          }
        }
        else {
          if (uVar10 != 7) {
            if (uVar10 == 10) {
              uVar4 = FUN_101421a8(iVar1,uVar11,0,uVar11);
              *(undefined4 *)((int)uVar8 + iVar22 * 0x30) = uVar4;
            }
            else {
              if (uVar10 != 0x12) goto LAB_100a0e14;
              *(uint *)(iVar5 + iVar22 * 0x30) = uVar11 | 0x20410a00;
            }
            iVar5 = (int)uVar8 + uVar21 * 0x30;
            *(undefined1 *)(iVar5 + 0x3c4) = 0;
            goto LAB_100a0e04;
          }
          if ((*(char *)(iVar5 + 200) == '\0') ||
             (iVar12 = *(int *)(iVar5 + 0x10), *(char *)(iVar12 + uVar11 + 0x48f9) == '\0')) {
            uVar16 = *(undefined4 *)(iVar5 + 0x2c8);
            uVar4 = 0xffffffff;
            uVar15 = 0xffffffff;
            uVar14 = 0xffffffff;
            iVar12 = uVar11 * 0x10;
          }
          else {
            uVar4 = *(undefined4 *)(((uVar19 >> 4 & 3) << 2 | uVar11 * 0x10) + iVar12 + 0x490c);
            uVar15 = *(undefined4 *)((uVar19 & 0xc | uVar11 * 0x10) + iVar12 + 0x490c);
            uVar14 = *(undefined4 *)(((uVar19 >> 6) << 2 | uVar11 * 0x10) + iVar12 + 0x490c);
            iVar12 = *(int *)(((uVar19 & 3) << 2 | uVar11 * 0x10) + iVar12 + 0x490c);
            uVar18 = 0xe4;
            uVar16 = 0x410400;
          }
          iVar2 = iVar5 + uVar21 * 0x30;
          *(undefined4 *)(iVar5 + iVar22 * 0x30) = uVar16;
          *(undefined1 *)(iVar5 + uVar21 * 0x30 + 0x3c4) = uVar18;
          *(int *)(iVar5 + uVar21 * 0x30 + 0x3d0) = iVar12;
          *(undefined4 *)(iVar5 + uVar21 * 0x30 + 0x3dc) = uVar14;
          *(undefined4 *)(iVar2 + 0x3d4) = uVar15;
          *(undefined4 *)(iVar2 + 0x3d8) = uVar4;
        }
      }
LAB_100a0e14:
      iVar5 = (int)uVar8;
      if (uVar20 == 0x1000000) {
        puVar13 = (uint *)(iVar5 + iVar22 * 0x30);
        uVar11 = *puVar13 | 0x80000000;
LAB_100a0e6c:
        *puVar13 = uVar11;
      }
      else {
        if (uVar20 == 0xb000000) {
          puVar13 = (uint *)(iVar5 + iVar22 * 0x30);
          uVar11 = *puVar13 | 0x8000000;
          goto LAB_100a0e6c;
        }
        if (uVar20 == 0xc000000) {
          puVar13 = (uint *)(iVar5 + iVar22 * 0x30);
          *puVar13 = *puVar13 | 0x88000000;
        }
      }
      uVar21 = uVar21 + 1;
      param_7 = '\0';
      iVar22 = iVar22 + 1;
    } while (uVar21 < param_3);
  }
  return param_2;
}

