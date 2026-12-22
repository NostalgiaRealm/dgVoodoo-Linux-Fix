/*
 * FUN_18018c7a0 at 18018c7a0
 * undefined FUN_18018c7a0(void)
 * Address ranges: 18018c7a0-18018cb8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_18018c7a0(undefined8 param_1,uint *param_2,uint param_3,uint param_4,int param_5,
                    longlong param_6,char param_7,char param_8)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  int iVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  
  *(undefined4 *)(param_6 + 0x480) = 0;
  uVar16 = *param_2;
  lVar1 = param_6 + 0x3d4;
  uVar10 = (uVar16 & param_3) >> 0x10 & 0xf;
  uVar9 = (undefined1)uVar10;
  uVar2 = uVar16 & 0x1800 | uVar16 >> 0x14 & 0x700;
  uVar16 = uVar16 & 0x7ff;
  if (uVar2 < 0x100) {
    lVar12 = param_6 + (ulonglong)uVar16 * 4;
    iVar7 = *(int *)(lVar12 + 0x140);
    if (iVar7 == 0) {
      iVar7 = FUN_18020bf88(param_6 + 0x20,4,1);
      *(int *)(lVar12 + 0x140) = iVar7;
    }
    *(int *)(param_6 + 800) = iVar7;
    *(undefined1 *)(param_6 + 0x324) = uVar9;
  }
  else {
    uVar2 = uVar2 >> 8;
    if (uVar2 != 3) {
      if (uVar2 == 4) {
        if (uVar16 == 0) {
          uVar8 = *(undefined4 *)(param_6 + 0x1fc);
        }
        else if (uVar16 == 1) {
          uVar8 = *(undefined4 *)(param_6 + 0x200);
          uVar10 = 1;
        }
        else {
          if (uVar16 != 2) goto LAB_18018c8d8;
          uVar8 = *(undefined4 *)(param_6 + 0x204);
          uVar10 = 2;
        }
      }
      else {
        if (uVar2 == 5) {
          FUN_18018c748(param_1,param_6,*(undefined4 *)(param_6 + (ulonglong)uVar16 * 4 + 0x208),
                        uVar10,param_6 + 800);
          *(undefined4 *)(param_6 + 0x480) = 0x2000;
          goto LAB_18018c8d8;
        }
        if (uVar2 != 6) goto LAB_18018c8d8;
        uVar8 = *(undefined4 *)(param_6 + (ulonglong)uVar16 * 4 + 0x210);
      }
      FUN_18018c748(param_1,param_6,uVar8,uVar10,param_6 + 800);
      goto LAB_18018c8d8;
    }
    *(undefined4 *)(param_6 + 800) = *(undefined4 *)(param_6 + 0x238);
    *(undefined1 *)(param_6 + 0x324) = 1;
  }
  *(undefined8 *)(param_6 + 0x330) = 0xffffffffffffffff;
  *(undefined8 *)(param_6 + 0x338) = 0xffffffffffffffff;
LAB_18018c8d8:
  if (param_4 != 0) {
    lVar12 = param_6 + 0x3d0;
    lVar11 = 0;
    uVar16 = 0;
    do {
      uVar2 = uVar16 + 1;
      uVar10 = param_2[uVar2];
      iVar7 = param_5;
      if (uVar16 != 1) {
        iVar7 = 0;
      }
      uVar16 = iVar7 + (uVar10 & 0x7ff);
      if (param_7 == '\0') {
        uVar5 = uVar10 >> 0x10;
      }
      else {
        uVar5 = uVar10 >> 0x16 & 3;
        uVar5 = uVar10 >> 0x10 & 0xffffffc0 | (uVar5 | uVar5 << 2) << 2 | uVar5;
      }
      bVar6 = (uVar10 & 0xf000000) == 0x1000000;
      uVar14 = uVar10 & 0x1800 | uVar10 >> 0x14 & 0x700;
      if (uVar14 < 0x100) {
        iVar7 = *(int *)(param_6 + 0x140 + (ulonglong)uVar16 * 4);
        if (iVar7 == 0) {
          iVar7 = FUN_18020bf88(param_6 + 0x20,4,1);
          *(int *)(param_6 + 0x140 + (ulonglong)uVar16 * 4) = iVar7;
        }
        lVar17 = lVar11 * 0x30;
        lVar13 = param_6 + lVar17;
        *(int *)(lVar13 + 0x3d0) = iVar7;
LAB_18018cb18:
        *(char *)(lVar1 + lVar17) = (char)uVar5;
LAB_18018cb20:
        *(undefined8 *)(lVar13 + 0x3e0) = 0xffffffffffffffff;
        *(undefined8 *)(lVar13 + 1000) = 0xffffffffffffffff;
      }
      else {
        uVar14 = uVar14 >> 8;
        if (uVar14 == 1) {
          lVar17 = lVar11 * 0x30;
          *(undefined4 *)(lVar12 + lVar17) =
               *(undefined4 *)(param_6 + 0x100 + (ulonglong)uVar16 * 4);
          lVar13 = param_6 + lVar17;
          goto LAB_18018cb18;
        }
        if (uVar14 != 2) {
          if (uVar14 != 3) goto LAB_18018cb24;
          lVar17 = lVar11 * 0x30;
          lVar13 = param_6 + lVar17;
          *(undefined4 *)(lVar12 + lVar17) = *(undefined4 *)(param_6 + 0x238);
          *(undefined1 *)(lVar1 + lVar17) = 0xe4;
          goto LAB_18018cb20;
        }
        uVar14 = uVar10 & 0x2000;
        if (((*(char *)(param_6 + 0xdc) == '\0') || (uVar14 != 0)) ||
           (lVar13 = *(longlong *)(param_6 + 0x10) + 0x850,
           *(char *)(*(longlong *)(param_6 + 0x10) + (ulonglong)uVar16 + 0x44f) == '\0')) {
          lVar13 = lVar11 * 0x30;
          *(char *)(lVar1 + lVar13) = (char)uVar5;
          uVar8 = 0x40410804;
          if (uVar14 == 0) {
            uVar8 = 0x410804;
          }
          *(undefined4 *)(lVar12 + lVar13) = uVar8;
          lVar13 = param_6 + lVar13;
          *(uint *)(lVar13 + 0x3e0) = uVar16 * 0x10 + 0x140;
          *(undefined4 *)(lVar13 + 0x3ec) = 0xffffffff;
          *(undefined8 *)(lVar13 + 0x3e4) = 0xffffffffffffffff;
          if (uVar14 != 0) {
            uVar16 = *(uint *)(param_6 + 0x238);
            *(undefined1 *)(lVar13 + 0x3f4) = 0;
            *(uint *)(lVar13 + 0x3f0) = uVar16 | 0x10000000;
          }
        }
        else {
          uVar14 = 0x7fffffff;
          if (param_8 == '\0') {
            uVar14 = 0xffffffff;
          }
          uVar15 = 0x80000000;
          if ((uVar10 & 0xf000000) != 0x1000000) {
            uVar15 = 0;
          }
          uVar16 = uVar16 * 4;
          param_8 = '\0';
          bVar6 = false;
          uVar10 = *(uint *)(lVar13 + ((ulonglong)(uVar5 >> 6) & 3) * 4 + (ulonglong)uVar16 * 4);
          uVar3 = *(uint *)(lVar13 + (((ulonglong)uVar5 & 3) + (ulonglong)uVar16) * 4);
          uVar4 = *(uint *)(lVar13 + (((ulonglong)(uVar5 >> 4) & 3) + (ulonglong)uVar16) * 4);
          uVar16 = *(uint *)(lVar13 + (((ulonglong)(uVar5 >> 2) & 3) + (ulonglong)uVar16) * 4);
          lVar13 = lVar11 * 0x30;
          *(undefined4 *)(lVar12 + lVar13) = 0x410400;
          *(undefined1 *)(lVar1 + lVar13) = 0xe4;
          lVar13 = param_6 + lVar13;
          *(uint *)(lVar13 + 0x3e0) = uVar3 & uVar14 ^ uVar15;
          *(uint *)(lVar13 + 0x3e4) = uVar16 & uVar14 ^ uVar15;
          *(uint *)(lVar13 + 1000) = uVar4 & uVar14 ^ uVar15;
          *(uint *)(lVar13 + 0x3ec) = uVar10 & uVar14 ^ uVar15;
        }
      }
LAB_18018cb24:
      uVar16 = 0x8000000;
      if (param_8 == '\0') {
        uVar16 = 0;
      }
      uVar10 = 0x80000000;
      if (!bVar6) {
        uVar10 = uVar16;
      }
      *(uint *)(lVar11 * 0x30 + lVar12) = uVar10 | *(uint *)(lVar11 * 0x30 + lVar12);
      lVar11 = lVar11 + 1;
      uVar16 = uVar2;
    } while (uVar2 < param_4);
  }
  return param_2 + (ulonglong)param_4 + 1;
}

