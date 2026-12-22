/*
 * FUN_18007b8c0 at 18007b8c0
 * uint * __fastcall FUN_18007b8c0(undefined8 param_1, uint * param_2, uint param_3, int param_4, longlong param_5, char param_6, char param_7)
 * Address ranges: 18007b8c0-18007be61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18007b8c0(undefined8 param_1,uint *param_2,uint param_3,int param_4,longlong param_5,
                    char param_6,char param_7)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  byte bVar14;
  undefined1 uVar15;
  longlong lVar16;
  byte bVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  
  uVar21 = 0;
  if (param_3 != 0) {
    lVar16 = 0;
    do {
      uVar5 = *param_2;
      iVar9 = 0;
      if (uVar21 == 1) {
        iVar9 = param_4;
      }
      uVar18 = (uVar5 & 0x7ff) + iVar9;
      uVar13 = (ulonglong)uVar18;
      uVar8 = (ulonglong)(uVar5 >> 0x10);
      uVar10 = 0;
      uVar19 = uVar5 & 0x2000;
      bVar17 = 0;
      if (param_6 != '\0') {
        bVar14 = (byte)(uVar5 >> 0x10) >> 6;
        uVar8 = (ulonglong)(byte)(bVar14 | ((bVar14 << 2 | bVar14) << 2 | bVar14) << 2);
      }
      if (uVar19 != 0) {
        param_2 = param_2 + 1;
        uVar11 = (*param_2 >> 0x14 & 0x700 | *param_2 & 0x1800) >> 8;
        if (uVar11 == 3) {
          uVar10 = *(uint *)(param_5 + 0x238) | 0x10000000;
          bVar17 = (byte)(*param_2 >> 0x10) & 3;
        }
        else if (uVar11 == 0xf) {
          bVar17 = 1;
          uVar10 = *(uint *)(param_5 + 0x2b4 + (ulonglong)(*(int *)(param_5 + 0x2f0) - 1) * 4) |
                   0x10000000;
        }
      }
      uVar12 = 0;
      param_2 = param_2 + 1;
      uVar11 = uVar5 & 0xf000000;
      if (param_7 != '\0') {
        uVar11 = 0xb000000;
      }
      uVar5 = uVar5 >> 0x14 & 0x700 | uVar5 & 0x1800;
      uVar6 = uVar5 >> 8;
      uVar15 = (undefined1)uVar8;
      if (uVar5 == 0) {
        uVar7 = FUN_18008470c(0,param_5,uVar18);
        *(undefined4 *)(param_5 + 0x3d0 + lVar16 * 0x30) = uVar7;
        *(undefined4 *)(param_5 + 0x3e0 + lVar16 * 0x30) = 0xffffffff;
        *(undefined1 *)(param_5 + 0x3d4 + lVar16 * 0x30) = uVar15;
        *(undefined4 *)(param_5 + 0x3ec + lVar16 * 0x30) = 0xffffffff;
        *(undefined4 *)(param_5 + 1000 + lVar16 * 0x30) = 0xffffffff;
        *(undefined4 *)(param_5 + 0x3e4 + lVar16 * 0x30) = 0xffffffff;
LAB_18007bdde:
        if (uVar11 == 0x1000000) {
          puVar1 = (uint *)(lVar16 * 0x30 + 0x3d0 + param_5);
          *puVar1 = *puVar1 | 0x80000000;
        }
        else if (uVar11 == 0xb000000) {
          puVar1 = (uint *)(lVar16 * 0x30 + 0x3d0 + param_5);
          *puVar1 = *puVar1 | 0x8000000;
        }
        else if (uVar11 == 0xc000000) {
          puVar1 = (uint *)(lVar16 * 0x30 + 0x3d0 + param_5);
          *puVar1 = *puVar1 | 0x88000000;
        }
      }
      else {
        if (uVar6 == 1) {
          if (uVar19 == 0) {
            uVar7 = *(undefined4 *)(param_5 + 0x100 + uVar13 * 4);
            *(undefined4 *)(param_5 + 0x3e0 + lVar16 * 0x30) = 0xffffffff;
            *(undefined4 *)(param_5 + 0x3d0 + lVar16 * 0x30) = uVar7;
            *(undefined1 *)(param_5 + 0x3d4 + lVar16 * 0x30) = uVar15;
            *(undefined4 *)(param_5 + 0x3ec + lVar16 * 0x30) = 0xffffffff;
            *(undefined4 *)(param_5 + 1000 + lVar16 * 0x30) = 0xffffffff;
            *(undefined4 *)(param_5 + 0x3e4 + lVar16 * 0x30) = 0xffffffff;
          }
          else {
            uVar5 = *(uint *)(param_5 + 0x23c + uVar13 * 4);
            *(undefined1 *)(param_5 + 0x3d4 + lVar16 * 0x30) = uVar15;
            *(uint *)(param_5 + 0x3d0 + lVar16 * 0x30) = uVar5 | 0x40000000;
            *(undefined4 *)(param_5 + 0x3e0 + lVar16 * 0x30) = 0xffffffff;
            *(undefined4 *)(param_5 + 0x3ec + lVar16 * 0x30) = 0xffffffff;
            *(undefined4 *)(param_5 + 1000 + lVar16 * 0x30) = 0xffffffff;
            *(undefined4 *)(param_5 + 0x3e4 + lVar16 * 0x30) = 0xffffffff;
LAB_18007bd04:
            *(uint *)(param_5 + 0x3f0 + lVar16 * 0x30) = uVar10;
            *(byte *)(param_5 + 0x3f4 + lVar16 * 0x30) = bVar17;
          }
          goto LAB_18007bdde;
        }
        if (uVar6 != 2) {
          if (uVar6 == 7) {
            if ((*(char *)(param_5 + 0xdc) == '\0') ||
               (lVar20 = *(longlong *)(param_5 + 0x10), *(char *)(uVar13 + 0x48f9 + lVar20) == '\0')
               ) {
              *(undefined4 *)(param_5 + 0x3d0 + lVar16 * 0x30) = *(undefined4 *)(param_5 + 0x2dc);
              *(undefined1 *)(param_5 + 0x3d4 + lVar16 * 0x30) = uVar15;
              *(uint *)(param_5 + 0x3e0 + lVar16 * 0x30) = uVar18 * 0x10;
              *(undefined4 *)(param_5 + 0x3ec + lVar16 * 0x30) = 0xffffffff;
              *(undefined4 *)(param_5 + 1000 + lVar16 * 0x30) = 0xffffffff;
              *(undefined4 *)(param_5 + 0x3e4 + lVar16 * 0x30) = 0xffffffff;
            }
            else {
              uVar13 = (ulonglong)(uVar18 * 4);
              uVar8 = uVar8 & 0xff;
              uVar7 = *(undefined4 *)(lVar20 + 0x490c + ((uVar8 >> 6) + uVar13) * 4);
              uVar2 = *(undefined4 *)(lVar20 + 0x490c + (((uint)(uVar8 >> 4) & 3) + uVar13) * 4);
              uVar3 = *(undefined4 *)(lVar20 + 0x490c + (((uint)(uVar8 >> 2) & 3) + uVar13) * 4);
              uVar4 = *(undefined4 *)(lVar20 + 0x490c + (((uint)uVar8 & 3) + uVar13) * 4);
              *(undefined4 *)(param_5 + 0x3d0 + lVar16 * 0x30) = 0x410400;
              *(undefined1 *)(param_5 + 0x3d4 + lVar16 * 0x30) = 0xe4;
              *(undefined4 *)(param_5 + 0x3e0 + lVar16 * 0x30) = uVar4;
              *(undefined4 *)(param_5 + 0x3e4 + lVar16 * 0x30) = uVar3;
              *(undefined4 *)(param_5 + 1000 + lVar16 * 0x30) = uVar2;
              *(undefined4 *)(param_5 + 0x3ec + lVar16 * 0x30) = uVar7;
            }
          }
          else if (uVar6 == 10) {
            uVar15 = 0;
            lVar20 = lVar16 * 6;
            uVar8 = FUN_1800eaa78((int *)(param_5 + 0x20),uVar18,0,uVar18);
            *(int *)(param_5 + 0x3d0 + lVar20 * 8) = (int)uVar8;
            *(undefined4 *)(param_5 + 0x3e0 + lVar20 * 8) = 0xffffffff;
            *(undefined1 *)(param_5 + 0x3d4 + lVar20 * 8) = uVar15;
            *(undefined4 *)(param_5 + 0x3ec + lVar20 * 8) = 0xffffffff;
            *(undefined4 *)(param_5 + 1000 + lVar20 * 8) = 0xffffffff;
            *(undefined4 *)(param_5 + 0x3e4 + lVar20 * 8) = 0xffffffff;
          }
          else if (uVar6 == 0x12) {
            *(uint *)(param_5 + 0x3d0 + lVar16 * 0x30) = uVar18 | 0x20410a00;
            *(undefined4 *)(param_5 + 0x3e0 + lVar16 * 0x30) = 0xffffffff;
            *(undefined1 *)(param_5 + 0x3d4 + lVar16 * 0x30) = 0;
            *(undefined4 *)(param_5 + 0x3ec + lVar16 * 0x30) = 0xffffffff;
            *(undefined4 *)(param_5 + 1000 + lVar16 * 0x30) = 0xffffffff;
            *(undefined4 *)(param_5 + 0x3e4 + lVar16 * 0x30) = 0xffffffff;
          }
          goto LAB_18007bdde;
        }
        if (((*(char *)(param_5 + 0xdc) == '\0') || (uVar19 != 0)) ||
           (lVar20 = *(longlong *)(param_5 + 0x10), *(char *)(uVar13 + 0x44f + lVar20) == '\0')) {
          *(uint *)(param_5 + 0x3d0 + lVar16 * 0x30) =
               -(uint)(uVar19 != 0) & 0x40000000 | *(uint *)(param_5 + 0x2dc);
          *(undefined1 *)(param_5 + 0x3d4 + lVar16 * 0x30) = uVar15;
          *(uint *)(param_5 + 0x3e0 + lVar16 * 0x30) = uVar18 * 0x10 + 0x140;
          *(undefined4 *)(param_5 + 0x3ec + lVar16 * 0x30) = 0xffffffff;
          *(undefined4 *)(param_5 + 1000 + lVar16 * 0x30) = 0xffffffff;
          *(undefined4 *)(param_5 + 0x3e4 + lVar16 * 0x30) = 0xffffffff;
          if (uVar19 != 0) goto LAB_18007bd04;
          goto LAB_18007bdde;
        }
        uVar5 = (-(uint)((uVar11 + 0xf5000000 & 0xfeffffff) != 0) & 0x80000000) + 0x7fffffff;
        if ((uVar11 == 0x1000000) || (uVar11 == 0xc000000)) {
          uVar12 = 0x80000000;
        }
        uVar13 = (ulonglong)(uVar18 * 4);
        uVar8 = uVar8 & 0xff;
        uVar10 = *(uint *)(lVar20 + 0x850 + ((uVar8 >> 6) + uVar13) * 4);
        uVar18 = *(uint *)(lVar20 + 0x850 + (((uint)(uVar8 >> 4) & 3) + uVar13) * 4);
        uVar19 = *(uint *)(lVar20 + 0x850 + (((uint)(uVar8 >> 2) & 3) + uVar13) * 4);
        uVar11 = *(uint *)(lVar20 + 0x850 + (((uint)uVar8 & 3) + uVar13) * 4);
        *(undefined4 *)(param_5 + 0x3d0 + lVar16 * 0x30) = 0x410400;
        *(undefined1 *)(param_5 + 0x3d4 + lVar16 * 0x30) = 0xe4;
        *(uint *)(param_5 + 0x3e0 + lVar16 * 0x30) = uVar11 & uVar5 ^ uVar12;
        *(uint *)(param_5 + 0x3e4 + lVar16 * 0x30) = uVar19 & uVar5 ^ uVar12;
        *(uint *)(param_5 + 0x3ec + lVar16 * 0x30) = uVar10 & uVar5 ^ uVar12;
        *(uint *)(param_5 + 1000 + lVar16 * 0x30) = uVar18 & uVar5 ^ uVar12;
      }
      param_7 = '\0';
      uVar21 = uVar21 + 1;
      lVar16 = lVar16 + 1;
    } while (uVar21 < param_3);
  }
  return param_2;
}

