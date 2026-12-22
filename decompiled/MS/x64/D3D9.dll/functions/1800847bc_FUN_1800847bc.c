/*
 * FUN_1800847bc at 1800847bc
 * uint * __fastcall FUN_1800847bc(undefined8 param_1, uint * param_2, undefined4 param_3, uint param_4, int param_5, longlong param_6, char param_7, char param_8)
 * Address ranges: 1800847bc-180084c61
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1800847bc(undefined8 param_1,uint *param_2,undefined4 param_3,uint param_4,int param_5,
                    longlong param_6,char param_7,char param_8)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  byte bVar12;
  undefined1 uVar13;
  ulonglong uVar14;
  uint uVar15;
  char cVar16;
  uint uVar17;
  undefined8 uVar18;
  longlong lVar20;
  bool bVar21;
  undefined8 uVar19;
  
  uVar19 = 0xffffffff;
  uVar18 = 0xffffffff;
  *(undefined4 *)(param_6 + 0x480) = 0;
  uVar5 = *param_2;
  bVar12 = (byte)(uVar5 >> 0x10) & (byte)((uint)param_3 >> 0x10);
  uVar15 = uVar5 & 0x7ff;
  uVar5 = (uVar5 >> 0x14 & 0x700 | uVar5 & 0x1800) >> 8;
  if (uVar5 == 0) {
    uVar4 = FUN_18008470c(0,param_6,uVar15);
    *(byte *)(param_6 + 0x324) = bVar12 & 0xf;
  }
  else {
    if (uVar5 != 3) {
      if (uVar5 == 4) {
        uVar8 = 0;
        if (uVar15 == 0) {
          uVar5 = *(uint *)(param_6 + 0x1fc);
          goto LAB_1800848a1;
        }
        if (uVar15 == 1) {
          uVar5 = *(uint *)(param_6 + 0x200);
          bVar12 = 1;
        }
        else {
          if (uVar15 != 2) goto LAB_1800848fd;
          uVar5 = *(uint *)(param_6 + 0x204);
          bVar12 = 2;
        }
      }
      else {
        if (uVar5 == 5) {
          FUN_180084748(0,param_6,*(uint *)(param_6 + 0x208 + (ulonglong)uVar15 * 4),bVar12 & 0xf,
                        (uint *)(param_6 + 800));
          *(undefined4 *)(param_6 + 0x480) = 0x2000;
          uVar18 = uVar19;
          goto LAB_1800848fd;
        }
        uVar18 = uVar19;
        if (uVar5 != 6) goto LAB_1800848fd;
        uVar5 = *(uint *)(param_6 + 0x210 + (ulonglong)uVar15 * 4);
        uVar8 = 1;
LAB_1800848a1:
        bVar12 = bVar12 & 0xf;
      }
      FUN_180084748(uVar8,param_6,uVar5,bVar12,(uint *)(param_6 + 800));
      uVar18 = uVar19;
      goto LAB_1800848fd;
    }
    uVar4 = *(undefined4 *)(param_6 + 0x238);
    *(undefined1 *)(param_6 + 0x324) = 1;
  }
  uVar18 = 0xffffffff;
  *(undefined4 *)(param_6 + 0x334) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x338) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x33c) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x330) = 0xffffffff;
  *(undefined4 *)(param_6 + 800) = uVar4;
LAB_1800848fd:
  if (param_4 != 0) {
    lVar20 = 0;
    uVar5 = 0;
    cVar16 = param_8;
    do {
      uVar15 = uVar5 + 1;
      uVar2 = param_2[uVar15];
      iVar6 = 0;
      if (uVar5 == 1) {
        iVar6 = param_5;
      }
      uVar14 = (ulonglong)(uVar2 >> 0x10);
      uVar5 = (uVar2 & 0x7ff) + iVar6;
      if (param_7 != '\0') {
        bVar12 = (byte)(uVar2 >> 0x10);
        uVar14 = (ulonglong)
                 (byte)(bVar12 & 0xc0 |
                       (byte)((byte)(bVar12 & 0xcf | bVar12 >> 2) >> 2 | bVar12 & 0xc3) >> 2);
      }
      bVar21 = (uVar2 & 0xf000000) == 0x1000000;
      uVar7 = (uVar2 >> 0x14 & 0x700 | uVar2 & 0x1800) >> 8;
      uVar13 = (undefined1)uVar14;
      if (uVar7 == 0) {
        uVar4 = FUN_18008470c(0,param_6,uVar5);
        uVar18 = 0xffffffff;
        *(undefined4 *)(param_6 + 0x3e0 + lVar20 * 0x30) = 0xffffffff;
        *(undefined4 *)(param_6 + 0x3d0 + lVar20 * 0x30) = uVar4;
        *(undefined1 *)(param_6 + 0x3d4 + lVar20 * 0x30) = uVar13;
        *(undefined4 *)(param_6 + 0x3ec + lVar20 * 0x30) = 0xffffffff;
        *(undefined4 *)(param_6 + 1000 + lVar20 * 0x30) = 0xffffffff;
        *(undefined4 *)(param_6 + 0x3e4 + lVar20 * 0x30) = 0xffffffff;
        cVar16 = param_8;
      }
      else {
        iVar6 = (int)uVar18;
        if (uVar7 == 1) {
          *(undefined4 *)(param_6 + 0x3d0 + lVar20 * 0x30) =
               *(undefined4 *)(param_6 + 0x100 + (ulonglong)uVar5 * 4);
          *(undefined1 *)(param_6 + 0x3d4 + lVar20 * 0x30) = uVar13;
          *(int *)(param_6 + 0x3e0 + lVar20 * 0x30) = iVar6;
          *(int *)(param_6 + 0x3ec + lVar20 * 0x30) = iVar6;
          *(int *)(param_6 + 1000 + lVar20 * 0x30) = iVar6;
          *(int *)(param_6 + 0x3e4 + lVar20 * 0x30) = iVar6;
        }
        else if (uVar7 == 2) {
          uVar7 = uVar2 & 0x2000;
          if (((*(char *)(param_6 + 0xdc) == '\0') || (uVar7 != 0)) ||
             (lVar10 = *(longlong *)(param_6 + 0x10),
             *(char *)((ulonglong)uVar5 + 0x44f + lVar10) == '\0')) {
            *(undefined1 *)(param_6 + 0x3d4 + lVar20 * 0x30) = uVar13;
            *(uint *)(param_6 + 0x3d0 + lVar20 * 0x30) =
                 (-(uint)(uVar7 != 0) & 0x40000000) + 0x410804;
            *(uint *)(param_6 + 0x3e0 + lVar20 * 0x30) = uVar5 * 0x10 + 0x140;
            *(int *)(param_6 + 0x3ec + lVar20 * 0x30) = iVar6;
            *(int *)(param_6 + 1000 + lVar20 * 0x30) = iVar6;
            *(int *)(param_6 + 0x3e4 + lVar20 * 0x30) = iVar6;
            if (uVar7 != 0) {
              uVar5 = *(uint *)(param_6 + 0x238);
              *(undefined1 *)(param_6 + 0x3f4 + lVar20 * 0x30) = 0;
              *(uint *)(param_6 + 0x3f0 + lVar20 * 0x30) = uVar5 | 0x10000000;
            }
          }
          else {
            uVar14 = uVar14 & 0xff;
            uVar11 = (-(uint)(cVar16 != '\0') & 0x80000000) + iVar6;
            uVar9 = (ulonglong)(uVar5 * 4);
            uVar17 = (uint)((uVar2 & 0xf000000) == 0x1000000) << 0x1f;
            bVar21 = false;
            uVar5 = *(uint *)(lVar10 + 0x850 + ((uVar14 >> 6) + uVar9) * 4);
            uVar2 = *(uint *)(lVar10 + 0x850 + (((uint)(uVar14 >> 4) & 3) + uVar9) * 4);
            uVar7 = *(uint *)(lVar10 + 0x850 + (((uint)(uVar14 >> 2) & 3) + uVar9) * 4);
            uVar3 = *(uint *)(lVar10 + 0x850 + (((uint)uVar14 & 3) + uVar9) * 4);
            *(undefined4 *)(param_6 + 0x3d0 + lVar20 * 0x30) = 0x410400;
            *(undefined1 *)(param_6 + 0x3d4 + lVar20 * 0x30) = 0xe4;
            *(uint *)(param_6 + 0x3ec + lVar20 * 0x30) = uVar5 & uVar11 ^ uVar17;
            *(uint *)(param_6 + 0x3e0 + lVar20 * 0x30) = uVar3 & uVar11 ^ uVar17;
            param_8 = '\0';
            uVar18 = 0xffffffff;
            *(uint *)(param_6 + 0x3e4 + lVar20 * 0x30) = uVar7 & uVar11 ^ uVar17;
            *(uint *)(param_6 + 1000 + lVar20 * 0x30) = uVar2 & uVar11 ^ uVar17;
            cVar16 = '\0';
          }
        }
        else if (uVar7 == 3) {
          *(undefined4 *)(param_6 + 0x3d0 + lVar20 * 0x30) = *(undefined4 *)(param_6 + 0x238);
          *(undefined1 *)(param_6 + 0x3d4 + lVar20 * 0x30) = 0xe4;
          *(int *)(param_6 + 0x3e0 + lVar20 * 0x30) = iVar6;
          *(int *)(param_6 + 0x3ec + lVar20 * 0x30) = iVar6;
          *(int *)(param_6 + 1000 + lVar20 * 0x30) = iVar6;
          *(int *)(param_6 + 0x3e4 + lVar20 * 0x30) = iVar6;
        }
      }
      lVar10 = lVar20 * 0x30;
      uVar5 = -(uint)(cVar16 != '\0') & 0x8000000;
      if (bVar21) {
        uVar5 = 0x80000000;
      }
      lVar20 = lVar20 + 1;
      puVar1 = (uint *)(lVar10 + 0x3d0 + param_6);
      *puVar1 = *puVar1 | uVar5;
      uVar5 = uVar15;
    } while (uVar15 < param_4);
  }
  return param_2 + (ulonglong)param_4 + 1;
}

